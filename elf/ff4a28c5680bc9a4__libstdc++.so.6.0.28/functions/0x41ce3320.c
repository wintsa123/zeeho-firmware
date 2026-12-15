// 功能：构造 __sso_string 对象。
// 名称：__sso_string
// 地址：0x41ce3320
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__sso_string::__sso_string() */

void __thiscall std::__sso_string::__sso_string(__sso_string *this)

{
  this[8] = (__sso_string)0x0;
  *(__sso_string **)this = this + 8;
  *(undefined4 *)(this + 4) = 0;
  return;
}
