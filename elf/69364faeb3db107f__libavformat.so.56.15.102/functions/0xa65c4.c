// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000961a0、FUN_00095f54、av_compare_ts、avio_seek、CARRY4，操作全局量 LAB_000a65f0、LAB_000a6892，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a65c4
// 地址：0xa65c4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_000a65c4(int param_1,int param_2)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined4 uVar7;
  int extraout_r1;
  int iVar8;
  int extraout_r1_00;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  longlong lVar16;
  undefined4 local_58 [2];
  uint local_50;
  int iStack_4c;
  uint local_44;
  undefined4 *local_40;
  undefined **local_3c;
  undefined4 local_38 [5];

  iVar11 = *(int *)(param_1 + 0xc);
  local_3c = &__DT_PLTGOT;
  if (*(int *)(iVar11 + 0x3c) == 0) {
    puVar6 = *(uint **)(param_1 + 0x1c);
    uVar12 = *puVar6;
    if (*(int *)(*(int *)(uVar12 + 8) + 0x34) != 1) goto LAB_000a65f0;
    iVar10 = *(int *)(*(int *)(param_1 + 0x10) + 4);
    iVar10 = FUN_000961a0(iVar10,*(int *)(*(int *)(param_1 + 0x10) + 0x10) - iVar10,local_38);
    if (0x32 < iVar10) {
      *(undefined4 *)(*(int *)(**(int **)(param_1 + 0x1c) + 8) + 0x30) = local_38[0];
      *(undefined4 *)(iVar11 + 0x3c) = 1;
      goto LAB_000a6892;
    }
    *(undefined4 *)(iVar11 + 0x3c) = 0xffffffff;
  }
  else if (*(int *)(iVar11 + 0x3c) == 1) {
LAB_000a6892:
    uVar12 = FUN_00095f54(param_1,param_2);
    return uVar12;
  }
  puVar6 = *(uint **)(param_1 + 0x1c);
  uVar12 = *puVar6;
LAB_000a65f0:
  if (*(int *)(iVar11 + 0x1c) < (int)(uint)(*(int *)(iVar11 + 0x18) == 0)) goto LAB_000a6750;
  while( true ) {
    local_44 = 0xdfb9b0bb;
    iVar10 = *(int *)(iVar11 + 0x44);
    puVar1 = local_58;
    while( true ) {
      uVar4 = 1;
      local_40 = puVar1;
      if (iVar10 != 0) {
        uVar4 = puVar6[1];
        uVar9 = *(undefined4 *)(uVar12 + 0x2c);
        iVar10 = *(int *)(uVar4 + 0xd8);
        *puVar1 = *(undefined4 *)(uVar12 + 0x28);
        puVar1[1] = uVar9;
        iVar10 = av_compare_ts(iVar10,iVar10 >> 0x1f,*(undefined4 *)(uVar4 + 0x28),
                               *(undefined4 *)(uVar4 + 0x2c),*(int *)(uVar12 + 0xd8),
                               *(int *)(uVar12 + 0xd8) >> 0x1f);
        uVar4 = (uint)(iVar10 < 1);
      }
      puVar6 = *(uint **)(iVar11 + 0x30);
      *(undefined4 *)(iVar11 + 0x44) = 1;
      if (puVar6 == (uint *)0x0) {
        uVar4 = uVar4 | *(uint *)(iVar11 + 0x34) & 1;
      }
      else {
        uVar4 = 0;
      }
      *(uint *)(iVar11 + 0x2c) = uVar4;
      if (uVar4 == 0) break;
      uVar15 = avio_seek(*(undefined4 *)(param_1 + 0x10),puVar6,0,0,1);
      uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
      uVar9 = (undefined4)uVar15;
      uVar12 = *(int *)(iVar11 + 0x20) * *(int *)(iVar11 + 0x28);
      local_50 = *(uint *)(iVar11 + 0x18);
      iStack_4c = *(int *)(iVar11 + 0x1c);
      avio_seek(*(undefined4 *)(param_1 + 0x10),uVar12,local_50 + uVar12,
                iStack_4c + ((int)uVar12 >> 0x1f) + (uint)CARRY4(local_50,uVar12),0);
      if (extraout_r1 < 0) {
        avio_seek(*(undefined4 *)(param_1 + 0x10),extraout_r1,uVar9,uVar7,0);
      }
      else {
        uVar5 = avio_rl24(*(undefined4 *)(param_1 + 0x10));
        uVar15 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2,uVar5);
        uVar12 = (uint)uVar15;
        if (-1 < (int)uVar12) {
          iVar8 = *(int *)(iVar11 + 0x24);
          iVar13 = *(int *)(iVar11 + 0x28);
          iVar10 = *(int *)(iVar11 + 0x40) + 1;
          iVar14 = iVar8 * iVar13 + *(int *)(iVar11 + 0x40);
          uVar4 = *(uint *)(param_2 + 0x40);
          *(uint *)(param_2 + 0x40) = uVar4 - 3;
          *(uint *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + -1 + (uint)(2 < uVar4);
          *(int *)(param_2 + 8) = iVar14;
          *(int *)(param_2 + 0xc) = iVar14 >> 0x1f;
          if (0 < iVar8) {
            FUN_000ad56c();
            iVar10 = extraout_r1_00;
          }
          *(int *)(iVar11 + 0x40) = iVar10;
          if (iVar10 == 0) {
            *(int *)(iVar11 + 0x28) = iVar13 + 1;
          }
          uVar5 = *(undefined4 *)(param_1 + 0x10);
          *(undefined4 *)(param_2 + 0x20) = 1;
          avio_seek(uVar5,0,uVar9,uVar7,0);
          return uVar12;
        }
        avio_seek(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar15 >> 0x20),uVar9,uVar7,0);
        if (uVar12 != local_44) {
          return uVar12;
        }
      }
      puVar6 = *(uint **)(param_1 + 0x1c);
      iVar10 = *(int *)(iVar11 + 0x44);
      *(undefined4 *)(iVar11 + 0x30) = 1;
      uVar12 = *puVar6;
      puVar1 = local_40;
    }
    uVar12 = **(uint **)(param_1 + 0x1c);
