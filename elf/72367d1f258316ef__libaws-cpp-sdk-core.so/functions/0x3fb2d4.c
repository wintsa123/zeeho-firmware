// 功能：由 std::future_errc 构造 error_code：取 future_category() 与枚举值构造 std::error_code。
// 名称：make_error_code
// 地址：0x3fb2d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::make_error_code(std::future_errc) */

error_code * std::make_error_code(error_code *param_1,int param_2)

{
  error_category *peVar1;

  peVar1 = (error_category *)std::future_category();
  error_code::error_code(param_1,param_2,peVar1);
  return param_1;
}
