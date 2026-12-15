// 功能：从首参数 +0x7c 取出转发对象，保留 r1 至 r3，经 0x2f4c0 尾跳到 WifiControlPrivate::staIgnoreNetwork(std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> > const&, std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> > const&)，本件目标 0x54e84。伪代码可能省略透传参数。
// 名称：staIgnoreNetwork
// 地址：0x56694
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::staIgnoreNetwork(std::__cxx11::string const&, std::__cxx11::string const&) */

void WifiControl::staIgnoreNetwork(string *param_1,string *param_2)

{
  (*(code *)&LAB_0002f4c4)(*(undefined4 *)(param_1 + 0x7c));
  return;
}
