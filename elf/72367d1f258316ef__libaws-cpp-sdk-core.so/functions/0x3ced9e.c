// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::tuple<void*const&>>
// 地址：0x3ced9e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple<void* const&>&& std::forward<std::tuple<void* const&>
   >(std::remove_reference<std::tuple<void* const&> >::type&) */

tuple * std::forward<std::tuple<void*const&>>(type *param_1)

{
  return (tuple *)param_1;
}
