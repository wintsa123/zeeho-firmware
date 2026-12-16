// 功能：通过过程链接表转发对 std::__invfwd 的调用。
// 名称：__invfwd<Aws::Config::Profile&,Aws::Config::Profile&>
// 地址：0x3121bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Profile * std::__invfwd<Aws::Config::Profile&,Aws::Config::Profile&>(type *param_1)

{
  Profile *pPVar1;

  pPVar1 = __invfwd<Aws::Config::Profile&,Aws::Config::Profile&>(param_1);
  return pPVar1;
}
