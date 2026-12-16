// 功能：析构 __sso_string 对象。
// 名称：~__sso_string
// 地址：0x41ce3394
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__sso_string::~__sso_string() */

__sso_string * __thiscall std::__sso_string::~__sso_string(__sso_string *this)

{
  if (*(__sso_string **)this != this + 8) {
    operator_delete(*(__sso_string **)this);
  }
  return this;
}
