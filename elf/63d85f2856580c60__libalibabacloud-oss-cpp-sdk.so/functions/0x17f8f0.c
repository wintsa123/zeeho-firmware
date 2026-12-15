// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::tuple<std::__cxx11::string&&>>
// 地址：0x17f8f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple<std::__cxx11::string&&>&& std::forward<std::tuple<std::__cxx11::string&&>
   >(std::remove_reference<std::tuple<std::__cxx11::string&&> >::type&) */

tuple * std::forward<std::tuple<std::__cxx11::string&&>>(type *param_1)

{
  return (tuple *)param_1;
}
