// 功能：通过过程链接表转发对 std::overflow_error::~overflow_error 的调用。
// 名称：~overflow_error
// 地址：0xdeca8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::overflow_error::~overflow_error(overflow_error *this)

{
  ~overflow_error(this);
  return;
}
