// 功能：MemoryBase：读取 Memory。
// 名称：getMemory
// 地址：0x2f9e8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::MemoryBase::getMemory(int*, unsigned int*) const */

int * android::MemoryBase::getMemory(int *param_1,uint *param_2)

{
  uint *in_r2;
  uint *in_r3;

  if (in_r2 != (uint *)0x0) {
    *in_r2 = param_2[5];
  }
  if (in_r3 != (uint *)0x0) {
    *in_r3 = param_2[4];
  }
  sp<android::IMemoryHeap>::sp((sp<android::IMemoryHeap> *)param_1,(sp *)(param_2 + 6));
  return param_1;
}
