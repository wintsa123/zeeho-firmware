// 功能：通过过程链接表转发对 std::logic_error::logic_error 的调用。
// 名称：logic_error
// 地址：0x16eb6c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::logic_error::logic_error(logic_error *this,string *param_1)

{
  logic_error(this,param_1);
  return;
}
