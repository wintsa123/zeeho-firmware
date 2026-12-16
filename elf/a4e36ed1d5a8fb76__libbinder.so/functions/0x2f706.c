// 功能：析构 Allocation 对象。
// 名称：~Allocation
// 地址：0x2f706
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::Allocation::~Allocation() */

void __thiscall android::Allocation::~Allocation(Allocation *this)

{
  ~Allocation(this + *(int *)(*(int *)this + -0xc));
  return;
}
