// 功能：构造 sentry 对象。
// 名称：sentry
// 地址：0x41cff9cc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostream::sentry::sentry(std::wostream&) */

sentry * __thiscall std::wostream::sentry::sentry(sentry *this,wostream *param_1)

{
  wios *pwVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)param_1;
  *(wostream **)(this + 4) = param_1;
  *this = (sentry)0x0;
  pwVar1 = (wios *)(param_1 + *(int *)(iVar3 + -0xc));
  if (*(wostream **)(pwVar1 + 0x70) != (wostream *)0x0) {
    uVar2 = *(uint *)(pwVar1 + 0x14);
    if (uVar2 != 0) goto LAB_41cff9e8;
    flush(*(wostream **)(pwVar1 + 0x70));
    pwVar1 = (wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
  }
  uVar2 = *(uint *)(pwVar1 + 0x14);
  if (uVar2 == 0) {
    *this = (sentry)0x1;
    return this;
  }
LAB_41cff9e8:
  wios::clear(pwVar1,uVar2 | 4);
  return this;
}
