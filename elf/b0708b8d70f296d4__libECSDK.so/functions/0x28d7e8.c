// 功能：wstring：交换对象内容。
// 名称：swap
// 地址：0x28d7e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::swap(std::__cxx11::wstring&) */

void __thiscall std::__cxx11::wstring::swap(wstring *this,wstring *param_1)

{
  undefined4 uVar1;
  wstring *pwVar2;
  wstring *__s2;
  undefined4 *puVar3;
  wstring *__s1;
  wstring *__s1_00;
  undefined4 uVar4;
  undefined4 uVar5;
  wchar_t awStack_30 [5];

  if (this == param_1) {
    return;
  }
  __s1 = this + 8;
  pwVar2 = *(wstring **)this;
  __s1_00 = param_1 + 8;
  __s2 = *(wstring **)param_1;
  if (__s1 == pwVar2) {
    if (__s2 == __s1_00) {
      if (*(int *)(this + 4) == 0) {
        if (*(int *)(param_1 + 4) != 0) {
          wmemcpy((wchar_t *)__s1,(wchar_t *)__s2,4);
          puVar3 = *(undefined4 **)param_1;
          *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
          *(undefined4 *)(param_1 + 4) = 0;
          *puVar3 = 0;
          return;
        }
        uVar1 = 0;
        uVar4 = 0;
      }
      else {
        if (*(int *)(param_1 + 4) == 0) {
          wmemcpy((wchar_t *)__s2,(wchar_t *)__s1,4);
          puVar3 = *(undefined4 **)this;
          *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 4);
          *(undefined4 *)(this + 4) = 0;
          *puVar3 = 0;
          return;
        }
        wmemcpy(awStack_30,(wchar_t *)__s2,4);
        wmemcpy((wchar_t *)__s2,(wchar_t *)__s1,4);
        wmemcpy((wchar_t *)__s1,awStack_30,4);
        uVar4 = *(undefined4 *)(param_1 + 4);
        uVar1 = *(undefined4 *)(this + 4);
      }
    }
    else {
      uVar5 = *(undefined4 *)(param_1 + 8);
      wmemcpy((wchar_t *)__s1_00,(wchar_t *)__s1,4);
      uVar4 = *(undefined4 *)(param_1 + 4);
      uVar1 = *(undefined4 *)(this + 4);
      *(undefined4 *)this = *(undefined4 *)param_1;
      *(wstring **)param_1 = __s1_00;
      *(undefined4 *)(this + 8) = uVar5;
    }
  }
  else {
    uVar5 = *(undefined4 *)(this + 8);
    if (__s2 == __s1_00) {
      wmemcpy((wchar_t *)__s1,(wchar_t *)__s2,4);
      *(undefined4 *)param_1 = *(undefined4 *)this;
      *(wstring **)this = __s1;
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 8);
      *(wstring **)this = __s2;
      *(wstring **)param_1 = pwVar2;
      *(undefined4 *)(this + 8) = uVar1;
    }
    uVar4 = *(undefined4 *)(param_1 + 4);
    uVar1 = *(undefined4 *)(this + 4);
    *(undefined4 *)(param_1 + 8) = uVar5;
  }
  *(undefined4 *)(this + 4) = uVar4;
  *(undefined4 *)(param_1 + 4) = uVar1;
  return;
}
