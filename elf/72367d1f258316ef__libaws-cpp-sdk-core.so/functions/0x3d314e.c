// 功能：返回表达式 (Profile *)param_1 的值。
// 名称：__invfwd<Aws::Config::Profile&,Aws::Config::Profile&>
// 地址：0x3d314e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Config::Profile& std::__invfwd<Aws::Config::Profile&,
   Aws::Config::Profile&>(std::remove_reference<Aws::Config::Profile&>::type&) */

Profile * std::__invfwd<Aws::Config::Profile&,Aws::Config::Profile&>(type *param_1)

{
  return (Profile *)param_1;
}
