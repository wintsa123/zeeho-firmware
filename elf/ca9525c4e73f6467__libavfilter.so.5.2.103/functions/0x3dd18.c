// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cbf0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003dd18
// 地址：0x3dd18
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0003dd18(int param_1,undefined1 *param_2,int *param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,uint param_9,uint param_10,undefined4 param_11,
                 undefined4 param_12,int param_13,int param_14)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined1 *puVar17;
  int iVar18;
  byte *pbVar19;
  int *piVar20;
  uint uVar21;
  uint *local_70;
  int local_58;
  uint local_54;
  int *local_44;
  undefined1 *local_40;

  iVar5 = param_14;
  iVar1 = param_13;
  uVar21 = param_10;
  uVar13 = param_9;
  if (param_13 < 0) {
    param_9 = param_9 + param_13;
    local_58 = -param_13;
    param_13 = 0;
  }
  else {
    local_58 = 0;
  }
  if (param_5 < (int)(iVar1 + uVar13)) {
    param_9 = param_5 - param_13;
  }
  if (param_14 < 0) {
    param_10 = param_10 + param_14;
    param_7 = param_7 - param_14 * param_8;
    param_14 = 0;
  }
  if (param_6 < (int)(iVar5 + uVar21)) {
    param_10 = param_6 - param_14;
  }
  uVar13 = param_10;
  if (0 < (int)param_10) {
    uVar13 = param_9;
  }
  if ((0 < (int)uVar13) && ((byte)param_2[3] != 0)) {
    pbVar19 = (byte *)(param_1 + 0x1c);
    piVar20 = (int *)(param_4 + -4);
    pbVar10 = pbVar19 + (*(int *)(param_1 + 8) - 1U | 1);
    iVar1 = (int)((uint)(byte)param_2[3] * 0x10307 + 3) >> 8;
    local_70 = (uint *)(param_1 + 0xc);
    local_44 = param_3;
    do {
      local_40 = param_2 + 4;
      bVar2 = pbVar19[8];
      bVar3 = pbVar19[4];
      uVar11 = *local_70;
      uVar16 = *local_70;
      uVar6 = (1 << bVar3) - 1;
      uVar4 = (1 << bVar2) - 1;
      uVar13 = -param_14 & uVar4;
      uVar21 = uVar6 & -param_13;
      if ((int)param_10 <= (int)uVar13) {
        uVar13 = param_10;
      }
      if ((int)param_9 <= (int)uVar21) {
        uVar21 = param_9;
      }
      piVar20 = piVar20 + 1;
      iVar12 = *piVar20;
      uVar4 = uVar4 & param_10 - uVar13;
      iVar5 = (int)(param_10 - uVar13) >> bVar2;
      uVar6 = uVar6 & param_9 - uVar21;
      iVar7 = (int)(param_9 - uVar21) >> bVar3;
      if (uVar11 != 0) {
        iVar8 = *local_44;
        local_54 = 0;
        puVar17 = local_40;
        do {
          if (((int)(uint)*pbVar19 >> (local_54 & 0xff)) << 0x1f < 0) {
            iVar18 = iVar8 + iVar12 * (param_14 >> bVar2) + uVar16 * (param_13 >> bVar3) + local_54;
            iVar14 = param_7;
            if (uVar13 != 0) {
              FUN_0003cbf0(iVar18,*local_70,*puVar17,iVar1,param_7,param_8,param_11,iVar7,pbVar19[4]
                           ,pbVar19[8],local_58,uVar21,uVar6,uVar13);
              iVar18 = iVar18 + *piVar20;
              iVar14 = param_8 * uVar13 + param_7;
            }
            if (0 < iVar5) {
              uVar9 = (uint)pbVar19[8];
              iVar15 = 0;
              do {
                iVar15 = iVar15 + 1;
                FUN_0003cbf0(iVar18,*local_70,*puVar17,iVar1,iVar14,param_8,param_11,iVar7,
                             pbVar19[4],uVar9,local_58,uVar21,uVar6,1 << uVar9);
                uVar9 = (uint)pbVar19[8];
                iVar14 = iVar14 + (param_8 << uVar9);
                iVar18 = iVar18 + *piVar20;
              } while (iVar15 != iVar5);
            }
            if (uVar4 != 0) {
              FUN_0003cbf0(iVar18,*local_70,*puVar17,iVar1,iVar14,param_8,param_11,iVar7,pbVar19[4],
                           pbVar19[8],local_58,uVar21,uVar6,uVar4);
            }
          }
          puVar17 = puVar17 + 1;
          local_54 = local_54 + 1;
        } while (uVar11 != local_54);
      }
      pbVar19 = pbVar19 + 1;
      local_44 = local_44 + 1;
      local_70 = local_70 + 1;
      param_2 = local_40;
    } while (pbVar10 != pbVar19);
  }
  return;
}
