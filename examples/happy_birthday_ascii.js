const asciiValues = [72, 97, 112, 112, 121, 32, 66, 105, 114, 116, 104, 100, 97, 121, 33];

const hbdMessage = asciiValues.map(val => String.fromCharCode(val)).join('');

console.log(hbdMessage);
