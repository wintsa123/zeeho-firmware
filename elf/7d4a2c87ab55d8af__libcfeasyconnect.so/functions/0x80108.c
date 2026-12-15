// 功能：Qt 静态图像资源清理：以空数据调用 qUnregisterResourceData 并返回成功。
// 名称：qCleanupResources_images
// 地址：0x80108
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qCleanupResources_images() */

undefined4 qCleanupResources_images(void)

{
  qUnregisterResourceData(1,"","","");
  return 1;
}
