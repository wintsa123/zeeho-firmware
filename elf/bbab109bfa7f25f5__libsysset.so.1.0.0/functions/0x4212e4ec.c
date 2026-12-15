// 功能：Qt 资源清理函数：以版本 1 调用 qUnregisterResourceData 注销 sysset 的静态资源数据并返回 1。
// 名称：qCleanupResources_sysset
// 地址：0x4212e4ec
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qCleanupResources_sysset() */

undefined4 qCleanupResources_sysset(void)

{
  qUnregisterResourceData(1,"","","");
  return 1;
}
