// 功能：__sso_string：执行赋值操作。
// 名称：operator=
// 地址：0x41ce33e8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__sso_string::TEMPNAMEPLACEHOLDERVALUE(std::__sso_string&&) */

__sso_string * __thiscall std::__sso_string::operator=(__sso_string *this,__sso_string *param_1)

{
  __sso_string *__src;
  undefined4 uVar1;
  __sso_string *p_Var2;
  size_t __n;
  int iVar3;
  __sso_string *__dest;
  undefined4 uVar4;

  __dest = *(__sso_string **)this;
  p_Var2 = param_1 + 8;
  __src = *(__sso_string **)param_1;
  if (__src == p_Var2) {
    __n = *(size_t *)(param_1 + 4);
    iVar3 = 0;
    if (__n != 0) {
      if (__n == 1) {
        *__dest = param_1[8];
        iVar3 = *(int *)(param_1 + 4);
        __dest = *(__sso_string **)this;
      }
      else {
        memcpy(__dest,__src,__n);
        iVar3 = *(int *)(param_1 + 4);
        __dest = *(__sso_string **)this;
      }
    }
    *(int *)(this + 4) = iVar3;
    __dest[iVar3] = (__sso_string)0x0;
    *(undefined4 *)(param_1 + 4) = 0;
    **(undefined1 **)param_1 = 0;
    return this;
  }
  if (__dest == this + 8) {
    uVar1 = *(undefined4 *)(param_1 + 4);
    *(__sso_string **)this = __src;
    *(undefined4 *)(this + 4) = uVar1;
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 4);
    *(__sso_string **)this = __src;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 4) = uVar4;
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    if (__dest != (__sso_string *)0x0) {
      *(__sso_string **)param_1 = __dest;
      *(undefined4 *)(param_1 + 8) = uVar1;
      *(undefined4 *)(param_1 + 4) = 0;
      *__dest = (__sso_string)0x0;
      return this;
    }
  }
  *(__sso_string **)param_1 = p_Var2;
  *(undefined4 *)(param_1 + 4) = 0;
  *p_Var2 = (__sso_string)0x0;
  return this;
}
