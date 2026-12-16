// 功能：wstring：在末尾追加内容。
// 名称：append
// 地址：0x41d19558
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::append(std::__cxx11::wstring const&, unsigned int, unsigned int) */

void __thiscall
std::__cxx11::wstring::append(wstring *this,wstring *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 4);
  if (uVar2 < param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::append",
               param_2,uVar2);
  }
  uVar1 = uVar2 - param_2;
  if (param_3 <= uVar2 - param_2) {
    uVar1 = param_3;
  }
  _M_append(this,(wchar_t *)(*(int *)param_1 + param_2 * 4),uVar1);
  return;
}
