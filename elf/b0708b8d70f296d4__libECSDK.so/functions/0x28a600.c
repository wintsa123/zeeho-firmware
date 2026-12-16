// 功能：原样返回传入的 param_1。
// 名称：imbue
// 地址：0x28a600
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::streambuf::imbue(std::locale const&) */

locale * std::streambuf::imbue(locale *param_1)

{
  return param_1;
}
