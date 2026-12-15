// 功能：实现 make_exception_ptr<std::future_error>：处理相关业务逻辑；调用 std::make_exception_ptr<std::future_error>、std::__exception_ptr::exception_ptr::exception_ptr，返回处理结果。
// 名称：make_exception_ptr<std::future_error>
// 地址：0x17cd0a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__exception_ptr::exception_ptr std::make_exception_ptr<std::future_error>(std::future_error)
    */

exception_ptr * std::make_exception_ptr<std::future_error>(exception_ptr *param_1)

{
  std::__exception_ptr::exception_ptr::exception_ptr(param_1);
  return param_1;
}
