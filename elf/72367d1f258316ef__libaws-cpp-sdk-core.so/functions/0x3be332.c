// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Config::Profile_const&>
// 地址：0x3be332
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Config::Profile const& std::forward<Aws::Config::Profile
   const&>(std::remove_reference<Aws::Config::Profile const&>::type&) */

Profile * std::forward<Aws::Config::Profile_const&>(type *param_1)

{
  return (Profile *)param_1;
}
