// 功能：通过过程链接表转发对 std::shared_ptr::~shared_ptr 的调用。
// 名称：~shared_ptr
// 地址：0x4c448
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<IVideoSinkCallbacks>::~shared_ptr(shared_ptr<IVideoSinkCallbacks> *this)

{
  ~shared_ptr(this);
  return;
}
