// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007c830、av_log、FUN_003e7d00、FUN_003e7f94、FUN_00340694，使用字符串 "error parsing ADX header "，并访问全局量 LAB_0007cc4c，根据条件分支处理。
// 名称：FUN_0007ca44
// 地址：0x7ca44
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0007ca44(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int extraout_r1;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  ushort *puVar18;
  int *piVar19;
  int iVar20;
  uint uVar21;
  int *piVar22;
  ushort *local_64;
  int local_4c;
  int local_48;
  int local_2c [2];

  piVar19 = *(int **)(param_1 + 0x3c);
  iVar15 = *(int *)(param_4 + 0x1c);
  if (piVar19[6] != 0) {
    *param_3 = 0;
    return iVar15;
  }
  puVar18 = *(ushort **)(param_4 + 0x18);
  if (piVar19[5] == 0 && 1 < iVar15) {
    if ((ushort)(*puVar18 << 8 | *puVar18 >> 8) != 0x8000) {
      return -0x41444e49;
    }
    iVar3 = FUN_0007c830(param_1,puVar18,iVar15,local_2c,piVar19 + 8);
    if (iVar3 < 0) {
      av_log(param_1,0x10,"error parsing ADX header\n");
      return -0x41444e49;
    }
    iVar3 = *(int *)(param_1 + 0x1a0);
    piVar19[5] = 1;
    *piVar19 = iVar3;
    if (iVar15 < local_2c[0]) {
      return -0x41444e49;
    }
    local_64 = (ushort *)((int)puVar18 + local_2c[0]);
    iVar4 = iVar15 - local_2c[0];
  }
  else {
    if (piVar19[5] == 0) {
      return -0x41444e49;
    }
    iVar3 = *piVar19;
    local_64 = puVar18;
    iVar4 = iVar15;
  }
  local_48 = FUN_003e7d00(iVar4,iVar3 * 0x12);
  if ((local_48 == 0) || (FUN_003e7f94(iVar4,*(int *)(param_1 + 0x1a0) * 0x12), extraout_r1 != 0)) {
    if ((iVar4 < 4) || (-1 < (int)((uint)*local_64 << 0x18))) {
      return -0x41444e49;
    }
    piVar19[6] = 1;
    *param_3 = 0;
    iVar3 = *(int *)(param_4 + 0x1c);
  }
  else {
    *(int *)(param_2 + 0x4c) = local_48 << 5;
    iVar3 = FUN_00340694(param_1,param_2,0);
    if (-1 < iVar3) {
      iVar9 = *piVar19;
      iVar4 = *(int *)(param_2 + 0x40);
      iVar3 = *(int *)(param_4 + 0x18);
      local_4c = 0;
      do {
        local_48 = local_48 + -1;
        if (iVar9 < 1) {
          puVar10 = local_64;
LAB_0007cc4c:
          local_64 = puVar10;
          if (piVar19[6] == 0) {
            local_4c = local_4c + 0x20;
          }
        }
        else {
          if (0x11 < (int)puVar18 + (iVar15 - (int)local_64)) {
            piVar22 = (int *)(iVar4 + -4);
            puVar10 = local_64 + iVar9 * 9;
            piVar14 = piVar19;
            do {
              piVar22 = piVar22 + 1;
              uVar11 = (uint)*local_64 << 8;
              uVar1 = (uint)(*local_64 >> 8);
              if ((int)((uVar11 | uVar1) << 0x10) < 0) break;
              uVar2 = 0;
              puVar5 = (undefined2 *)(*piVar22 + local_4c * 2);
              iVar12 = piVar19[9];
              iVar20 = piVar19[8];
              puVar6 = puVar5;
              uVar7 = piVar14[1];
              uVar17 = piVar14[2];
              while( true ) {
                uVar16 = uVar7;
                uVar7 = uVar2 >> 3;
                uVar21 = uVar2 & 7;
                uVar2 = uVar2 + 4;
                uVar7 = *(uint *)((int)local_64 + uVar7 + 2);
                if (0x87 < uVar2) {
                  uVar2 = 0x88;
                }
                iVar13 = uVar17 * iVar12 +
                         (uVar11 & 0xffff | uVar1) *
                         ((int)((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                                 (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << uVar21) >> 0x1c) *
                         0x1000 + uVar16 * iVar20;
                iVar8 = iVar13 >> 0xc;
                uVar7 = iVar13 >> 0x1f ^ 0x7fff;
                if ((iVar8 + 0x8000U & 0xffff0000) == 0) {
                  uVar7 = (uint)(short)iVar8;
                }
                *puVar6 = (short)uVar7;
                if (puVar6 + 1 == puVar5 + 0x20) break;
                puVar6 = puVar6 + 1;
                uVar17 = uVar16;
              }
              local_64 = local_64 + 9;
              piVar14[1] = uVar7;
              piVar14[2] = uVar16;
              if (local_64 == puVar10) goto LAB_0007cc4c;
              piVar14 = piVar14 + 2;
            } while (0x11 < (int)puVar18 + (iVar15 - (int)local_64));
          }
          iVar12 = *(int *)(param_4 + 0x1c);
          piVar19[6] = 1;
          local_64 = (ushort *)(iVar3 + iVar12);
        }
      } while (local_48 != 0);
      *(int *)(param_2 + 0x4c) = local_4c;
      iVar3 = (int)local_64 - iVar3;
      *param_3 = 1;
    }
  }
  return iVar3;
}
