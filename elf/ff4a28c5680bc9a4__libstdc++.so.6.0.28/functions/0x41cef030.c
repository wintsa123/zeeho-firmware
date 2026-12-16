// 功能：实现 putback：处理相关业务逻辑；调用 std::wistream::putback、wios::clear、sentry::sentry，操作全局量 LAB_41cef092、LAB_41cef0a2，根据条件分支处理，读写参数对象字段。
// 名称：putback
// 地址：0x41cef030
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wistream::putback(wchar_t) */

wistream * __thiscall std::wistream::putback(wistream *this,wchar_t param_1)

{
  wios *pwVar1;
  wchar_t wVar2;
  uint uVar3;
  int *piVar4;
  sentry local_14 [8];

  *(undefined4 *)(this + 4) = 0;
  wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
              *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) & 0xfffffffd);
  sentry::sentry(local_14,this,true);
  if (local_14[0] == (sentry)0x0) {
    return this;
  }
  pwVar1 = (wios *)(this + *(int *)(*(int *)this + -0xc));
  piVar4 = *(int **)(pwVar1 + 0x7c);
  if (piVar4 == (int *)0x0) goto LAB_41cef092;
  uVar3 = piVar4[2];
  if ((uint)piVar4[1] < uVar3) {
    wVar2 = *(wchar_t *)(uVar3 - 4);
    if (param_1 != wVar2) goto LAB_41cef0a2;
    piVar4[2] = uVar3 - 4;
  }
  else {
LAB_41cef0a2:
    wVar2 = (**(code **)(*piVar4 + 0x2c))(piVar4,param_1);
  }
  if (wVar2 != L'\xffffffff') {
    return this;
  }
  pwVar1 = (wios *)(this + *(int *)(*(int *)this + -0xc));
LAB_41cef092:
  wios::clear(pwVar1,*(uint *)(pwVar1 + 0x14) | 1);
  return this;
}
