// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,ExactTestMemorySystem*,std::default_delete<ExactTestMemorySystem>>
// 地址：0x99c68
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ExactTestMemorySystem **
std::__get_helper<0u,ExactTestMemorySystem*,std::default_delete<ExactTestMemorySystem>>
          (_Tuple_impl *param_1)

{
  ExactTestMemorySystem **ppEVar1;

  ppEVar1 = __get_helper<0u,ExactTestMemorySystem*,std::default_delete<ExactTestMemorySystem>>
                      (param_1);
  return ppEVar1;
}
