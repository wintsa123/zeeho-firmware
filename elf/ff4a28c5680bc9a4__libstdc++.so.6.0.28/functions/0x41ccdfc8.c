// 功能：实现 rfind：处理相关业务逻辑；调用 std::wstring::rfind，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：rfind
// 地址：0x41ccdfc8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::rfind(wchar_t, unsigned int) const */

uint __thiscall std::wstring::rfind(wstring *this,wchar_t param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  wchar_t *pwVar3;
  bool bVar4;

  iVar1 = *(int *)(*(int *)this + -0xc);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  uVar2 = iVar1 - 1;
  if (param_2 <= uVar2) {
    uVar2 = param_2;
  }
  pwVar3 = (wchar_t *)(*(int *)this + uVar2 * 4);
  do {
    if (*pwVar3 == param_1) {
      return uVar2;
    }
    bVar4 = uVar2 != 0;
    uVar2 = uVar2 - 1;
    pwVar3 = pwVar3 + -1;
  } while (bVar4);
  return 0xffffffff;
}
