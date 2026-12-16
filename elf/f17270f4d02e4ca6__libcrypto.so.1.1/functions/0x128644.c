// 功能：调用 PEM_ASN1_read 并返回其结果。
// 名称：PEM_read_X509_AUX
// 地址：0x128644
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509 * PEM_read_X509_AUX(FILE *fp,X509 **x,undefined1 *cb,void *u)

{
  X509 *pXVar1;

  pXVar1 = PEM_ASN1_read(d2i_X509_AUX + 1,"TRUSTED CERTIFICATE",fp,x,cb,u);
  return pXVar1;
}
