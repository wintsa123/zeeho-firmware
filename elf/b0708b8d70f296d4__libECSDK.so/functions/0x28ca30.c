// 功能：wstring：预留存储容量。
// 名称：reserve
// 地址：0x28ca30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::reserve(unsigned int) */

void __thiscall std::__cxx11::wstring::reserve(wstring *this,uint param_1)

{
  wstring *pwVar1;
  wchar_t *__s1;
  uint uVar2;
  size_t __n;
  wstring *__s1_00;
  uint uVar3;
  uint local_1c [2];

  uVar3 = *(uint *)(this + 4);
  __s1_00 = this + 8;
  pwVar1 = *(wstring **)this;
  if (param_1 < uVar3) {
    local_1c[0] = uVar3;
  }
  else {
    local_1c[0] = param_1;
  }
  if (__s1_00 == pwVar1) {
    uVar2 = 3;
  }
  else {
    uVar2 = *(uint *)(this + 8);
  }
  if (uVar2 != local_1c[0]) {
    if (local_1c[0] < 4 && local_1c[0] <= uVar2) {
      if (__s1_00 != pwVar1) {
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
    else {
      __s1 = (wchar_t *)_M_create(this,local_1c,uVar2);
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
      *(uint *)(this + 8) = local_1c[0];
    }
  }
  return;
}
