// 功能：通过过程链接表转发对 BaseTestMemorySystem::FreeMemory 的调用。
// 名称：FreeMemory
// 地址：0x9809c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall BaseTestMemorySystem::FreeMemory(BaseTestMemorySystem *this,void *param_1)

{
  FreeMemory(this,param_1);
  return;
}
