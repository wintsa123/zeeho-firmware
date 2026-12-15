// 功能：构造并返回指向 Profile::SsoSession 字段的 const reference_wrapper。
// 名称：cref<Aws::Config::Profile::SsoSession>
// 地址：0x3b2738
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::reference_wrapper<Aws::Config::Profile::SsoSession const>
   std::cref<Aws::Config::Profile::SsoSession>(Aws::Config::Profile::SsoSession const&) */

undefined4 std::cref<Aws::Config::Profile::SsoSession>(SsoSession *param_1)

{
  undefined4 local_c;

  reference_wrapper<Aws::Config::Profile::SsoSession_const>::
  reference_wrapper<Aws::Config::Profile::SsoSession_const&,void,Aws::Config::Profile::SsoSession_const*>
            ((reference_wrapper<Aws::Config::Profile::SsoSession_const> *)&local_c,param_1);
  return local_c;
}
