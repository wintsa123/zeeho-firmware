// 功能：通过过程链接表转发对 std::function::~function 的调用。
// 名称：~function
// 地址：0x303b90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::function<void()>::~function(function<void()> *this)

{
  ~function(this);
  return;
}
