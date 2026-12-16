// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005665c、FUN_000578e0、FUN_00056268、FUN_000567d4、FUN_00053acc，操作全局量 DAT_000d9a5c、DAT_000d9ac0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00057cac
// 地址：0x57cac
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00057cac(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar3 = DAT_000d9a5c;
  FUN_0005665c(DAT_000d9a5c + 0x3c);
  if (*DAT_000d9ac0 == 0) {
    do {
      iVar1 = DAT_000d9b88;
      while( true ) {
        if (iVar1 == 0) {
          return 0;
        }
        if (*(char *)(iVar1 + 0x18) == '\0') break;
        *(byte *)(iVar1 + 0x19) = *(byte *)(iVar1 + 0x19) | 4;
        iVar1 = *(int *)(iVar1 + 0x1c);
      }
      FUN_000578e0(2);
    } while (*(int *)(iVar3 + 0x34) == 0);
LAB_00057ce8:
    return *(int *)(DAT_000d9a5c + 0x34) + 0x80;
  }
  iVar3 = 0x7f;
  piVar4 = DAT_000d9ac0;
LAB_00057cfa:
  if (*(char *)*piVar4 == '%') {
    iVar1 = FUN_00056268((char *)*piVar4,0);
LAB_00057d28:
    do {
      if (*(char *)(iVar1 + 0x18) != '\0') goto code_r0x00057d2c;
      FUN_000578e0(2);
      if (*(int *)(DAT_000d9a5c + 0x34) != 0) goto LAB_00057ce8;
    } while( true );
  }
  iVar2 = FUN_000567d4();
  for (iVar1 = DAT_000d9b88; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x1c)) {
    if (*(int *)(*(int *)(iVar1 + 0x14) * 0xc + *(int *)(iVar1 + 0xc) + -0xc) == iVar2)
    goto LAB_00057d28;
  }
  goto LAB_00057d3c;
code_r0x00057d2c:
  *(byte *)(iVar1 + 0x19) = *(byte *)(iVar1 + 0x19) | 4;
  iVar3 = FUN_00053acc(iVar1);
LAB_00057d3c:
  piVar4 = piVar4 + 1;
  if (*piVar4 == 0) {
    return iVar3;
  }
  goto LAB_00057cfa;
}
