// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "Dquant for P-frame "，并访问全局量 DAT_0043f8b8，根据条件分支处理。
// 名称：FUN_0030272c
// 地址：0x30272c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0030272c(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int local_58 [4];
  int local_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;

  iVar11 = *(int *)(param_1 + 0x2cc);
  uVar2 = *(uint *)(param_1 + 0x10b4);
  iVar9 = *(int *)(param_1 + 0x10b0) * iVar11 + *(int *)(param_1 + 0x10ac);
  if (uVar2 == 0) {
    uVar10 = *(uint *)(param_1 + 0x170c);
    uVar5 = *(uint *)(param_1 + 0x1714);
    uVar2 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar10 >> 3));
    uVar6 = (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18) << (uVar10 & 7);
    if ((uVar6 & 0xaa800000) == 0) {
      uVar2 = 1;
      do {
        uVar6 = uVar6 >> 0x18;
        uVar8 = (uint)(byte)(&DAT_0043f8b8)[uVar6];
        if (uVar8 < 9) {
          uVar10 = uVar10 + uVar8;
        }
        else {
          uVar10 = uVar10 + 8;
        }
        if (uVar5 <= uVar10) {
          uVar10 = uVar5;
        }
        if (uVar8 != 9) {
          uVar2 = uVar2 << ((int)(uVar8 - 1) >> 1 & 0xffU) | (uint)(byte)(&DAT_0043f5b8)[uVar6];
          break;
        }
        uVar8 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar10 >> 3));
        uVar2 = (uint)(byte)(&DAT_0043f5b8)[uVar6] | uVar2 << 4;
        uVar6 = (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                uVar8 >> 0x18) << (uVar10 & 7);
      } while (uVar10 < uVar5 && uVar2 < 0x8000000);
      *(uint *)(param_1 + 0x170c) = uVar10;
    }
    else {
      if (uVar10 + (byte)(&DAT_0043f8b8)[uVar6 >> 0x18] <= uVar5) {
        uVar5 = uVar10 + (byte)(&DAT_0043f8b8)[uVar6 >> 0x18];
      }
      *(uint *)(param_1 + 0x170c) = uVar5;
      uVar2 = (byte)(&DAT_0043f7b8)[uVar6 >> 0x18] + 1;
    }
    *(uint *)(param_1 + 0x10b4) = uVar2;
    if (*(uint *)(param_1 + 0x2dc) < uVar2) {
      return -1;
    }
  }
  *(uint *)(param_1 + 0x10b4) = uVar2 - 1;
  if (uVar2 - 1 != 0) {
    return 6;
  }
  if (*(int *)(param_1 + 0x1d98) == 0) {
    iVar11 = 0;
    if (*(int *)(param_1 + 0x1da4) != 0) {
      iVar11 = *(int *)(*(int *)(param_1 + 0x1d24) + (iVar9 + 0x3fffffff) * 4);
    }
    goto LAB_003028a8;
  }
  iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_48 = 0;
  local_58[0] = 0;
  local_58[1] = iStack_44;
  local_58[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_58[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_40 = 0;
  iStack_3c = iStack_44;
  local_38 = 0;
  iStack_34 = iStack_44;
  local_30 = 0;
  iStack_2c = iStack_44;
  if (*(int *)(param_1 + 0x1da4) == 0) {
    iVar3 = *(int *)(param_1 + 0x1d24);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x1d24);
    iVar7 = *(int *)(iVar3 + (iVar9 + 0x3fffffff) * 4);
    local_58[iVar7] = local_58[iVar7] + 1;
  }
  iVar9 = iVar9 - iVar11;
  iVar11 = *(int *)(iVar3 + iVar9 * 4);
  iVar9 = iVar9 * 4;
  iVar7 = *(int *)(param_1 + 0x1da0);
  local_58[iVar11] = local_58[iVar11] + 1;
  if (iVar7 != 0) {
    iVar11 = *(int *)(iVar3 + iVar9 + 4);
    local_58[iVar11] = local_58[iVar11] + 1;
  }
  if (*(int *)(param_1 + 0x1d94) != 0) {
    iVar9 = *(int *)(iVar9 + iVar3 + -4);
    local_58[iVar9] = local_58[iVar9] + 1;
  }
  if (local_58[0] < 1) {
    iVar9 = 0;
    if (0 < local_58[1]) goto LAB_00302808;
LAB_00302aa8:
    iVar11 = 0;
  }
  else {
    if (local_58[0] != 1) {
      iVar11 = 0;
      goto LAB_003028a8;
    }
    iVar9 = 1;
    if (local_58[1] < 2) goto LAB_00302aa8;
LAB_00302808:
    if (local_58[1] != 1) {
      iVar11 = 1;
      goto LAB_003028a8;
    }
    iVar11 = 1;
    iVar9 = 1;
  }
  if (iVar9 < local_58[2]) {
    if (local_58[2] != 1) {
      iVar11 = 2;
      goto LAB_003028a8;
    }
    iVar11 = 2;
    iVar9 = 1;
  }
  if (iVar9 < local_58[3]) {
    if (local_58[3] != 1) {
      iVar11 = 3;
      goto LAB_003028a8;
    }
    iVar11 = 3;
    iVar9 = 1;
  }
  if (iVar9 < local_48) {
    if (local_48 != 1) {
      iVar11 = 4;
      goto LAB_003028a8;
    }
    iVar11 = 4;
    iVar9 = 1;
  }
  if (iVar9 < iStack_44) {
    if (iStack_44 != 1) {
      iVar11 = 5;
      goto LAB_003028a8;
    }
    iVar11 = 5;
    iVar9 = 1;
  }
  if (iVar9 < local_40) {
    if (local_40 != 1) {
      iVar11 = 6;
      goto LAB_003028a8;
    }
    iVar11 = 6;
    iVar9 = 1;
  }
  if (iVar9 < iStack_3c) {
    if (iStack_3c != 1) {
      iVar11 = 7;
      goto LAB_003028a8;
    }
    iVar11 = 7;
    iVar9 = 1;
  }
  if (iVar9 < local_38) {
    if (local_38 != 1) {
      iVar11 = 8;
      goto LAB_003028a8;
    }
    iVar11 = 8;
    iVar9 = 1;
  }
  if (iVar9 < iStack_34) {
    if (iStack_34 != 1) {
      iVar11 = 9;
      goto LAB_003028a8;
    }
    iVar11 = 9;
    iVar9 = 1;
  }
  if (iVar9 < local_30) {
    if (local_30 != 1) {
      iVar11 = 10;
      goto LAB_003028a8;
    }
    iVar11 = 10;
    iVar9 = 1;
  }
  if (iVar9 < iStack_2c) {
    iVar11 = 0xb;
  }
LAB_003028a8:
  iVar9 = *(int *)(param_1 + 0x1704);
  uVar2 = *(uint *)(param_1 + 0x170c);
  if (*(int *)(param_1 + 0x7a8) == 2) {
    uVar10 = *(uint *)(param_1 + 0x1714);
    uVar5 = *(uint *)(iVar9 + (uVar2 >> 3));
    uVar5 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
             uVar5 >> 0x18) << (uVar2 & 7)) >> 0x19;
    iVar3 = *(int *)((uint)(byte)(&UNK_00519994)[iVar11] * 0x10 + 0xa0f1ec);
    iVar11 = (int)*(short *)(iVar3 + uVar5 * 4);
    uVar2 = (int)*(short *)(iVar3 + uVar5 * 4 + 2) + uVar2;
    if (uVar10 <= uVar2) {
      uVar2 = uVar10;
    }
    *(uint *)(param_1 + 0x170c) = uVar2;
    if (iVar11 < 0xff) {
      return iVar11;
    }
    uVar1 = *(undefined4 *)(param_1 + 0x254);
    uVar5 = *(uint *)(iVar9 + (uVar2 >> 3));
    pcVar4 = "Dquant for P-frame\n";
    uVar5 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
             uVar5 >> 0x18) << (uVar2 & 7)) >> 0x19;
  }
  else {
    uVar10 = *(uint *)(param_1 + 0x1714);
    uVar5 = *(uint *)(iVar9 + (uVar2 >> 3));
    uVar5 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
             uVar5 >> 0x18) << (uVar2 & 7)) >> 0x1a;
    iVar3 = *(int *)(&DAT_00a0f25c + (uint)(byte)(&DAT_005199a0)[iVar11] * 0x10);
    iVar11 = (int)*(short *)(iVar3 + uVar5 * 4);
    uVar2 = (int)*(short *)(iVar3 + uVar5 * 4 + 2) + uVar2;
    if (uVar10 <= uVar2) {
      uVar2 = uVar10;
    }
    *(uint *)(param_1 + 0x170c) = uVar2;
    if (iVar11 < 0xff) {
      return iVar11;
    }
    uVar1 = *(undefined4 *)(param_1 + 0x254);
    uVar5 = *(uint *)(iVar9 + (uVar2 >> 3));
    pcVar4 = "Dquant for B-frame\n";
    uVar5 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
             uVar5 >> 0x18) << (uVar2 & 7)) >> 0x1a;
  }
  uVar2 = uVar2 + (int)*(short *)(iVar3 + uVar5 * 4 + 2);
  if (uVar2 <= uVar10) {
    uVar10 = uVar2;
  }
  *(uint *)(param_1 + 0x170c) = uVar10;
  av_log(uVar1,0x10,pcVar4);
  return 0;
}
