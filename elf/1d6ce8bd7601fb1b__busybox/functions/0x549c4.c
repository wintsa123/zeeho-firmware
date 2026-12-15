// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000547f4、FUN_0005479c、FUN_00096fc4、FUN_0009c074、FUN_0009bea8，使用字符串 "warning: %s"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_000549c4
// 地址：0x549c4
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000549c4(byte *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 local_30;
  undefined2 local_2c;

  local_30 = 0;
  local_2c = 1;
  while( true ) {
    piVar1 = DAT_000d9a80;
    if (DAT_000d9a80[0xb] != 0) {
      for (uVar7 = 0; uVar7 < (uint)piVar1[0x12]; uVar7 = uVar7 + 1) {
        FUN_000547f4(uVar7 * 0x58 + *piVar1);
      }
      piVar1[0xb] = 0;
    }
    if (piVar1[10] != 0) {
      if (piVar1[0xd] != 0) {
        return 0;
      }
      param_2 = 1;
    }
    if (piVar1[0xc] != 0) {
      FUN_0005479c();
      piVar1[0xc] = 0;
    }
    iVar2 = FUN_00096fc4();
    piVar1[7] = iVar2 + 0xab9;
    for (uVar7 = 0; uVar7 < (uint)piVar1[0x12]; uVar7 = uVar7 + 1) {
      iVar4 = *piVar1 + uVar7 * 0x58;
      if (*(int *)(iVar4 + 0x1c) != 0) {
        if (0 < iVar2 - *(int *)(iVar4 + 0x34)) {
          FUN_000547f4();
        }
        iVar4 = *(int *)(uVar7 * 0x58 + *piVar1 + 0x34);
        if (0 < piVar1[7] - iVar4) {
          piVar1[7] = iVar4;
        }
      }
    }
    FUN_0009c074(1,piVar1 + 0x13,0);
    iVar2 = piVar1[7] - iVar2;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    if (999999 < iVar2) {
      iVar2 = 1000000;
    }
    FUN_0009bea8(&local_30,1,iVar2 * 1000);
    FUN_0009c074(0,piVar1 + 0x13);
    piVar3 = DAT_000d9a80;
    if ((DAT_000d9a80[0x11] & 0x800U) == 0) {
      FUN_000986e0(0,4,DAT_000d9a80[0x11] | 0x800);
    }
    iVar2 = FUN_00097164(0,param_1,param_2);
    if ((piVar3[0x11] & 0x800U) == 0) {
      FUN_000986e0(0,4);
    }
    if (-1 < iVar2) break;
    piVar3 = (int *)FUN_000986b4();
    if ((*piVar3 != 4) && (*piVar3 != 0xb)) {
      FUN_000977ac("warning: %s","can\'t read standard input");
      return iVar2;
    }
    if (piVar1[10] != 0) {
      return iVar2;
    }
  }
  if (iVar2 == 0) {
    return 0;
  }
  pbVar5 = param_1 + iVar2;
  piVar1[0xd] = (uint)(pbVar5[-1] == 10);
  if ((char)piVar1[0xf] == '\0') {
    return iVar2;
  }
  do {
    if (pbVar5 == param_1) {
      return iVar2;
    }
    uVar7 = (uint)*param_1;
    if (uVar7 != 10) {
      if (uVar7 - 0x20 < 0x5f) {
        pbVar6 = (byte *)(piVar1[0x10] + -1);
        do {
          pbVar6 = pbVar6 + 1;
          if (*pbVar6 == 0) goto LAB_00054b4e;
        } while (*pbVar6 != uVar7);
      }
      *param_1 = *(byte *)(piVar1 + 0xf);
    }
LAB_00054b4e:
    param_1 = param_1 + 1;
  } while( true );
}
