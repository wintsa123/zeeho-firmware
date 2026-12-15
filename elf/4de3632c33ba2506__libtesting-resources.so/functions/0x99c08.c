// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<std::__cxx11::string*>,std::__cxx11::string*>
// 地址：0x99c08
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

string * std::__uninitialized_copy<false>::
         __uninit_copy<std::move_iterator<std::__cxx11::string*>,std::__cxx11::string*>(void)

{
  string *psVar1;

  psVar1 = __uninit_copy<std::move_iterator<std::__cxx11::string*>,std::__cxx11::string*>();
  return psVar1;
}
