// 功能：通过过程链接表转发对 std::string::_S_construct 的调用。
// 名称：_S_construct<char_const*>
// 地址：0x41c9925c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

char * std::string::_S_construct<char_const*>(void)

{
  char *pcVar1;

  pcVar1 = _S_construct<char_const*>();
  return pcVar1;
}
