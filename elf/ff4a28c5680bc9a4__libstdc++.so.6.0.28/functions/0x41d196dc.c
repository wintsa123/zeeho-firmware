// 功能：wstring：交换对象内容。
// 名称：swap
// 地址：0x41d196dc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::swap(std::__cxx11::wstring&) */

void __thiscall std::__cxx11::wstring::swap(wstring *this,wstring *param_1)

{
  wstring *pwVar1;
  wstring *pwVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  wstring *__s1;
  undefined4 uVar6;
  wchar_t awStack_28 [4];

  if (this == param_1) {
    return;
  }
  __s1 = this + 8;
  pwVar2 = *(wstring **)this;
  if (__s1 == pwVar2) {
    pwVar2 = param_1 + 8;
    pwVar1 = *(wstring **)param_1;
    if (pwVar1 == pwVar2) {
      if (*(int *)(this + 4) == 0) {
        if (*(int *)(param_1 + 4) != 0) {
          wmemcpy((wchar_t *)__s1,(wchar_t *)pwVar1,4);
          puVar5 = *(undefined4 **)param_1;
          *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
          *(undefined4 *)(param_1 + 4) = 0;
          *puVar5 = 0;
          return;
        }
        uVar3 = 0;
        uVar4 = 0;
      }
      else {
        if (*(int *)(param_1 + 4) == 0) {
          wmemcpy((wchar_t *)pwVar1,(wchar_t *)__s1,4);
          puVar5 = *(undefined4 **)this;
          *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 4);
          *(undefined4 *)(this + 4) = 0;
          *puVar5 = 0;
          return;
        }
        wmemcpy(awStack_28,(wchar_t *)pwVar1,4);
        wmemcpy((wchar_t *)pwVar1,(wchar_t *)__s1,4);
        wmemcpy((wchar_t *)__s1,awStack_28,4);
        uVar4 = *(undefined4 *)(param_1 + 4);
        uVar3 = *(undefined4 *)(this + 4);
      }
    }
    else {
      uVar6 = *(undefined4 *)(param_1 + 8);
      wmemcpy((wchar_t *)pwVar2,(wchar_t *)__s1,4);
      uVar4 = *(undefined4 *)(param_1 + 4);
      uVar3 = *(undefined4 *)(this + 4);
      *(undefined4 *)this = *(undefined4 *)param_1;
      *(wstring **)param_1 = pwVar2;
      *(undefined4 *)(this + 8) = uVar6;
    }
  }
  else {
    uVar6 = *(undefined4 *)(this + 8);
    pwVar1 = *(wstring **)param_1;
    if (pwVar1 == param_1 + 8) {
      wmemcpy((wchar_t *)__s1,(wchar_t *)pwVar1,4);
      *(undefined4 *)param_1 = *(undefined4 *)this;
      *(wstring **)this = __s1;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 8);
      *(wstring **)this = pwVar1;
      *(wstring **)param_1 = pwVar2;
      *(undefined4 *)(this + 8) = uVar3;
    }
    uVar4 = *(undefined4 *)(param_1 + 4);
    uVar3 = *(undefined4 *)(this + 4);
    *(undefined4 *)(param_1 + 8) = uVar6;
  }
  *(undefined4 *)(this + 4) = uVar4;
  *(undefined4 *)(param_1 + 4) = uVar3;
  return;
}
