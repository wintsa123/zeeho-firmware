// 功能：构造 wstring 对象。
// 名称：wstring
// 地址：0x41d1a028
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::wstring(std::__cxx11::wstring const&, unsigned int, unsigned int,
   std::allocator<wchar_t> const&) */

wstring * __thiscall
std::__cxx11::wstring::wstring
          (wstring *this,wstring *param_1,uint param_2,uint param_3,allocator *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *(uint *)(param_1 + 4);
  *(wstring **)this = this + 8;
  if (uVar2 < param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","string::string",param_2,
               uVar2,param_3);
  }
  iVar1 = *(int *)param_1 + param_2 * 4;
  uVar3 = uVar2 - param_2;
  if (param_3 <= uVar2 - param_2) {
    uVar3 = param_3;
  }
  _M_construct<wchar_t_const*>(this,iVar1,iVar1 + uVar3 * 4,0);
  return this;
}
