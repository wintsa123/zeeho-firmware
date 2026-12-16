// 功能：通过过程链接表转发对 std::allocator::~allocator 的调用。
// 名称：~allocator
// 地址：0x4c43c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::allocator<NavAudioSinkCallbacks>::~allocator(allocator<NavAudioSinkCallbacks> *this)

{
  ~allocator(this);
  return;
}
