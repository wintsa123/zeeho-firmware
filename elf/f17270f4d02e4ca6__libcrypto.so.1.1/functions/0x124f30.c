// 功能：调用 PEM_ASN1_read 并返回其结果。
// 名称：PEM_read_X509_REQ
// 地址：0x124f30
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_REQ * PEM_read_X509_REQ(FILE *fp,X509_REQ **x,undefined1 *cb,void *u)

{
  X509_REQ *pXVar1;

  pXVar1 = PEM_ASN1_read(d2i_X509_REQ + 1,"CERTIFICATE REQUEST",fp,x,cb,u);
  return pXVar1;
}
