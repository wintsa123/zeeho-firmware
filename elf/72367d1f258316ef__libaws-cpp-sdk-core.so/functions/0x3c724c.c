// 功能：返回 const Profile::SsoSession 对象的地址，供 reference_wrapper<const SsoSession> 内部保存引用目标。
// 名称：_S_fun
// 地址：0x3c724c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::reference_wrapper<Aws::Config::Profile::SsoSession
   const>::_S_fun(Aws::Config::Profile::SsoSession const&) */

SsoSession *
std::reference_wrapper<Aws::Config::Profile::SsoSession_const>::_S_fun(SsoSession *param_1)

{
  SsoSession *pSVar1;

  pSVar1 = __addressof<Aws::Config::Profile::SsoSession_const>(param_1);
  return pSVar1;
}
