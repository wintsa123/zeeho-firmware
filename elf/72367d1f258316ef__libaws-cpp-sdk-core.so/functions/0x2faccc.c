// 功能：通过过程链接表转发对 std::reference_wrapper::reference_wrapper 的调用。
// 名称：reference_wrapper<Aws::Config::Profile::SsoSession_const&,void,Aws::Config::Profile::SsoSession_const*>
// 地址：0x2faccc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::reference_wrapper<Aws::Config::Profile::SsoSession_const>::
reference_wrapper<Aws::Config::Profile::SsoSession_const&,void,Aws::Config::Profile::SsoSession_const*>
          (reference_wrapper<Aws::Config::Profile::SsoSession_const> *this,SsoSession *param_1)

{
  reference_wrapper<Aws::Config::Profile::SsoSession_const&,void,Aws::Config::Profile::SsoSession_const*>
            (this,param_1);
  return;
}
