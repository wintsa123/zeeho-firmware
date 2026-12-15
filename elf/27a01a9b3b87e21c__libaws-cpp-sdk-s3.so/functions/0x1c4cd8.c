// 功能：通过过程链接表转发对 std::thread::_State::~_State 的调用。
// 名称：~_State
// 地址：0x1c4cd8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall std::thread::_State::~_State(_State *this)

{
  ~_State(this);
  return;
}
