// 功能：通过过程链接表转发对 SystemSet::~SystemSet 的调用。
// 名称：~SystemSet
// 地址：0xa40f0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall SystemSet::~SystemSet(SystemSet *this)

{
  ~SystemSet(this);
  return;
}
