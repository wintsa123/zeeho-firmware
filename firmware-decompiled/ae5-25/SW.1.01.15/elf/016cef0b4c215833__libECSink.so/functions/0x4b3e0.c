// 功能：通过过程链接表转发对 std::allocator::~allocator 的调用。
// 名称：~allocator
// 地址：0x4b3e0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::allocator<MediaAudioSinkCallbacks>::~allocator(allocator<MediaAudioSinkCallbacks> *this)

{
  ~allocator(this);
  return;
}
