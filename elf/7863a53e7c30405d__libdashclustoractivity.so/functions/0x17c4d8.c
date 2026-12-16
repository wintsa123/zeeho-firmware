// 功能：qCleanupResources_images：Qt 静态资源清理函数（images 资源），调用 qUnregisterResourceData(1,"","","") 并返回 1。
// 名称：qCleanupResources_images
// 地址：0x17c4d8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qCleanupResources_images() */

undefined4 qCleanupResources_images(void)

{
  qUnregisterResourceData(1,"","","");
  return 1;
}
