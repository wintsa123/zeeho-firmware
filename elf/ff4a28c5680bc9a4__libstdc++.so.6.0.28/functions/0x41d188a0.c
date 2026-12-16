// 功能：wstring：预留存储容量。
// 名称：reserve
// 地址：0x41d188a0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::reserve(unsigned int) */

void __thiscall std::__cxx11::wstring::reserve(wstring *this,uint param_1)

{
  wstring *pwVar1;
  wchar_t *__s1;
  uint uVar2;
  size_t __n;
  uint uVar3;
  wstring *__s1_00;
  uint uVar4;
  uint local_14;

  uVar3 = *(uint *)(this + 4);
  __s1_00 = this + 8;
  pwVar1 = *(wstring **)this;
  local_14 = param_1;
  if (param_1 < uVar3) {
    local_14 = uVar3;
  }
  if (__s1_00 == pwVar1) {
    uVar2 = 3;
  }
  else {
    uVar2 = *(uint *)(this + 8);
  }
  if (uVar2 != local_14) {
    uVar4 = uVar2;
    if (2 < uVar2) {
      uVar4 = 3;
    }
    if (uVar4 < local_14) {
      __s1 = (wchar_t *)_M_create(this,&local_14,uVar2);
      pwVar1 = *(wstring **)this;
      __n = *(int *)(this + 4) + 1;
      if (*(int *)(this + 4) == 0) {
        *__s1 = *(wchar_t *)pwVar1;
      }
      else if (__n != 0) {
        wmemcpy(__s1,(wchar_t *)pwVar1,__n);
        pwVar1 = *(wstring **)this;
      }
      if (__s1_00 != pwVar1) {
        operator_delete(pwVar1);
      }
      *(wchar_t **)this = __s1;
      *(uint *)(this + 8) = local_14;
    }
    else if (__s1_00 != pwVar1) {
      if (uVar3 == 0) {
        *(undefined4 *)(this + 8) = *(undefined4 *)pwVar1;
      }
      else if (uVar3 + 1 != 0) {
        wmemcpy((wchar_t *)__s1_00,(wchar_t *)pwVar1,uVar3 + 1);
        pwVar1 = *(wstring **)this;
      }
      operator_delete(pwVar1);
      *(wstring **)this = __s1_00;
      return;
    }
  }
  return;
}
