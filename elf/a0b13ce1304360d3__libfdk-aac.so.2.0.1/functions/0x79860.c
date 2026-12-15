// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8，操作全局量 DAT_000c5e24、LAB_000799b8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00079860
// 地址：0x79860
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00079860(int param_1,int param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;

  uVar2 = param_3[1];
  uVar1 = 1 - uVar2;
  if ((int)uVar1 < 1) {
    uVar1 = *param_3;
    uVar5 = 0;
  }
  else {
    if (uVar1 == 0x20) {
      uVar5 = 0;
    }
    else {
      uVar5 = *param_3 << (uVar1 & 0xff);
    }
    uVar1 = FUN_00099df8(param_3 + 2);
    uVar2 = param_3[1] + 0x20;
    *param_3 = uVar1;
  }
  param_3[1] = uVar2 - 1;
  if (((uVar1 >> (uVar2 - 1 & 0xff) | uVar5) & 1) == 0) {
    *(undefined4 *)(param_2 + 0x48) = 0;
    *(undefined4 *)(param_2 + 0x4c) = 0;
    return 1;
  }
  piVar6 = (int *)(param_2 + 0x48);
  iVar7 = 1;
  uVar1 = (uint)*(byte *)(param_1 + 0x29);
  do {
    uVar2 = uVar1;
    if (0x1f < (int)uVar1) {
      uVar2 = 0x20;
    }
    if ((int)uVar1 < 1) {
      *piVar6 = 0;
    }
    else {
      uVar8 = param_3[1];
      uVar4 = 0;
      uVar5 = uVar2 - uVar8;
      if ((int)uVar5 < 1) {
        uVar5 = *param_3;
      }
      else {
        if (uVar5 == 0x20) {
          uVar4 = 0;
        }
        else {
          uVar4 = *param_3 << (uVar5 & 0xff);
        }
        uVar5 = FUN_00099df8(param_3 + 2);
        uVar8 = param_3[1] + 0x20;
        *param_3 = uVar5;
      }
      param_3[1] = uVar8 - uVar2;
      *piVar6 = ((uVar5 >> (uVar8 - uVar2 & 0xff) | uVar4) & (&DAT_000c5e24)[uVar2]) <<
                (0x20 - uVar2 & 0xff);
    }
    piVar6 = piVar6 + 1;
    iVar7 = iVar7 + uVar2;
    uVar1 = uVar1 - uVar2;
  } while ((int *)(param_2 + 0x50) != piVar6);
  if ((param_4 & 4) == 0) {
    return iVar7;
  }
  if (*(char *)(param_1 + 0x25) == '\0') {
    return iVar7;
  }
  uVar1 = param_3[1];
  if (uVar1 == 0) {
    uVar2 = FUN_00099df8(param_3 + 2);
    *param_3 = uVar2;
    param_3[1] = 0x1f;
    if ((int)uVar2 < 0) {
      uVar1 = 0x1a;
      bVar3 = 0;
      goto LAB_000799b8;
    }
  }
  else {
    uVar2 = *param_3;
    uVar5 = uVar1 - 1;
    param_3[1] = uVar5;
    if ((int)((uVar2 >> (uVar5 & 0xff)) << 0x1f) < 0) {
      uVar5 = 5 - uVar5;
      if ((int)uVar5 < 1) {
        uVar1 = uVar1 - 6;
        bVar3 = 0;
      }
      else {
        if (uVar5 == 0x20) {
          bVar3 = 0;
        }
        else {
          bVar3 = (byte)(uVar2 << (uVar5 & 0xff));
        }
        uVar2 = FUN_00099df8(param_3 + 2);
        uVar1 = param_3[1] + 0x1b;
        *param_3 = uVar2;
      }
LAB_000799b8:
      param_3[1] = uVar1;
      bVar3 = ((byte)(uVar2 >> (uVar1 & 0xff)) | bVar3) & 0x1f;
      goto LAB_00079924;
    }
  }
  bVar3 = 0x1f;
LAB_00079924:
  *(byte *)(param_2 + 0x3fe) = bVar3;
  return iVar7;
}
