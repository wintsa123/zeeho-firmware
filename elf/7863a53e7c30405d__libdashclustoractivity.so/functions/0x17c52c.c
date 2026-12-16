// 功能：qCleanupResources_upgradeimages：Qt 静态资源清理函数（upgradeimages 资源），调用 qUnregisterResourceData(1,"","","") 并返回 1。
// 名称：qCleanupResources_upgradeimages
// 地址：0x17c52c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qCleanupResources_upgradeimages() */

undefined4 qCleanupResources_upgradeimages(void)

{
  qUnregisterResourceData(1,"","","");
  return 1;
}
