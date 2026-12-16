// 功能：无线连接接口 staScan 调用 WifiControlPrivate::staScan。
// 名称：staScan
// 地址：0x5667e
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::staScan(std::__cxx11::string const&) */

void WifiControl::staScan(string *param_1)

{
  string *in_r1;

  WifiControlPrivate::staScan(*(WifiControlPrivate **)(param_1 + 0x7c),in_r1);
  return;
}
