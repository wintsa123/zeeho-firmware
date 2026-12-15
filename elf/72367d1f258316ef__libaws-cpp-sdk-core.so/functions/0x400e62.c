// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<unsigned_long_long_const&>
// 地址：0x400e62
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned long long const& std::forward<unsigned long long const&>(std::remove_reference<unsigned
   long long const&>::type&) */

ulonglong * std::forward<unsigned_long_long_const&>(type *param_1)

{
  return (ulonglong *)param_1;
}
