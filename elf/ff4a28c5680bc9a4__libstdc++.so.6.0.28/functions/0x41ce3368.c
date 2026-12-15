// 功能：构造 __sso_string 对象。
// 名称：__sso_string
// 地址：0x41ce3368
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__sso_string::__sso_string(std::__sso_string const&) */

__sso_string * __thiscall std::__sso_string::__sso_string(__sso_string *this,__sso_string *param_1)

{
  *(__sso_string **)this = this + 8;
  __cxx11::string::_M_construct<char*>
            (this,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1,0);
  return this;
}
