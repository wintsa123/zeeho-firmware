// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,testing::internal::GTestFlagSaver*,std::default_delete<testing::internal::GTestFlagSaver>>
// 地址：0x971d8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GTestFlagSaver **
std::
__get_helper<0u,testing::internal::GTestFlagSaver*,std::default_delete<testing::internal::GTestFlagSaver>>
          (_Tuple_impl *param_1)

{
  GTestFlagSaver **ppGVar1;

  ppGVar1 = __get_helper<0u,testing::internal::GTestFlagSaver*,std::default_delete<testing::internal::GTestFlagSaver>>
                      (param_1);
  return ppGVar1;
}
