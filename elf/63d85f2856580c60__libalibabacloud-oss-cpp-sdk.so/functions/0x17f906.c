// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::tuple<>>
// 地址：0x17f906
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple<>&& std::forward<std::tuple<> >(std::remove_reference<std::tuple<> >::type&) */

tuple * std::forward<std::tuple<>>(type *param_1)

{
  return (tuple *)param_1;
}
