// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<std::move_iterator<std::pair<char,char>*>,std::pair<char,char>*>
// 地址：0x166de0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pair * std::uninitialized_copy<std::move_iterator<std::pair<char,char>*>,std::pair<char,char>*>
                 (void)

{
  pair *ppVar1;

  ppVar1 = uninitialized_copy<std::move_iterator<std::pair<char,char>*>,std::pair<char,char>*>();
  return ppVar1;
}
