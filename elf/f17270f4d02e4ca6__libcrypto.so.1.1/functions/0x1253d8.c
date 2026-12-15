// 功能：调用 PEM_ASN1_read 并返回其结果。
// 名称：PEM_read_RSAPublicKey
// 地址：0x1253d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

RSA * PEM_read_RSAPublicKey(FILE *fp,RSA **x,undefined1 *cb,void *u)

{
  RSA *pRVar1;

  pRVar1 = PEM_ASN1_read(d2i_RSAPublicKey + 1,"RSA PUBLIC KEY",fp,x,cb,u);
  return pRVar1;
}
