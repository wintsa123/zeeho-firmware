// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<std::__cxx11::stringstream*&>
// 地址：0x96c04
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::move<std::__cxx11::stringstream*&>(stringstream **param_1)

{
  type *ptVar1;

  ptVar1 = move<std::__cxx11::stringstream*&>(param_1);
  return ptVar1;
}
