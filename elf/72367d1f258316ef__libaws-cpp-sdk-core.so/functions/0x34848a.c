// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Utils::DocumentView*&>
// 地址：0x34848a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Utils::DocumentView*&>::type&&
   std::move<Aws::Utils::DocumentView*&>(Aws::Utils::DocumentView*&) */

type * std::move<Aws::Utils::DocumentView*&>(DocumentView **param_1)

{
  return (type *)param_1;
}
