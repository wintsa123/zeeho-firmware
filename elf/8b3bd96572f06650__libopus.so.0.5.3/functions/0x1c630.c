// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e890，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001c630
// 地址：0x1c630
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001c630(int *param_1,short *param_2,int *param_3,int param_4,int param_5,short *param_6)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  short *psVar7;
  short *psVar8;
  int iVar9;
  short *psVar10;
  undefined2 *puVar12;
  undefined2 *puVar11;
  int *piVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  short sStack_62;
  uint local_60;
  int *local_5c;
  int local_58;
  int local_54;
  undefined1 *local_50;
  int *local_4c;
  int *local_48;
  int local_44;
  int *local_40;
  short local_3a;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  local_54 = param_4;
  local_58 = param_5 * 2;
  iVar15 = (param_5 + param_4) * 2;
  iVar6 = -(param_5 * 2 + 7U & 0xfffffff8);
  local_5c = param_1;
  local_4c = param_3;
  local_50 = (undefined1 *)((int)&local_60 + (iVar6 - (iVar15 + 7U & 0xfffffff8)));
  if (param_5 < 1) {
    iVar9 = 0;
  }
  else {
    psVar8 = (short *)((int)&sStack_62 + iVar6);
    psVar7 = param_2 + param_5;
    do {
      psVar7 = psVar7 + -1;
      psVar8 = psVar8 + 1;
      *psVar8 = *psVar7;
    } while (psVar7 != param_2);
    psVar7 = param_6 + param_5;
    psVar8 = (short *)(local_50 + -2);
    do {
      psVar7 = psVar7 + -1;
      psVar8 = psVar8 + 1;
      *psVar8 = -*psVar7;
    } while (psVar7 != param_6);
    iVar9 = param_5;
  }
  if (iVar9 < param_5 + param_4) {
    puVar11 = (undefined2 *)(local_50 + iVar9 * 2);
    do {
      puVar12 = puVar11 + 1;
      *puVar11 = 0;
      puVar11 = puVar12;
    } while (puVar12 != (undefined2 *)(local_50 + iVar15));
  }
  if (local_54 < 4) {
    iVar15 = 0;
  }
  else {
    local_48 = &local_38;
    local_60 = local_54 - 4U >> 2;
    local_44 = -local_58;
    local_40 = local_5c + local_60 * 4 + 4;
    piVar13 = local_5c;
    psVar7 = (short *)(local_50 + local_58);
    piVar16 = local_4c;
    do {
      local_2c = piVar13[3];
      local_38 = *piVar13;
      piVar14 = piVar13 + 4;
      local_34 = piVar13[1];
      local_30 = piVar13[2];
      FUN_0001e890((int)&local_60 + iVar6,(int)psVar7 + local_44,local_48,param_5);
      sVar1 = *param_2;
      sVar2 = param_2[1];
      *piVar16 = local_38;
      local_3a = param_2[2];
      sVar3 = -(short)(local_38 + 0x800 >> 0xc);
      local_34 = (int)sVar3 * (int)sVar1 + local_34;
      piVar16[1] = local_34;
      *psVar7 = sVar3;
      sVar4 = -(short)(local_34 + 0x800 >> 0xc);
      psVar7[1] = sVar4;
      iVar15 = (int)sVar3 * (int)sVar2 + (int)sVar4 * (int)sVar1 + local_30;
      piVar16[2] = iVar15;
      sVar5 = -(short)(iVar15 + 0x800 >> 0xc);
      psVar7[2] = sVar5;
      iVar15 = (int)sVar3 * (int)local_3a +
               (int)sVar4 * (int)sVar2 + (int)sVar5 * (int)sVar1 + local_2c;
      piVar16[3] = iVar15;
      psVar7[3] = -(short)(iVar15 + 0x800 >> 0xc);
      piVar13 = piVar14;
      psVar7 = psVar7 + 4;
      piVar16 = piVar16 + 4;
    } while (piVar14 != local_40);
    iVar15 = (local_60 + 1) * 4;
  }
  if (iVar15 < local_54) {
    puVar11 = (undefined2 *)(local_50 + (iVar15 + param_5) * 2);
    do {
      iVar9 = local_5c[iVar15];
      if (0 < param_5) {
        psVar7 = (short *)((int)puVar11 - local_58);
        psVar8 = (short *)((int)&local_60 + iVar6);
        do {
          psVar10 = psVar8 + 1;
          iVar9 = iVar9 - (int)*psVar8 * (int)*psVar7;
          psVar7 = psVar7 + 1;
          psVar8 = psVar10;
        } while ((short *)((int)&local_60 + local_58 + iVar6) != psVar10);
      }
      *puVar11 = (short)(iVar9 + 0x800 >> 0xc);
      local_4c[iVar15] = iVar9;
      iVar15 = iVar15 + 1;
      puVar11 = puVar11 + 1;
    } while (local_54 != iVar15);
  }
  if (0 < param_5) {
    local_4c = local_4c + local_54;
    psVar7 = param_6;
    do {
      local_4c = local_4c + -1;
      psVar8 = psVar7 + 1;
      *psVar7 = (short)*local_4c;
      psVar7 = psVar8;
    } while ((short *)(local_58 + (int)param_6) != psVar8);
  }
  return;
}
