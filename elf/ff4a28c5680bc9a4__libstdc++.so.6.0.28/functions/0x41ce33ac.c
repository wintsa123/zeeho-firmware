// 功能：构造 __sso_string 对象。
// 名称：__sso_string
// 地址：0x41ce33ac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__sso_string::__sso_string(std::__sso_string&&) */

void __thiscall std::__sso_string::__sso_string(__sso_string *this,__sso_string *param_1)

{
  __sso_string *p_Var1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  *(__sso_string **)this = this + 8;
  p_Var1 = param_1 + 8;
  if (*(__sso_string **)param_1 == p_Var1) {
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(this + 8) = *(undefined4 *)p_Var1;
    *(undefined4 *)(this + 0xc) = uVar4;
    *(undefined4 *)(this + 0x10) = uVar3;
    *(undefined4 *)(this + 0x14) = uVar2;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 8);
    *(__sso_string **)this = *(__sso_string **)param_1;
    *(undefined4 *)(this + 8) = uVar2;
  }
  *(__sso_string **)param_1 = p_Var1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[8] = (__sso_string)0x0;
  return;
}
