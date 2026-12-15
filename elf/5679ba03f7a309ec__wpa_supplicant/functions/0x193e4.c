// 功能：通过过程链接表转发对 SSL_load_client_CA_file 的调用。
// 名称：SSL_load_client_CA_file
// 地址：0x193e4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

stack_st_X509_NAME * SSL_load_client_CA_file(char *file)

{
  stack_st_X509_NAME *psVar1;

  psVar1 = SSL_load_client_CA_file(file);
  return psVar1;
}
