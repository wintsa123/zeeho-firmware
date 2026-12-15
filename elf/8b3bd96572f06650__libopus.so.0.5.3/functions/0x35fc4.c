// 功能：释放堆内存（free）。
// 名称：opus_repacketizer_destroy
// 地址：0x35fc4
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void opus_repacketizer_destroy(void *__ptr)

{
  free(__ptr);
  return;
}
