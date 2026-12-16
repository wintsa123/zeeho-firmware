// 功能：通过过程链接表转发对 ECDSA_SIG_free 的调用。
// 名称：ECDSA_SIG_free
// 地址：0xe5e84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ECDSA_SIG_free(ECDSA_SIG *sig)

{
  ECDSA_SIG_free(sig);
  return;
}
