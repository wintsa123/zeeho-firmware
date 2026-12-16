// 功能：构造 __sso_string 对象。
// 名称：__sso_string
// 地址：0x29db7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__sso_string::__sso_string(std::__cxx11::string const&) */

__sso_string * __thiscall std::__sso_string::__sso_string(__sso_string *this,string *param_1)

{
  *(__sso_string **)this = this + 8;
  FUN_0029db08(this,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1);
  return this;
}
