// 功能：通过过程链接表转发对 SSL_CTX_callback_ctrl 的调用。
// 名称：SSL_CTX_callback_ctrl
// 地址：0x18b64
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long SSL_CTX_callback_ctrl(SSL_CTX *param_1,int param_2,_func_3520 *param_3)

{
  long lVar1;

  lVar1 = SSL_CTX_callback_ctrl(param_1,param_2,param_3);
  return lVar1;
}
