// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00052344、FUN_00053a0c、FUN_000955b4、FUN_00052228、FUN_0004efb0，操作全局量 LAB_0005249e、DAT_000d9b78，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005248c
// 地址：0x5248c
// 组件：busybox
// 反编译器：Ghidra 12.2

int * FUN_0005248c(uint param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;

  piVar6 = (int *)0x0;
LAB_0005249e:
  iVar1 = FUN_00052344();
  DAT_000d9b78 = 1;
  if (iVar1 == 0) {
    if (piVar6 == (int *)0x0) {
      if ((param_1 & 1) == 0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)0xffffffff;
      }
    }
  }
  else if ((iVar1 != 1) || (-1 < (int)(param_1 << 0x1f))) {
    puVar7 = &DAT_000d9b20;
    DAT_000d9b20 = 7;
    if (param_1 == 2) goto LAB_00052528;
LAB_000524dc:
    DAT_000d9b78 = 1;
    piVar2 = (int *)FUN_00053a0c();
    do {
      iVar1 = FUN_00052344();
      if (iVar1 == 6) {
        iVar1 = 5;
      }
      else {
        if (iVar1 != 7) goto code_r0x000524f2;
        iVar1 = 6;
      }
      *puVar7 = 7;
      iVar4 = FUN_00053a0c();
      piVar5 = (int *)FUN_000955b4(0xc);
      *piVar5 = iVar1;
      piVar5[1] = (int)piVar2;
      piVar5[2] = iVar4;
      piVar2 = piVar5;
    } while( true );
  }
  FUN_00052228();
  return piVar6;
code_r0x000524f2:
  DAT_000d9b78 = 1;
  puVar7 = (undefined4 *)FUN_00052344();
  piVar5 = piVar2;
  if (puVar7 == (undefined4 *)&DAT_00000005) {
    if (*piVar2 == 1) {
      piVar2[1] = 1;
    }
    else {
      if (*piVar2 != 2) {
        piVar5 = (int *)FUN_000955b4(0x10);
        piVar5[2] = (int)piVar2;
      }
      *piVar5 = 3;
    }
    if (piVar6 == (int *)0x0) goto LAB_00052588;
  }
  else if (piVar6 == (int *)0x0) goto LAB_00052514;
  piVar2 = (int *)FUN_000955b4(0xc);
  piVar2[2] = (int)piVar5;
  *piVar2 = 7;
  piVar2[1] = (int)piVar6;
  piVar5 = piVar2;
LAB_00052514:
  if ((int)puVar7 < 2) {
    if (-1 < (int)puVar7) goto LAB_00052590;
  }
  else {
    puVar7 = puVar7 + -1;
    if (puVar7 < (undefined4 *)0x2) goto LAB_00052588;
  }
  if (-1 < (int)(param_1 << 0x1f)) {
    DAT_000d9b78 = 1;
    return piVar5;
  }
  FUN_0004efb0(0xffffffff);
LAB_00052528:
  uVar3 = FUN_00052344();
  if ((0x221f9c01 >> (uVar3 & 0xff)) << 0x1f < 0) {
    DAT_000d9b78 = 1;
    return piVar6;
  }
  goto LAB_000524dc;
LAB_00052590:
  DAT_000d9b78 = 1;
LAB_00052588:
  param_1 = param_1 | 2;
  piVar6 = piVar5;
  goto LAB_0005249e;
}
