// 功能：释放堆内存。
// 名称：free
// 地址：0x41dc7458
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void free(void *__ptr)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__free_hook != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x41dc74e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__free_hook)();
    return;
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  uVar2 = *(uint *)((int)__ptr + -4);
  uVar1 = (int)__ptr - 8;
  if ((int)(uVar2 << 0x1e) < 0) {
    if (((DAT_41e61738 == 0) && (uVar2 < 0x80001 && DAT_41e61720 < uVar2)) &&
       ((uVar1 < DAT_41e62e80 || (DAT_41e62e84 <= uVar1)))) {
      DAT_41e61720 = uVar2 & 0xfffffff8;
      DAT_41e61718 = DAT_41e61720 << 1;
    }
    FUN_41dc3dcc(uVar1);
    return;
  }
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((*(int *)(iVar3 + 0x24) == 0) && (*(char *)(iVar3 + 0x28) == '\0')) {
    FUN_41dc66cc();
    uVar2 = *(uint *)((int)__ptr + -4);
  }
  if ((int)(uVar2 << 0x1d) < 0) {
    FUN_41dc4d00(*(undefined4 *)(uVar1 & 0xfff00000),uVar1,0);
    return;
  }
  FUN_41dc4d00(&DAT_41e61c34,uVar1,0);
  return;
}
