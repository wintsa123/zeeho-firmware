// 功能：wstring：调整元素数量。
// 名称：resize
// 地址：0x41d18c60
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::resize(unsigned int, wchar_t) */

void __thiscall std::__cxx11::wstring::resize(wstring *this,uint param_1,wchar_t param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(this + 4);
  if (uVar1 < param_1) {
    _M_replace_aux(this,uVar1,0,param_1 - uVar1,param_2);
    return;
  }
  if (param_1 < uVar1) {
    *(uint *)(this + 4) = param_1;
    *(undefined4 *)(*(int *)this + param_1 * 4) = 0;
  }
  return;
}
