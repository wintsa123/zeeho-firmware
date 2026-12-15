// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::allocator<int>const&>
// 地址：0x184166
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::allocator<int> const& std::forward<std::allocator<int>
   const&>(std::remove_reference<std::allocator<int> const&>::type&) */

allocator * std::forward<std::allocator<int>const&>(type *param_1)

{
  return (allocator *)param_1;
}
