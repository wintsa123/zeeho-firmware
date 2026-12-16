// 功能：调用 PEM_ASN1_write 并返回其结果。
// 名称：PEM_write_RSAPrivateKey
// 地址：0x125368
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PEM_write_RSAPrivateKey
              (FILE *fp,RSA *x,EVP_CIPHER *enc,uchar *kstr,int klen,undefined1 *cb,void *u)

{
  int iVar1;

  iVar1 = PEM_ASN1_write(i2d_RSAPrivateKey + 1,"RSA PRIVATE KEY",fp,x,enc,kstr,klen,cb,u);
  return iVar1;
}
