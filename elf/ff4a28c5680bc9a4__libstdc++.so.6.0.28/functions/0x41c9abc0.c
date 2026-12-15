// 功能：实现 what：处理相关业务逻辑；调用 std::lock_error::what，使用字符串 "std::lock_error"，返回处理结果。
// 名称：what
// 地址：0x41c9abc0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::lock_error::what() const */

char * std::lock_error::what(void)

{
  return "std::lock_error";
}
