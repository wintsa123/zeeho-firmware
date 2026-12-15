// 功能：构造 locale 对象。
// 名称：locale
// 地址：0x41cace08
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::locale::locale(std::locale const&, std::locale const&, int) */

locale * __thiscall std::locale::locale(locale *this,locale *param_1,locale *param_2,int param_3)

{
  *(undefined4 *)this = 0;
  _M_coalesce(this,param_1,param_2,param_3);
  return this;
}
