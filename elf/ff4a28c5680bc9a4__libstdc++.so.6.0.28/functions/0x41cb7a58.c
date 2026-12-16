// 功能：构造 __sso_string 对象。
// 名称：__sso_string
// 地址：0x41cb7a58
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__sso_string::__sso_string(std::string const&) */

__sso_string * __thiscall std::__sso_string::__sso_string(__sso_string *this,string *param_1)

{
  __sso_string(this,*(char **)param_1,*(uint *)(*(char **)param_1 + -0xc));
  return this;
}
