// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、small、FUN_00340694、FUN_002f0e10、FUN_002f105c，使用字符串 "Frame too small (%d bytes). Truncated file? "，并访问全局量 DAT_004ed860，根据条件分支处理。
// 名称：FUN_002f146c
// 地址：0x2f146c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002f146c(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  short *psVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined1 *puVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  int local_d4;
  undefined4 local_cc;
  undefined4 *local_c8;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  undefined1 auStack_78 [20];
  undefined1 auStack_64 [20];
  undefined1 auStack_50 [20];
  undefined1 auStack_3c [20];
  undefined1 auStack_28 [4];

  puVar16 = *(uint **)(param_4 + 0x18);
  iVar14 = *(int *)(param_1 + 0x3c);
  if (*(int *)(param_4 + 0x1c) < 0x14) {
    av_log(param_1,0x10,"Frame too small (%d bytes). Truncated file?\n",*(int *)(param_4 + 0x1c));
    iVar1 = -0x41444e49;
    *param_3 = 0;
  }
  else {
    param_2[0x13] = 0xa0;
    iVar1 = FUN_00340694(param_1,param_2,0);
    if (-1 < iVar1) {
      if (puVar16 != (uint *)0x0) {
        uVar7 = 0xb;
      }
      else {
        uVar7 = 8;
      }
      local_d4 = *param_2;
      if (puVar16 != (uint *)0x0) {
        uVar17 = 0xa8;
      }
      else {
        uVar17 = 8;
      }
      uVar18 = uVar7 + 5;
      if (uVar17 <= uVar7 + 5) {
        uVar18 = uVar17;
      }
      local_a0 = (int)*(short *)(&DAT_004ed860 + ((*puVar16 & 0xff) >> 2) * 2);
      uVar12 = uVar18 + 4;
      if (uVar17 <= uVar18 + 4) {
        uVar12 = uVar17;
      }
      local_9c = (int)*(short *)(&DAT_004ed820 +
                                (((*puVar16 & 3) << 0x18 | (*puVar16 >> 8 & 0xff) << 0x10) >> 0x15)
                                * 2);
      uVar8 = uVar12 + 4;
      if (uVar17 <= uVar12 + 4) {
        uVar8 = uVar17;
      }
      uVar10 = *(uint *)((int)puVar16 + 1);
      local_98 = (int)*(short *)(&DAT_004ed7e0 +
                                (((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                                   (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar7 & 7)) >>
                                0x1b) * 2);
      uVar10 = *(uint *)((int)puVar16 + (uVar18 >> 3));
      uVar7 = uVar8 + 3;
      if (uVar17 <= uVar8 + 3) {
        uVar7 = uVar17;
      }
      local_94 = (int)*(short *)(&DAT_004ed7c0 +
                                (((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                                   (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar18 & 7))
                                >> 0x1c) * 2);
      uVar10 = *(uint *)((int)puVar16 + (uVar12 >> 3));
      uVar18 = uVar7 + 3;
      if (uVar17 <= uVar7 + 3) {
        uVar18 = uVar17;
      }
      local_90 = (int)*(short *)(&DAT_004ed7a0 +
                                (((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                                   (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar12 & 7))
                                >> 0x1c) * 2);
      uVar10 = *(uint *)((int)puVar16 + (uVar8 >> 3));
      uVar12 = uVar18 + 3;
      if (uVar17 <= uVar18 + 3) {
        uVar12 = uVar17;
      }
      local_8c = (int)*(short *)(&DAT_004ed790 +
                                (((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                                   (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar8 & 7)) >>
                                0x1d) * 2);
      uVar10 = *(uint *)((int)puVar16 + (uVar7 >> 3));
      uVar8 = uVar12 + 3;
      if (uVar17 <= uVar12 + 3) {
        uVar8 = uVar17;
      }
      uVar11 = uVar8 + 2;
      if (uVar17 <= uVar8 + 2) {
        uVar11 = uVar17;
      }
      local_88 = (int)*(short *)(&DAT_004ed780 +
                                (((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                                   (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar7 & 7)) >>
                                0x1d) * 2);
      uVar7 = *(uint *)((int)puVar16 + (uVar18 >> 3));
      local_84 = (int)*(short *)(&DAT_004ed770 +
                                (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                                   (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (uVar18 & 7)) >>
                                0x1d) * 2);
      uVar7 = *(uint *)((int)puVar16 + (uVar12 >> 3));
      local_80 = (int)*(short *)(&DAT_004ed760 +
                                (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                                   (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (uVar12 & 7)) >>
                                0x1d) * 2);
      uVar7 = *(uint *)((int)puVar16 + (uVar8 >> 3));
      local_7c = (int)*(short *)(&DAT_004ed758 +
                                (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                                   (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (uVar8 & 7)) >>
                                0x1e) * 2);
      FUN_002f0e10(*(undefined4 *)(iVar14 + 0x93f0),&local_a0);
      puVar15 = auStack_78;
      uVar2 = FUN_002f105c(&local_a0);
      uVar7 = uVar11 + 5;
      if (uVar17 <= uVar11 + 5) {
        uVar7 = uVar17;
      }
      *(undefined4 *)(iVar14 + 0x93f8) = uVar2;
      uVar18 = *(uint *)((int)puVar16 + (uVar11 >> 3));
      uVar12 = (uint)*(short *)(&DAT_004ed8e0 +
                               (((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                                  (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << (uVar11 & 7)) >>
                               0x1b) * 2);
      local_cc = FUN_002f10a0(iVar14,puVar15,1,1,*(undefined4 *)(iVar14 + 0x939c));
      uVar18 = *(uint *)(iVar14 + 0x939c);
      iVar1 = FUN_002f0fa0(uVar12 * uVar18);
      local_ac = FUN_002f10a0(iVar14,auStack_64,2,uVar12 <= uVar18,iVar1 >> 0xc);
      local_a8 = FUN_002f10a0(iVar14,auStack_50,3,0,uVar12);
      local_a4 = FUN_002f1098(*(undefined4 *)(iVar14 + 0x93f8),uVar12);
      FUN_002f0f70(auStack_3c,*(undefined4 *)(iVar14 + 0x93f0));
      local_c8 = &local_ac;
      do {
        uVar10 = *(uint *)((int)puVar16 + (uVar7 >> 3));
        uVar8 = uVar7 & 7;
        uVar18 = uVar7 + 7;
        if (uVar17 <= uVar7 + 7) {
          uVar18 = uVar17;
        }
        uVar11 = uVar18 + 8;
        if (uVar17 <= uVar18 + 8) {
          uVar11 = uVar17;
        }
        uVar3 = *(uint *)((int)puVar16 + (uVar11 >> 3));
        uVar13 = uVar11 + 7;
        if (uVar17 <= uVar11 + 7) {
          uVar13 = uVar17;
        }
        uVar5 = *(uint *)((int)puVar16 + (uVar13 >> 3));
        uVar4 = *(uint *)((int)puVar16 + (uVar18 >> 3));
        uVar7 = uVar13 + 7;
        if (uVar17 <= uVar13 + 7) {
          uVar7 = uVar17;
        }
        FUN_002f11f8(iVar14,puVar15,
                     ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8
                      | uVar10 >> 0x18) << uVar8) >> 0x19,
                     ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                      uVar3 >> 0x18) << (uVar11 & 7)) >> 0x19,
                     ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                      uVar5 >> 0x18) << (uVar13 & 7)) >> 0x19,local_cc,
                     ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                      uVar4 >> 0x18) << (uVar18 & 7)) >> 0x18);
        puVar6 = (ushort *)(local_d4 + -2);
        psVar9 = (short *)(iVar14 + 0x9552);
        do {
          while( true ) {
            psVar9 = psVar9 + 1;
            iVar1 = *psVar9 * 4;
            if ((iVar1 + 0x8000U & 0xffff0000) == 0) break;
            puVar6 = puVar6 + 1;
            *puVar6 = *psVar9 >> 0xf ^ 0x7fff;
            if (psVar9 == (short *)(iVar14 + 0x95a2)) goto LAB_002f17a0;
          }
          puVar6 = puVar6 + 1;
          *puVar6 = (ushort)iVar1;
        } while (psVar9 != (short *)(iVar14 + 0x95a2));
LAB_002f17a0:
        puVar15 = puVar15 + 0x14;
        local_d4 = local_d4 + 0x50;
        if (puVar15 == auStack_28) {
          uVar2 = *(undefined4 *)(iVar14 + 0x93f0);
          *(undefined4 *)(iVar14 + 0x93fc) = *(undefined4 *)(iVar14 + 0x93f8);
          *(undefined4 *)(iVar14 + 0x93f0) = *(undefined4 *)(iVar14 + 0x93f4);
          *(undefined4 *)(iVar14 + 0x93f4) = uVar2;
          *(uint *)(iVar14 + 0x939c) = uVar12;
          *param_3 = 1;
          return 0x14;
        }
        local_cc = *local_c8;
        local_c8 = local_c8 + 1;
      } while( true );
    }
  }
  return iVar1;
}
