// 功能：返回 ios_base 的 uppercase 格式标志掩码
// 名称：uppercase
// 地址：0x324c8a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::uppercase(std::ios_base&) */

ios_base * std::uppercase(ios_base *param_1)

{
  ios_base::setf(param_1,0x4000);
  return param_1;
}
