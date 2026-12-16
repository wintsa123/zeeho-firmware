// 功能：构造 locale 对象。
// 名称：locale
// 地址：0x41caa3e0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::locale::locale(std::locale::_Impl*) */

void __thiscall std::locale::locale(locale *this,_Impl *param_1)

{
  *(_Impl **)this = param_1;
  return;
}
