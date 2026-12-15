// 功能：从首参数 +0x7c 取出转发对象，保留 r1 至 r3，经 0x2fb3c 尾跳到 WifiControlPrivate::staDisconnect(std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> > const&)，本件目标 0x54dac。伪代码可能省略透传参数。
// 名称：staDisconnect
// 地址：0x5668a
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::staDisconnect(std::__cxx11::string const&) */

void WifiControl::staDisconnect(string *param_1)

{
  (*(code *)&LAB_0002fb40)(*(undefined4 *)(param_1 + 0x7c));
  return;
}
