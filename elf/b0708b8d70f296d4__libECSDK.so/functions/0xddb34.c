// 功能：通过过程链接表转发对 SXNETID_new 的调用。
// 名称：SXNETID_new
// 地址：0xddb34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SXNETID * SXNETID_new(void)

{
  SXNETID *pSVar1;

  pSVar1 = SXNETID_new();
  return pSVar1;
}
