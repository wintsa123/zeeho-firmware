// 功能：通过过程链接表转发对 ISSUING_DIST_POINT_new 的调用。
// 名称：ISSUING_DIST_POINT_new
// 地址：0xdf964
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ISSUING_DIST_POINT * ISSUING_DIST_POINT_new(void)

{
  ISSUING_DIST_POINT *pIVar1;

  pIVar1 = ISSUING_DIST_POINT_new();
  return pIVar1;
}
