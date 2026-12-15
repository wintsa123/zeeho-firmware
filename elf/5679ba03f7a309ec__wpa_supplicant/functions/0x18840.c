// 功能：通过过程链接表转发对 SSL_set_ex_data 的调用。
// 名称：SSL_set_ex_data
// 地址：0x18840
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_set_ex_data(SSL *ssl,int idx,void *data)

{
  int iVar1;

  iVar1 = SSL_set_ex_data(ssl,idx,data);
  return iVar1;
}
