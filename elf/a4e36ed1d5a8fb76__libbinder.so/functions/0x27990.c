// 功能：通过过程链接表转发对 android::SimpleBestFitAllocator::alloc 的调用。
// 名称：alloc
// 地址：0x27990
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall
android::SimpleBestFitAllocator::alloc(SimpleBestFitAllocator *this,uint param_1,uint param_2)

{
  alloc(this,param_1,param_2);
  return;
}
