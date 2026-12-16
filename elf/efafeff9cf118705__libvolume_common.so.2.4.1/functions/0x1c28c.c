// 功能：通过过程链接表转发对 android::wp::promote 的调用。
// 名称：promote
// 地址：0x1c28c
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

void android::wp<volume::VolumeManagerNotifierItf>::promote(void)

{
  promote();
  return;
}
