// 功能：通过过程链接表转发对 RSA_new 的调用。
// 名称：RSA_new
// 地址：0x1716c
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA * RSA_new(void)

{
  RSA *pRVar1;

  pRVar1 = RSA_new();
  return pRVar1;
}
