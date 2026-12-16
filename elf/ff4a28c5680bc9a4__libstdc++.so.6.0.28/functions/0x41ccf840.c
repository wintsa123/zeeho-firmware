// 功能：构造 wstring 对象。
// 名称：wstring
// 地址：0x41ccf840
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x41ccf85e */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::wstring::wstring(std::wstring const&, unsigned int, std::allocator<wchar_t> const&) */

wstring * __thiscall
std::wstring::wstring(wstring *this,wstring *param_1,uint param_2,allocator *param_3)

{
  wchar_t *pwVar1;
  uint uVar2;

  uVar2 = *(uint *)(*(int *)param_1 + -0xc);
  if (uVar2 < param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::basic_string"
               ,param_2,uVar2);
  }
  pwVar1 = _S_construct<wchar_t*>(this,*(int *)param_1 + uVar2 * 4,param_3,0);
  *(wchar_t **)this = pwVar1;
  return this;
}
