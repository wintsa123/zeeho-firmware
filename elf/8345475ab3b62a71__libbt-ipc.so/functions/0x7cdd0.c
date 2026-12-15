// 功能：计算 SBC 各子带的 bitneed：按 scale factor、频率/声道表生成位需求数组，累计总 bitneed 并更新最大 bitneed。
// 名称：computeBitneed
// 地址：0x7cdd0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint computeBitneed(int param_1,int param_2,int param_3,int *param_4)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined *puVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;

  uVar7 = (uint)*(byte *)(param_1 + 9);
  iVar4 = uVar7 + 0x18;
  if (param_3 == 0) {
    iVar4 = 0x18;
  }
  pbVar5 = (byte *)(iVar4 + param_1);
  if (*(char *)(param_1 + 0xd) == '\x01') {
    if (uVar7 != 0) {
      pbVar14 = pbVar5 + uVar7;
      pbVar2 = (byte *)(param_2 + -1);
      uVar13 = 0;
      uVar12 = 0;
      uVar7 = 0;
      do {
        pbVar6 = pbVar5 + 1;
        bVar11 = *pbVar5;
        uVar1 = (uint)bVar11;
        pbVar2 = pbVar2 + 1;
        *pbVar2 = bVar11;
        if ((int)uVar12 < (int)(char)bVar11) {
          uVar12 = uVar1;
        }
        if (1 < uVar1) {
          uVar7 = uVar7 + (int)(char)bVar11;
        }
        uVar13 = uVar13 + uVar1 + 2 & 0xff;
        pbVar5 = pbVar6;
      } while (pbVar14 != pbVar6);
      goto LAB_0007ce50;
    }
LAB_0007cec2:
    uVar13 = uVar7;
    uVar12 = uVar7;
  }
  else {
    if (uVar7 == 4) {
      puVar10 = &DAT_000be050 + (uint)*(byte *)(param_1 + 6) * 4;
    }
    else {
      puVar10 = &DAT_000be060 + (uint)*(byte *)(param_1 + 6) * 8;
      if (uVar7 == 0) goto LAB_0007cec2;
    }
    uVar13 = 0;
    pbVar5 = pbVar5 + -1;
    uVar12 = 0;
    uVar1 = 0;
    uVar3 = 0;
    do {
      pbVar5 = pbVar5 + 1;
      bVar11 = *pbVar5;
      iVar4 = (int)(char)bVar11;
      if ((int)uVar12 < iVar4) {
        uVar12 = (uint)bVar11;
        uVar13 = uVar13 + uVar12 + 2 & 0xff;
LAB_0007ce2c:
        iVar4 = iVar4 - (char)puVar10[uVar3];
        uVar8 = iVar4 + 5;
        uVar9 = uVar8;
        if (0 < iVar4) {
          uVar9 = (iVar4 >> 1) + 5;
        }
        if (iVar4 < 1) {
          *(char *)(param_2 + uVar3) = (char)uVar8;
          if ((uVar8 & 0xff) < 2) goto LAB_0007ce48;
        }
        else {
          *(char *)(param_2 + uVar3) = (char)uVar9;
        }
        uVar1 = uVar1 + uVar9;
      }
      else {
        uVar13 = iVar4 + 2 + uVar13 & 0xff;
        if (iVar4 != 0) goto LAB_0007ce2c;
        *(byte *)(param_2 + uVar3) = bVar11;
      }
LAB_0007ce48:
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar7);
    uVar7 = uVar1;
  }
LAB_0007ce50:
  bVar11 = (byte)uVar12;
  if (uVar12 < *(byte *)(param_1 + 0x50)) {
    bVar11 = *(byte *)(param_1 + 0x50);
  }
  *(byte *)(param_1 + 0x50) = bVar11;
  *param_4 = uVar13 + *param_4;
  return uVar7;
}
