// 功能：通过过程链接表转发对 RSA_padding_check_PKCS1_OAEP 的调用。
// 名称：RSA_padding_check_PKCS1_OAEP
// 地址：0x11330
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RSA_padding_check_PKCS1_OAEP(uchar *to,int tlen,uchar *f,int fl,int rsa_len,uchar *p,int pl)

{
  int iVar1;

  iVar1 = RSA_padding_check_PKCS1_OAEP(to,tlen,f,fl,rsa_len,p,pl);
  return iVar1;
}
