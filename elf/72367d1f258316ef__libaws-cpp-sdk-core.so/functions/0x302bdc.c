// 功能：通过过程链接表转发对 std::__invfwd 的调用。
// 名称：__invfwd<Aws::Config::Profile::SsoSession_const&,Aws::Config::Profile::SsoSession_const&>
// 地址：0x302bdc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SsoSession *
std::__invfwd<Aws::Config::Profile::SsoSession_const&,Aws::Config::Profile::SsoSession_const&>
          (type *param_1)

{
  SsoSession *pSVar1;

  pSVar1 = __invfwd<Aws::Config::Profile::SsoSession_const&,Aws::Config::Profile::SsoSession_const&>
                     (param_1);
  return pSVar1;
}
