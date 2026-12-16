// 功能：Qt 静态资源清理：以空数据调用 qUnregisterResourceData 并返回成功。
// 名称：qCleanupResources_res
// 地址：0x8015c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qCleanupResources_res() */

undefined4 qCleanupResources_res(void)

{
  qUnregisterResourceData(1,"","","");
  return 1;
}
