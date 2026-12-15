// 功能：通过过程链接表转发对 OBJ_cleanup 的调用。
// 名称：OBJ_cleanup
// 地址：0xdddd0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OBJ_cleanup(void)

{
  OBJ_cleanup();
  return;
}
