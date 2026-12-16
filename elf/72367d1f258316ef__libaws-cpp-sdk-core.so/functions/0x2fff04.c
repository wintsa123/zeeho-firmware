// 功能：通过过程链接表转发对 std::char_traits::assign 的调用。
// 名称：assign
// 地址：0x2fff04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::char_traits<char>::assign(char *param_1,uint param_2,char param_3)

{
  assign(param_1,param_2,param_3);
  return;
}
