// 功能：实现 rfind：处理相关业务逻辑；调用 std::__cxx11::wstring::rfind、wmemcmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：rfind
// 地址：0x41d19888
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::rfind(wchar_t const*, unsigned int, unsigned int) const */

uint __thiscall
std::__cxx11::wstring::rfind(wstring *this,wchar_t *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if (param_3 <= *(uint *)(this + 4)) {
    uVar2 = *(uint *)(this + 4) - param_3;
    iVar3 = *(int *)this;
    if (param_2 <= uVar2) {
      uVar2 = param_2;
    }
    iVar1 = uVar2 << 2;
    while( true ) {
      if ((param_3 == 0) ||
         (iVar1 = wmemcmp((wchar_t *)(iVar3 + iVar1),param_1,param_3), iVar1 == 0)) {
        return uVar2;
      }
      if (uVar2 == 0) break;
      iVar1 = (uVar2 - 1) * 4;
      uVar2 = uVar2 - 1;
    }
  }
  return 0xffffffff;
}
