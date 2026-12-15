// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<std::pair<char,char>*>,std::pair<char,char>*>
// 地址：0x15e920
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

pair * std::__uninitialized_copy<false>::
       __uninit_copy<std::move_iterator<std::pair<char,char>*>,std::pair<char,char>*>(void)

{
  pair *ppVar1;

  ppVar1 = __uninit_copy<std::move_iterator<std::pair<char,char>*>,std::pair<char,char>*>();
  return ppVar1;
}
