// 功能：通过过程链接表转发对 std::__min_element 的调用。
// 名称：__min_element<unsigned_int_const*,__gnu_cxx::__ops::_Iter_less_iter>
// 地址：0x300540
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint * std::__min_element<unsigned_int_const*,__gnu_cxx::__ops::_Iter_less_iter>(void)

{
  uint *puVar1;

  puVar1 = __min_element<unsigned_int_const*,__gnu_cxx::__ops::_Iter_less_iter>();
  return puVar1;
}
