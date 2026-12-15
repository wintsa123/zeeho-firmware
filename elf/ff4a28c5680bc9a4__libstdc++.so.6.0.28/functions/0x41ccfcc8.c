// 功能：构造 wstring 对象。
// 名称：wstring
// 地址：0x41ccfcc8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x41ccfce4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::wstring::wstring(std::initializer_list<wchar_t>, std::allocator<wchar_t> const&) */

wstring * __thiscall std::wstring::wstring(wstring *this,int param_2,int param_3,undefined4 param_4)

{
  wchar_t *pwVar1;

  pwVar1 = _S_construct<wchar_t_const*>(this,param_2 + param_3 * 4,param_4,0);
  *(wchar_t **)this = pwVar1;
  return this;
}
