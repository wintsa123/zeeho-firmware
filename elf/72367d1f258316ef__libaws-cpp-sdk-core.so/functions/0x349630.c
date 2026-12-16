// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::tuple<int_const&>>
// 地址：0x349630
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple<int const&>&& std::forward<std::tuple<int const&>
   >(std::remove_reference<std::tuple<int const&> >::type&) */

tuple * std::forward<std::tuple<int_const&>>(type *param_1)

{
  return (tuple *)param_1;
}
