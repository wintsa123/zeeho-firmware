// 功能：返回表达式 this + 0x18 的值。
// 名称：GetSsoRegion[abi:cxx11]
// 地址：0x3a4838
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Profile::SsoSession::GetSsoRegion[abi:cxx11]() const */

SsoSession * __thiscall Aws::Config::Profile::SsoSession::GetSsoRegion_abi_cxx11_(SsoSession *this)

{
  return this + 0x18;
}
