// 功能：实现 _M_mutate：处理相关业务逻辑；调用 std::__cxx11::wstring::_M_mutate、_M_create、wmemcpy、operator_delete，操作全局量 LAB_41d18662，根据条件分支处理，读写参数对象字段。
// 名称：_M_mutate
// 地址：0x41d185c4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::_M_mutate(unsigned int, unsigned int, wchar_t const*, unsigned int) */

void __thiscall
std::__cxx11::wstring::_M_mutate
          (wstring *this,uint param_1,uint param_2,wchar_t *param_3,uint param_4)

{
  wchar_t *__s1;
  wstring *pwVar1;
  uint uVar2;
  int iVar3;
  size_t __n;
  int iVar4;
  uint local_2c [2];

  iVar3 = *(int *)(this + 4);
  iVar4 = param_1 + param_2;
  local_2c[0] = (param_4 - param_2) + iVar3;
  if (this + 8 == *(wstring **)this) {
    uVar2 = 3;
  }
  else {
    uVar2 = *(uint *)(this + 8);
  }
  __s1 = (wchar_t *)_M_create(this,local_2c,uVar2);
  __n = iVar3 - iVar4;
  if (param_1 != 0) {
    if (param_1 == 1) {
      *__s1 = **(wchar_t **)this;
    }
    else {
      wmemcpy(__s1,*(wchar_t **)this,param_1);
    }
  }
  if (param_3 != (wchar_t *)0x0 && param_4 != 0) {
    if (param_4 == 1) {
      __s1[param_1] = *param_3;
    }
    else {
      wmemcpy(__s1 + param_1,param_3,param_4);
    }
  }
  if (__n != 0) {
    pwVar1 = *(wstring **)this;
    if (__n == 1) {
      __s1[param_1 + param_4] = *(wchar_t *)(pwVar1 + iVar4 * 4);
      goto LAB_41d18662;
    }
    wmemcpy(__s1 + param_1 + param_4,(wchar_t *)(pwVar1 + iVar4 * 4),__n);
  }
  pwVar1 = *(wstring **)this;
LAB_41d18662:
  if (this + 8 != pwVar1) {
    operator_delete(pwVar1);
  }
  *(wchar_t **)this = __s1;
  *(uint *)(this + 8) = local_2c[0];
  return;
}
