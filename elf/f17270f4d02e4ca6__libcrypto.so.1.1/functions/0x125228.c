// 功能：调用 PEM_ASN1_read 并返回其结果。
// 名称：PEM_read_NETSCAPE_CERT_SEQUENCE
// 地址：0x125228
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

NETSCAPE_CERT_SEQUENCE *
PEM_read_NETSCAPE_CERT_SEQUENCE(FILE *fp,NETSCAPE_CERT_SEQUENCE **x,undefined1 *cb,void *u)

{
  NETSCAPE_CERT_SEQUENCE *pNVar1;

  pNVar1 = PEM_ASN1_read(d2i_NETSCAPE_CERT_SEQUENCE + 1,"CERTIFICATE",fp,x,cb,u);
  return pNVar1;
}
