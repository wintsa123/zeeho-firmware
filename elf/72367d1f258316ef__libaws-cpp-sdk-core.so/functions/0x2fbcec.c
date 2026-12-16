// 功能：通过过程链接表转发对 std::__equal::equal 的调用。
// 名称：equal<std::reverse_iterator<char_const*>,std::reverse_iterator<char_const*>>
// 地址：0x2fbcec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool std::__equal<false>::
     equal<std::reverse_iterator<char_const*>,std::reverse_iterator<char_const*>>(void)

{
  bool bVar1;

  bVar1 = equal<std::reverse_iterator<char_const*>,std::reverse_iterator<char_const*>>();
  return bVar1;
}