LAB_000a6750:
    uVar4 = *(uint *)(iVar11 + 8);
    iVar10 = *(int *)(iVar11 + 0xc);
    uVar15 = avio_seek(*(undefined4 *)(param_1 + 0x10),puVar6,0,0,1);
    ppuVar3 = local_3c;
    if (*(int *)(iVar11 + 0x38) != 0) break;
    iVar8 = uVar4 - (uint)uVar15;
    iVar10 = (iVar10 - (int)((ulonglong)uVar15 >> 0x20)) - (uint)(uVar4 < (uint)uVar15);
    uVar2 = CONCAT44(iVar10,iVar8);
    if ((int)(uint)(iVar8 == 0) <= iVar10) goto LAB_000a6774;
    if (*(int *)(iVar11 + 0x10) == 0) {
      uVar9 = *(undefined4 *)(param_1 + 0x10);
      local_50 = 1;
      local_44 = uVar12;
      while (iVar10 = avio_feof(uVar9), iVar10 == 0) {
        iVar10 = avio_rl32(uVar9);
        uVar12 = avio_rl32(uVar9);
        uVar2 = (ulonglong)uVar12;
        if (iVar10 == 0x61746164) {
          uVar12 = local_44;
LAB_000a6912:
          lVar16 = avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
          *(ulonglong *)(iVar11 + 8) = lVar16 + uVar2;
          goto LAB_000a6774;
        }
        uVar4 = uVar12 + *(int *)(iVar11 + 0x48) & 1;
        avio_seek(uVar9,*(int *)(iVar11 + 0x48),uVar4 + uVar12,CARRY4(uVar4,uVar12),local_50);
      }
    }
    else {
      uVar9 = *(undefined4 *)(param_1 + 0x10);
      local_50 = uVar12;
      while (iVar10 = avio_feof(uVar9), iVar10 == 0) {
        avio_read(uVar9,local_38,0x10);
        lVar16 = avio_rl64(uVar9);
        iVar10 = (int)((ulonglong)lVar16 >> 0x20);
        uVar12 = (uint)lVar16;
        if (iVar10 < (int)(uint)(uVar12 < 0x19)) break;
        iVar8 = memcmp(local_38,ppuVar3[0x26e],0x10);
        uVar4 = uVar12 + 7 & 0xfffffff8;
        if (iVar8 == 0) {
          uVar2 = lVar16 - 0x18;
          uVar12 = local_50;
          goto LAB_000a6912;
        }
        avio_skip(uVar9,iVar8,uVar4 - 0x18,
                  iVar10 + (uint)(0xfffffff8 < uVar12) + -1 + (uint)(0x17 < uVar4));
      }
    }
    *(undefined4 *)(iVar11 + 0x34) = 1;
    if ((*(int *)(iVar11 + 0x1c) < (int)(uint)(*(int *)(iVar11 + 0x18) == 0)) ||
       (*(int *)(iVar11 + 0x30) != 0)) {
      return 0xdfb9b0bb;
    }
    puVar6 = *(uint **)(param_1 + 0x1c);
    uVar12 = *puVar6;
  }
  uVar2 = 0x7fffffff;
LAB_000a6774:
  iVar10 = (int)(uVar2 >> 0x20);
  uVar4 = (uint)uVar2;
  iVar11 = *(int *)(*(int *)(uVar12 + 8) + 0x1b0);
  if (iVar11 < 2) {
    uVar12 = 0x1000;
    iVar11 = 0;
  }
  else {
    iVar8 = iVar11;
    if (iVar11 < 0x1000) {
      iVar8 = 0x1000;
    }
    iVar8 = FUN_000ad2d8(iVar8,iVar11);
    uVar12 = iVar8 * iVar11;
    iVar11 = (int)uVar12 >> 0x1f;
  }
  if ((int)((iVar11 - iVar10) - (uint)(uVar12 < uVar4)) < 0 !=
      (SBORROW4(iVar11,iVar10) != SBORROW4(iVar11 - iVar10,(uint)(uVar12 < uVar4)))) {
    uVar4 = uVar12;
  }
  uVar12 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2,uVar4);
  if ((int)uVar12 < 0) {
    return uVar12;
  }
  *(undefined4 *)(param_2 + 0x20) = 0;
  return uVar12;
}
