// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<long_long&>
// 地址：0x1f3d16
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* long long& std::forward<long long&>(std::remove_reference<long long&>::type&) */

longlong * std::forward<long_long&>(type *param_1)

{
  return (longlong *)param_1;
}
