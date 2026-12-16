// 功能：通过过程链接表转发对 std::future_error::future_error 的调用。
// 名称：future_error
// 地址：0x2fb20c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::future_error::future_error(future_error *this,future_error *param_1)

{
  future_error(this,param_1);
  return;
}
