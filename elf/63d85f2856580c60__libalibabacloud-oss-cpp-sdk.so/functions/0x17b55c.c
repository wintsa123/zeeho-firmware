// 功能：实现 make_error_code：输出日志或调试信息；调用 std::make_error_code、std::future_category、error_code::error_code，返回处理结果。
// 名称：make_error_code
// 地址：0x17b55c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::make_error_code(std::future_errc) */

error_code * std::make_error_code(error_code *param_1,int param_2)

{
  error_category *peVar1;

  peVar1 = (error_category *)std::future_category();
  error_code::error_code(param_1,param_2,peVar1);
  return param_1;
}
