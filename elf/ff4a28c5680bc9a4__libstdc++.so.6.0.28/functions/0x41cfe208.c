// 功能：构造 sentry 对象。
// 名称：sentry
// 地址：0x41cfe208
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostream::sentry::sentry(std::ostream&) */

sentry * __thiscall std::ostream::sentry::sentry(sentry *this,ostream *param_1)

{
  ios *piVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)param_1;
  *(ostream **)(this + 4) = param_1;
  *this = (sentry)0x0;
  piVar1 = (ios *)(param_1 + *(int *)(iVar3 + -0xc));
  if (*(ostream **)(piVar1 + 0x70) != (ostream *)0x0) {
    uVar2 = *(uint *)(piVar1 + 0x14);
    if (uVar2 != 0) goto LAB_41cfe224;
    flush(*(ostream **)(piVar1 + 0x70));
    piVar1 = (ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
  }
  uVar2 = *(uint *)(piVar1 + 0x14);
  if (uVar2 == 0) {
    *this = (sentry)0x1;
    return this;
  }
LAB_41cfe224:
  ios::clear(piVar1,uVar2 | 4);
  return this;
}
