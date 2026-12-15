// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d64d0、LAB_0002e9b4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002e954
// 地址：0x2e954
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0002e954(undefined2 *param_1,int *param_2,byte *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;

  iVar1 = DAT_000d64d0;
  if (((param_1 == (undefined2 *)0x0) || (param_2 == (int *)0x0)) || (param_4 == (int *)0x0)) {
    iVar1 = -1;
  }
  else if (param_3 == (byte *)0x0) {
    *param_2 = 0;
    *param_4 = 0;
    iVar1 = 0;
  }
  else {
    pbVar12 = param_3 + *param_4;
    puVar5 = (undefined2 *)((*param_2 - (*param_2 >> 0x1f) & 0xfffffffeU) + (int)param_1);
    puVar4 = param_1;
    pbVar8 = param_3;
    while (pbVar8 < pbVar12) {
      uVar2 = (uint)*pbVar8;
      if (uVar2 < 0x80) {
        iVar11 = 0;
      }
      else {
        if (uVar2 < 0xc0) {
LAB_0002e9b4:
          *param_2 = (int)puVar4 - (int)param_1;
          *param_4 = (int)pbVar8 - (int)param_3;
          return -2;
        }
        if (uVar2 < 0xe0) {
          uVar2 = uVar2 & 0x1f;
          iVar11 = 1;
        }
        else if (uVar2 < 0xf0) {
          uVar2 = uVar2 & 0xf;
          iVar11 = 2;
        }
        else {
          if (0xf7 < uVar2) goto LAB_0002e9b4;
          uVar2 = uVar2 & 7;
          iVar11 = 3;
        }
      }
      if ((int)pbVar12 - (int)(pbVar8 + 1) < iVar11) break;
      pbVar6 = pbVar8 + 1;
      while ((pbVar7 = pbVar6, pbVar6 != pbVar8 + iVar11 + 1 && (pbVar6 != pbVar12))) {
        pbVar7 = pbVar6 + 1;
        if ((*pbVar6 & 0xc0) != 0x80) break;
        uVar2 = *pbVar6 & 0x3f | uVar2 << 6;
        pbVar6 = pbVar7;
      }
      if (uVar2 < 0x10000) {
        if (puVar5 <= puVar4) break;
        if (iVar1 == 0) {
          *(char *)puVar4 = (char)uVar2;
          *(char *)((int)puVar4 + 1) = (char)(uVar2 >> 8);
          puVar4 = puVar4 + 1;
        }
        else {
          *puVar4 = (short)uVar2;
          puVar4 = puVar4 + 1;
        }
      }
      else {
        if ((0x10ffff < uVar2) || (puVar5 <= puVar4 + 1)) break;
        uVar9 = (uVar2 - 0x10000 & 0x3ffffff) >> 10;
        uVar10 = uVar9 | 0xd800;
        uVar3 = uVar2 & 0x3ff | 0xdc00;
        if (iVar1 == 0) {
          *(char *)puVar4 = (char)uVar9;
          *(char *)(puVar4 + 1) = (char)(uVar2 & 0x3ff);
          *(char *)((int)puVar4 + 1) = (char)(uVar10 >> 8);
          *(char *)((int)puVar4 + 3) = (char)(uVar3 >> 8);
          puVar4 = puVar4 + 2;
        }
        else {
          *puVar4 = (short)uVar10;
          puVar4[1] = (short)uVar3;
          puVar4 = puVar4 + 2;
        }
      }
      pbVar8 = pbVar7;
    }
    *param_2 = (int)puVar4 - (int)param_1;
    *param_4 = (int)pbVar8 - (int)param_3;
    iVar1 = *param_2;
  }
  return iVar1;
}
