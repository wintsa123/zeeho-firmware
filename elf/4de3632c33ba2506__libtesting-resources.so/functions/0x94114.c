// 功能：通过过程链接表转发对 BaseTestMemorySystem::AllocateMemory 的调用。
// 名称：AllocateMemory
// 地址：0x94114
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void BaseTestMemorySystem::AllocateMemory(uint param_1,uint param_2,char *param_3)

{
  AllocateMemory(param_1,param_2,param_3);
  return;
}
