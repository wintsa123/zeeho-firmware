// 功能：通过过程链接表转发对 LockSet::~LockSet 的调用。
// 名称：~LockSet
// 地址：0xa5be4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall LockSet::~LockSet(LockSet *this)

{
  ~LockSet(this);
  return;
}
