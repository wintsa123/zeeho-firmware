// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019fdc、LZCOUNT、FUN_0001a030、FUN_0001abb8，操作全局量 DAT_0003a994、DAT_0003a99c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ca60
// 地址：0x1ca60
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_0001ca60(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
                int param_13,short param_14,int param_15)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  short sVar14;
  int iVar15;
  undefined2 *local_8c;
  int *local_88;
  int local_84;
  int local_7c;
  short local_78;
  short local_6c;
  uint local_34;
  int local_30 [3];

  local_30[0] = 0;
  local_30[1] = 0;
  if (param_7 + 2 < param_6) {
    FUN_00019fdc(param_10,param_13,3);
  }
  if (param_13 == 0) {
    sVar3 = *(short *)(&DAT_0003a994 + param_12 * 2);
    sVar2 = *(short *)(&DAT_0003a99c + param_12 * 2);
  }
  else {
    sVar3 = 0x1333;
    sVar2 = 0;
  }
  if (param_3 <= param_2) {
    local_84 = 0;
LAB_0001cd06:
    if (param_15 != 0) {
      local_84 = 0;
    }
    return local_84;
  }
  iVar15 = *param_1;
  local_84 = 0;
  local_7c = param_11 * (param_3 - param_2) * -3;
  iVar10 = 0;
  iVar13 = param_2;
LAB_0001caf4:
  local_6c = -0x2400;
  iVar6 = iVar13;
  if (0x13 < iVar13) {
    iVar6 = 0x14;
  }
  iVar12 = 0;
  local_88 = local_30;
  do {
    iVar4 = iVar15 * iVar12 + iVar13;
    sVar14 = *(short *)(param_5 + iVar4 * 2);
    iVar5 = (int)*(short *)(param_4 + iVar4 * 2);
    sVar8 = local_6c;
    if (-0x2400 < sVar14) {
      sVar8 = sVar14;
    }
    iVar7 = (int)sVar14 - (int)param_14;
    if (iVar7 < -0x7000) {
      iVar7 = -0x7000;
    }
    else {
      iVar7 = (int)(short)iVar7;
    }
    iVar9 = (iVar5 * 0x80 - ((int)sVar2 * (int)sVar8 + 0x80 >> 8)) - iVar10;
    uVar11 = iVar9 + 0x10000 >> 0x11;
    if ((((uint)(iVar5 < iVar7) & uVar11 >> 0x1f) != 0) &&
       (uVar11 = uVar11 + (iVar7 - iVar5 >> 10), 0 < (int)uVar11)) {
      uVar11 = 0;
    }
    iVar5 = param_6 - (*(int *)(param_10 + 0x14) -
                      (0x20 - LZCOUNT(*(undefined4 *)(param_10 + 0x1c))));
    iVar7 = iVar5 + local_7c;
    local_34 = uVar11;
    if (iVar7 < 0x1e && param_2 != iVar13) {
      if ((iVar7 < 0x18) && (0 < (int)uVar11)) {
        local_34 = 1;
      }
      if (iVar7 < 0x10) {
        local_34 = local_34 | (int)local_34 >> 0x1f;
      }
    }
    if (1 < iVar13 && param_15 != 0) {
      local_34 = local_34 & (int)local_34 >> 0x1f;
    }
    if (iVar5 < 0xf) {
      uVar1 = (int)local_34 >> 0x1f;
      if (1 < iVar5) {
        if (0 < (int)local_34) {
          local_34 = 1;
        }
        local_34 = local_34 | (int)local_34 >> 0x1f;
        FUN_0001a030(param_10,local_34 << 1 ^ uVar1,&DAT_0003a9a4,2);
        goto LAB_0001cca6;
      }
      if (iVar5 == 1) {
        local_34 = local_34 & uVar1;
        FUN_00019fdc(param_10,-local_34);
        goto LAB_0001cca6;
      }
      iVar5 = -0x20000;
      sVar14 = -4;
      local_78 = -0x400;
      local_34 = 0xffffffff;
    }
    else {
      FUN_0001abb8(param_10,&local_34,(uint)*(byte *)(param_8 + iVar6 * 2) << 7,
                   (uint)*(byte *)(param_8 + iVar6 * 2 + 1) << 6);
LAB_0001cca6:
      iVar15 = *param_1;
      iVar4 = iVar15 * iVar12 + iVar13;
      local_78 = (short)((local_34 & 0x3f) << 10);
      sVar14 = (short)((local_34 << 0x12) >> 0x10);
      iVar5 = local_34 << 0x11;
    }
    local_8c = (undefined2 *)(param_5 + iVar4 * 2);
    iVar7 = uVar11 - local_34;
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    local_84 = local_84 + iVar7;
    iVar7 = iVar10 + ((int)sVar2 * (int)sVar8 + 0x80 >> 8) + iVar5;
    *(short *)(param_9 + iVar4 * 2) = (short)(iVar9 + 0x40 >> 7) - local_78;
    iVar12 = iVar12 + 1;
    if (iVar7 < -0x380000) {
      iVar7 = -0x380000;
    }
    *local_8c = (short)(iVar7 + 0x40 >> 7);
    *local_88 = (iVar10 + iVar5) - (int)sVar3 * (int)sVar14;
    if (param_11 <= iVar12) break;
    iVar10 = local_88[1];
    local_88 = local_88 + 1;
  } while( true );
  iVar13 = iVar13 + 1;
  local_7c = local_7c + param_11 * 3;
  if (param_3 == iVar13) goto LAB_0001cd06;
  iVar10 = local_30[0];
  goto LAB_0001caf4;
}
