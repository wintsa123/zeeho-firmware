// 功能：通过过程链接表转发对 X509_STORE_CTX_get_ex_data 的调用。
// 名称：X509_STORE_CTX_get_ex_data
// 地址：0x18e94
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * X509_STORE_CTX_get_ex_data(X509_STORE_CTX *ctx,int idx)

{
  void *pvVar1;

  pvVar1 = X509_STORE_CTX_get_ex_data(ctx,idx);
  return pvVar1;
}
