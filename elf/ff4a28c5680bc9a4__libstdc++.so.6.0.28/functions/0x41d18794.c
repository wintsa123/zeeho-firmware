// 功能：wstring：执行赋值操作。
// 名称：operator=
// 地址：0x41d18794
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::wstring&&) */

wstring * __thiscall std::__cxx11::wstring::operator=(wstring *this,wstring *param_1)

{
  wstring *__s2;
  undefined4 uVar1;
  wstring *pwVar2;
  size_t __n;
  int iVar3;
  wstring *__s1;
  undefined4 uVar4;

  __s1 = *(wstring **)this;
  pwVar2 = param_1 + 8;
  __s2 = *(wstring **)param_1;
  if (pwVar2 == __s2) {
    __n = *(size_t *)(param_1 + 4);
    iVar3 = 0;
    if (__n != 0) {
      if (__n == 1) {
        *(wchar_t *)__s1 = *(wchar_t *)__s2;
        iVar3 = *(int *)(param_1 + 4);
      }
      else {
        wmemcpy((wchar_t *)__s1,(wchar_t *)__s2,__n);
        __s1 = *(wstring **)this;
        __s2 = *(wstring **)param_1;
        iVar3 = *(int *)(param_1 + 4);
      }
    }
    *(int *)(this + 4) = iVar3;
    *(undefined4 *)(__s1 + iVar3 * 4) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(wchar_t *)__s2 = L'\0';
    return this;
  }
  uVar1 = *(undefined4 *)(param_1 + 4);
  if (__s1 == this + 8) {
    uVar4 = *(undefined4 *)(param_1 + 8);
    *(wstring **)this = __s2;
    *(undefined4 *)(this + 4) = uVar1;
    *(undefined4 *)(this + 8) = uVar4;
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 8);
    *(wstring **)this = __s2;
    *(undefined4 *)(this + 4) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = uVar4;
    if (__s1 != (wstring *)0x0) {
      *(wstring **)param_1 = __s1;
      *(undefined4 *)(param_1 + 8) = uVar1;
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)__s1 = 0;
      return this;
    }
  }
  *(wstring **)param_1 = pwVar2;
  *(undefined4 *)(param_1 + 4) = 0;
  *(wchar_t *)pwVar2 = L'\0';
  return this;
}
