// 功能：实现 oct：处理相关业务逻辑；调用 std::oct、ios_base::setf，返回处理结果。
// 名称：oct
// 地址：0x22e036
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::oct(std::ios_base&) */

ios_base * std::oct(ios_base *param_1)

{
  ios_base::setf(param_1,0x40,0x4a);
  return param_1;
}
