// 功能：实现 what：处理相关业务逻辑；调用 std::exception::what，使用字符串 "std::exception"，返回处理结果。
// 名称：what
// 地址：0x41c9ba64
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::exception::what() const */

char * std::exception::what(void)

{
  return "std::exception";
}
