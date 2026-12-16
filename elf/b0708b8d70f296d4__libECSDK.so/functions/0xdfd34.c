// 功能：通过过程链接表转发对 DIST_POINT_NAME_new 的调用。
// 名称：DIST_POINT_NAME_new
// 地址：0xdfd34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIST_POINT_NAME * DIST_POINT_NAME_new(void)

{
  DIST_POINT_NAME *pDVar1;

  pDVar1 = DIST_POINT_NAME_new();
  return pDVar1;
}
