// 功能：qCleanupResources_ae4imenu：Qt 静态资源清理函数（ae4imenu 资源），调用 qUnregisterResourceData(1,"","","") 并返回 1。
// 名称：qCleanupResources_ae4imenu
// 地址：0x17c484
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qCleanupResources_ae4imenu() */

undefined4 qCleanupResources_ae4imenu(void)

{
  qUnregisterResourceData(1,"","","");
  return 1;
}
