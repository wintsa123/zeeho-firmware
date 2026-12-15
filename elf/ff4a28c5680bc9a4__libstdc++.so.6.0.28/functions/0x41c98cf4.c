// 功能：通过过程链接表转发对 std::ios::imbue 的调用。
// 名称：imbue
// 地址：0x41c98cf4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void std::ios::imbue(locale *param_1)

{
  imbue(param_1);
  return;
}
