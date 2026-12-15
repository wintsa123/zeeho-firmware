// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bc2f8、av_log，使用字符串 "CABAC_MAX_BIN : %d "，并访问全局量 LAB_001bfd26，根据条件分支处理。
// 名称：FUN_001bfcf4
// 地址：0x1bfcf4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001bfcf4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;

  iVar13 = *(int *)(param_1 + 0x88);
  iVar5 = FUN_001bc2f8(iVar13 + 0xe0,iVar13 + 0x1f,param_3,param_4,param_4);
  iVar6 = FUN_001bc2f8(*(int *)(param_1 + 0x88) + 0xe0,*(int *)(param_1 + 0x88) + 0x1f);
  if (iVar5 == 0) {
    if (iVar6 == 0) {
LAB_001bfd26:
      *(undefined2 *)(iVar13 + 0x7a24) = 0;
      goto LAB_001bfd30;
    }
    iVar5 = FUN_001bc2f8(*(int *)(param_1 + 0x88) + 0xe0,*(int *)(param_1 + 0x88) + 0x22);
    iVar6 = iVar6 + iVar5;
LAB_001c000a:
    *(undefined2 *)(iVar13 + 0x7a24) = 0;
  }
  else {
    iVar10 = FUN_001bc2f8(*(int *)(param_1 + 0x88) + 0xe0,*(int *)(param_1 + 0x88) + 0x22);
    iVar5 = iVar5 + iVar10;
    if (iVar6 == 0) {
      iVar6 = 0;
      if (iVar5 == 1) {
LAB_001bff1e:
        iVar5 = *(int *)(param_1 + 0x88);
        uVar9 = *(int *)(iVar5 + 0xe0) * 2;
        *(uint *)(iVar5 + 0xe0) = uVar9;
        if ((uVar9 & 0xffff) == 0) {
          pbVar7 = *(byte **)(iVar5 + 0xf0);
          bVar1 = pbVar7[1];
          bVar2 = *pbVar7;
          if (pbVar7 < *(byte **)(iVar5 + 0xf4)) {
            *(byte **)(iVar5 + 0xf0) = pbVar7 + 2;
          }
          uVar9 = (uVar9 + (uint)bVar1 * 2 + (uint)bVar2 * 0x200) - 0xffff;
        }
        iVar10 = uVar9 + *(int *)(iVar5 + 0xe4) * -0x20000;
        *(int *)(iVar5 + 0xe0) = iVar10 + (*(int *)(iVar5 + 0xe4) * 0x20000 & iVar10 >> 0x1f);
        uVar4 = (ushort)(iVar10 >> 0x1f);
        *(ushort *)(iVar13 + 0x7a24) = ~uVar4 - uVar4;
      }
      else {
        iVar6 = 0;
        if (iVar5 != 2) {
          if (iVar5 != 0) goto LAB_001bfd30;
          goto LAB_001bfd26;
        }
LAB_001bfd76:
        iVar10 = *(int *)(param_1 + 0x88);
        uVar9 = 1;
        iVar11 = 2;
        iVar5 = *(int *)(iVar10 + 0xe0);
        uVar12 = *(int *)(iVar10 + 0xe4) * 0x20000;
        do {
          uVar8 = iVar5 * 2;
          uVar3 = uVar9 & 0xff;
          *(uint *)(iVar10 + 0xe0) = uVar8;
          if ((uVar8 & 0xffff) == 0) {
            pbVar7 = *(byte **)(iVar10 + 0xf0);
            uVar8 = (uVar8 + (uint)pbVar7[1] * 2 + (uint)*pbVar7 * 0x200) - 0xffff;
            *(uint *)(iVar10 + 0xe0) = uVar8;
            if (pbVar7 < *(byte **)(iVar10 + 0xf4)) {
              *(byte **)(iVar10 + 0xf0) = pbVar7 + 2;
            }
          }
          iVar5 = uVar8 + *(int *)(iVar10 + 0xe4) * -0x20000;
          if ((int)uVar8 < (int)uVar12) {
            uVar9 = uVar9 - 1;
            goto LAB_001bfdd2;
          }
          uVar9 = uVar9 + 1;
          iVar11 = iVar11 + (1 << uVar3);
          *(int *)(iVar10 + 0xe0) = iVar5;
        } while (uVar9 != 0x1f);
        av_log(*(undefined4 *)(param_1 + 4),0x10,"CABAC_MAX_BIN : %d\n");
        iVar10 = *(int *)(param_1 + 0x88);
        uVar9 = 0x1e;
        uVar8 = *(uint *)(iVar10 + 0xe0);
        uVar12 = *(int *)(iVar10 + 0xe4) << 0x11;
LAB_001bfdd2:
        do {
          uVar8 = uVar8 * 2;
          *(uint *)(iVar10 + 0xe0) = uVar8;
          if ((uVar8 & 0xffff) == 0) {
            pbVar7 = *(byte **)(iVar10 + 0xf0);
            uVar8 = (uVar8 + (uint)pbVar7[1] * 2 + (uint)*pbVar7 * 0x200) - 0xffff;
            if (pbVar7 < *(byte **)(iVar10 + 0xf4)) {
              *(byte **)(iVar10 + 0xf0) = pbVar7 + 2;
            }
          }
          if ((int)uVar12 <= (int)uVar8) {
            uVar8 = uVar8 - uVar12;
            iVar11 = iVar11 + (1 << (uVar9 & 0xff));
          }
          bVar14 = uVar9 != 0;
          uVar9 = uVar9 - 1;
        } while (bVar14);
        uVar8 = uVar8 * 2;
        *(uint *)(iVar10 + 0xe0) = uVar8;
        if ((uVar8 & 0xffff) == 0) {
          pbVar7 = *(byte **)(iVar10 + 0xf0);
          bVar1 = pbVar7[1];
          bVar2 = *pbVar7;
          if (pbVar7 < *(byte **)(iVar10 + 0xf4)) {
            *(byte **)(iVar10 + 0xf0) = pbVar7 + 2;
          }
          uVar8 = (uVar8 + (uint)bVar1 * 2 + (uint)bVar2 * 0x200) - 0xffff;
        }
        iVar5 = uVar8 - uVar12;
        uVar4 = (ushort)(iVar5 >> 0x1f);
        *(uint *)(iVar10 + 0xe0) = iVar5 + (iVar5 >> 0x1f & uVar12);
        *(ushort *)(iVar13 + 0x7a24) = (-(short)iVar11 ^ uVar4) - uVar4;
      }
    }
    else {
      iVar10 = FUN_001bc2f8(*(int *)(param_1 + 0x88) + 0xe0,*(int *)(param_1 + 0x88) + 0x22);
      iVar6 = iVar6 + iVar10;
      if (iVar5 == 2) goto LAB_001bfd76;
      if (iVar5 < 3) {
        if (iVar5 == 0) goto LAB_001c000a;
        if (iVar5 == 1) goto LAB_001bff1e;
      }
    }
  }
  if (iVar6 == 1) {
    iVar6 = *(int *)(param_1 + 0x88);
    uVar9 = *(int *)(iVar6 + 0xe0) * 2;
    *(uint *)(iVar6 + 0xe0) = uVar9;
    if ((uVar9 & 0xffff) == 0) {
      pbVar7 = *(byte **)(iVar6 + 0xf0);
      bVar1 = pbVar7[1];
      bVar2 = *pbVar7;
      if (pbVar7 < *(byte **)(iVar6 + 0xf4)) {
        *(byte **)(iVar6 + 0xf0) = pbVar7 + 2;
      }
      uVar9 = (uVar9 + (uint)bVar1 * 2 + (uint)bVar2 * 0x200) - 0xffff;
    }
    iVar5 = uVar9 + *(int *)(iVar6 + 0xe4) * -0x20000;
    *(int *)(iVar6 + 0xe0) = iVar5 + (*(int *)(iVar6 + 0xe4) * 0x20000 & iVar5 >> 0x1f);
    uVar4 = (ushort)(iVar5 >> 0x1f);
    *(ushort *)(iVar13 + 0x7a26) = ~uVar4 - uVar4;
    return;
  }
  if (iVar6 == 2) {
    iVar10 = *(int *)(param_1 + 0x88);
    uVar9 = 1;
    iVar5 = *(int *)(iVar10 + 0xe0);
    uVar12 = *(int *)(iVar10 + 0xe4) * 0x20000;
    iVar6 = 2;
    while( true ) {
      uVar8 = iVar5 * 2;
      uVar3 = uVar9 & 0xff;
      *(uint *)(iVar10 + 0xe0) = uVar8;
      if ((uVar8 & 0xffff) == 0) {
        pbVar7 = *(byte **)(iVar10 + 0xf0);
        uVar8 = (uVar8 + (uint)pbVar7[1] * 2 + (uint)*pbVar7 * 0x200) - 0xffff;
        *(uint *)(iVar10 + 0xe0) = uVar8;
        if (pbVar7 < *(byte **)(iVar10 + 0xf4)) {
          *(byte **)(iVar10 + 0xf0) = pbVar7 + 2;
        }
      }
      iVar5 = uVar8 + *(int *)(iVar10 + 0xe4) * -0x20000;
      if ((int)uVar8 < (int)uVar12) break;
      uVar9 = uVar9 + 1;
      iVar6 = iVar6 + (1 << uVar3);
      *(int *)(iVar10 + 0xe0) = iVar5;
      if (uVar9 == 0x1f) {
        av_log(*(undefined4 *)(param_1 + 4),0x10,"CABAC_MAX_BIN : %d\n");
        iVar10 = *(int *)(param_1 + 0x88);
        uVar9 = 0x1e;
        uVar8 = *(uint *)(iVar10 + 0xe0);
        uVar12 = *(int *)(iVar10 + 0xe4) << 0x11;
LAB_001bfea6:
        do {
          uVar8 = uVar8 * 2;
          *(uint *)(iVar10 + 0xe0) = uVar8;
          if ((uVar8 & 0xffff) == 0) {
            pbVar7 = *(byte **)(iVar10 + 0xf0);
            uVar8 = (uVar8 + (uint)pbVar7[1] * 2 + (uint)*pbVar7 * 0x200) - 0xffff;
            if (pbVar7 < *(byte **)(iVar10 + 0xf4)) {
              *(byte **)(iVar10 + 0xf0) = pbVar7 + 2;
            }
          }
          if ((int)uVar12 <= (int)uVar8) {
            uVar8 = uVar8 - uVar12;
            iVar6 = iVar6 + (1 << (uVar9 & 0xff));
          }
          bVar14 = uVar9 != 0;
          uVar9 = uVar9 - 1;
        } while (bVar14);
        uVar8 = uVar8 * 2;
        *(uint *)(iVar10 + 0xe0) = uVar8;
        if ((uVar8 & 0xffff) == 0) {
          pbVar7 = *(byte **)(iVar10 + 0xf0);
          bVar1 = pbVar7[1];
          bVar2 = *pbVar7;
          if (pbVar7 < *(byte **)(iVar10 + 0xf4)) {
            *(byte **)(iVar10 + 0xf0) = pbVar7 + 2;
          }
          uVar8 = (uVar8 + (uint)bVar1 * 2 + (uint)bVar2 * 0x200) - 0xffff;
        }
        iVar5 = uVar8 - uVar12;
        uVar4 = (ushort)(iVar5 >> 0x1f);
        *(uint *)(iVar10 + 0xe0) = iVar5 + (uVar12 & iVar5 >> 0x1f);
        *(ushort *)(iVar13 + 0x7a26) = (-(short)iVar6 ^ uVar4) - uVar4;
        return;
      }
    }
    uVar9 = uVar9 - 1;
    goto LAB_001bfea6;
  }
  if (iVar6 != 0) {
    return;
  }
LAB_001bfd30:
  *(undefined2 *)(iVar13 + 0x7a26) = 0;
  return;
}
