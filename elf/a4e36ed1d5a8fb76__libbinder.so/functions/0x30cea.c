// 功能：实现 offset：处理相关业务逻辑；调用 android::IMemory::offset、sp，返回处理结果。
// 名称：offset
// 地址：0x30cea
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IMemory::offset() const */

int * android::IMemory::offset(void)

{
  int *in_r0;
  sp<android::IMemoryHeap> asStack_14 [8];

  (**(code **)(*in_r0 + 0x10))(asStack_14);
  sp<android::IMemoryHeap>::~sp(asStack_14);
  return in_r0;
}
