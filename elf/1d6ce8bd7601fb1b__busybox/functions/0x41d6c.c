// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0009777e、FUN_00097766、FUN_0009779a、FUN_00024230，使用字符串 "can\'t format mounted filesystem"，并访问全局量 DAT_000a750b，根据条件分支处理。
// 名称：FUN_00041d6c
// 地址：0x41d6c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00041d6c(undefined4 param_1,int param_2)

{
  short sVar1;
  longlong lVar2;
  ushort uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined1 *puVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint *puVar22;
  uint uVar23;
  uint uVar24;
  longlong lVar25;
  ulonglong uVar26;
  undefined8 uVar27;
  uint local_f0;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  uint local_d0;
  uint local_c8;
  uint *local_c4;
  undefined1 *local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  undefined1 auStack_90 [16];
  uint local_80;

  local_a0 = 5;
  local_a4 = &DAT_000a750b;
  FUN_000911d4(param_2,0xaca17,0,&local_94,0,&local_98,&local_9c,0,0,0,&local_a0,0,0,&local_a4,0,0,0
               ,0,0,0);
  iVar6 = DAT_000d91f4;
  iVar7 = DAT_000d91f4 * 4;
  uVar4 = FUN_0009777e(*(undefined4 *)(param_2 + DAT_000d91f4 * 4),1);
  FUN_00097766(uVar4,3);
  FUN_0009779a(3,auStack_90,*(undefined4 *)(param_2 + iVar6 * 4));
  if (((local_80 & 0xf000) == 0x6000) || ((int)(DAT_000d9a98 << 8) < 0)) {
    iVar6 = FUN_00024230(*(undefined4 *)(param_2 + iVar6 * 4),0);
    if (iVar6 != 0) {
      pcVar5 = "can\'t format mounted filesystem";
      goto LAB_00041e00;
    }
    uVar26 = FUN_0001ada0(3,*(undefined4 *)(param_2 + iVar7 + 4),
                          ((DAT_000d9a98 ^ 0x100000) & 0x1fffff) >> 0x14);
    uVar18 = (uint)(uVar26 >> 0x20);
    uVar12 = (uint)uVar26;
    if (uVar18 == 0 && uVar12 < 0x20000000) {
      if (uVar18 == 0 && uVar12 < 0x300000) {
        uVar20 = 0x2000;
      }
      else {
        uVar20 = 0x1000;
      }
    }
    else {
      uVar20 = 0x4000;
    }
    if ((int)(DAT_000d9a98 << 0x1b) < 0) {
      uVar20 = local_98;
    }
    if (uVar18 == 0 && uVar12 < 0x20000000) {
      uVar12 = 0x400;
      local_ec = 0x80;
    }
    else {
      for (uVar12 = 0x1000; uVar12 <= uVar18; uVar12 = uVar12 << 1) {
      }
      local_ec = 0x100;
    }
    if ((int)(DAT_000d9a98 << 0x1d) < 0) {
      uVar12 = local_94;
    }
    if ((0xfc00 < uVar12 - 0x400) || ((uVar12 - 1 & uVar12) != 0)) {
      pcVar5 = "blocksize %u is bad";
      goto LAB_00041dee;
    }
    if ((int)(DAT_000d9a98 << 0x1a) < 0) {
      if (((local_9c < 0x80) || (uVar12 < local_9c)) || ((local_9c - 1 & local_9c) != 0)) {
        FUN_000974ac(0xaca5b,0x49);
      }
      else {
        local_ec = local_9c;
      }
    }
    uVar18 = local_a0;
    if (uVar20 < uVar12) {
      uVar12 = 0x69;
    }
    else {
      iVar7 = 0;
      uVar13 = uVar12;
      while (uVar13 = uVar13 >> 1, uVar13 != 0) {
        iVar7 = iVar7 + 1;
      }
      uVar13 = iVar7 - 10;
      uVar23 = (uint)((uVar26 >> 10) >> 0x20);
      uVar21 = (uint)(uVar26 >> 10) >> (uVar13 & 0xff) | uVar23 << (0x20 - uVar13 & 0xff) |
               uVar23 >> (iVar7 - 0x2aU & 0xff);
      if (uVar23 >> (uVar13 & 0xff) != 0) {
        pcVar5 = "block count doesn\'t fit in 32 bits";
LAB_00041e00:
                    /* WARNING: Subroutine does not return */
        FUN_000974c8(pcVar5);
      }
      if (uVar21 < 0x3c) {
        pcVar5 = "need >= 60 blocks";
        goto LAB_00041e00;
      }
      if (local_a0 < 0x33) {
        uVar24 = uVar12 * 8;
        lVar25 = VectorShiftRight(CONCAT44(uVar12,uVar12),0x20);
        local_e4 = (uint)(uVar12 == 0x400);
        uVar19 = uVar12 >> 5;
        uVar23 = FUN_0008f66c((int)((ulonglong)uVar12 * (ulonglong)uVar21),
                              (int)((ulonglong)uVar12 * (ulonglong)uVar21 >> 0x20),uVar20);
        uVar20 = uVar21;
        if (uVar23 < 0xc) {
          uVar23 = 0xc;
        }
        while( true ) {
          local_e0 = uVar20 - local_e4;
          local_f0 = local_e0 / uVar24;
          if (local_e0 != local_f0 * uVar24) {
            local_f0 = local_f0 + 1;
          }
          local_d0 = local_f0 / uVar19;
          if (uVar19 * local_d0 != local_f0) {
            local_d0 = local_d0 + 1;
          }
          uVar14 = uVar23 / local_f0;
          if (uVar23 != uVar14 * local_f0) {
            uVar14 = uVar14 + 1;
          }
          if (uVar14 < 0x10) {
            uVar14 = 0x10;
          }
          if (uVar24 <= uVar14) {
            uVar14 = uVar24;
          }
          uVar23 = (local_ec * uVar14) / uVar12;
          if (local_ec * uVar14 != uVar23 * uVar12) {
            uVar23 = uVar23 + 1;
          }
          uVar14 = (uVar12 * uVar23) / local_ec;
          uVar15 = uVar14 & 0xfffffff8;
          local_e8 = (uVar15 * local_ec) / uVar12;
          if (uVar15 * local_ec != uVar12 * local_e8) {
            local_e8 = local_e8 + 1;
          }
          uVar27 = FUN_00041068(local_f0 - 1);
          uVar23 = (uint)((ulonglong)uVar27 >> 0x20);
          if ((int)uVar27 == 0) {
            iVar7 = 2;
          }
          else {
            iVar7 = local_d0 + 3;
          }
          uVar16 = local_e0 - uVar24 * (local_e0 / uVar24);
          if ((uVar16 == 0) || (local_e8 + 0x32 + iVar7 <= uVar16)) break;
          uVar20 = uVar20 - uVar16;
        }
        if (uVar21 != uVar20) {
          FUN_0008a950("warning: %u blocks unused\n\n",uVar21 - uVar20);
        }
        iVar7 = FUN_0008f66c((int)((ulonglong)uVar18 * (ulonglong)uVar21),
                             (int)((ulonglong)uVar18 * (ulonglong)uVar21 >> 0x20),100,0);
        iVar6 = local_f0 * uVar15;
        FUN_0008a950("Filesystem label=%s\nOS type: Linux\nBlock size=%u (log=%u)\nFragment size=%u (log=%u)\n%u inodes, %u blocks\n%u blocks (%u%%) reserved for the super user\nFirst data block=%u\nMaximum filesystem blocks=%u\n%u block groups\n%u blocks per group, %u fragments per group\n%u inodes per group"
                     ,local_a4,uVar12,uVar13,uVar12,uVar13,iVar6,uVar20,iVar7,local_a0,local_e4,
                     local_d0 * uVar19 * uVar24,local_f0,uVar24,uVar24,uVar15);
        puVar17 = &LAB_000ac9ec_1;
        uVar18 = local_e4;
        for (uVar21 = 1; uVar21 < local_f0; uVar21 = uVar21 + 1) {
          uVar18 = uVar18 + uVar24;
          iVar11 = FUN_00041068(uVar21);
          if (iVar11 != 0) {
            FUN_0008a950(puVar17,uVar18);
            puVar17 = &LAB_000ac9e8;
          }
        }
        thunk_FUN_0008f50c(10);
        if ((DAT_000d9a98 & 0x100000) == 0) {
          piVar8 = (int *)FUN_000976be(0x400);
          *piVar8 = iVar6;
          piVar8[0x13] = 1;
          *(undefined2 *)(piVar8 + 0xe) = 0xef53;
          piVar8[1] = uVar20;
          piVar8[2] = iVar7;
          *(short *)(piVar8 + 0x16) = (short)local_ec;
          uVar18 = local_ec;
          if (local_ec != 0x80) {
            uVar18 = 0x1c001c;
          }
          uVar20 = 0;
          if (local_ec != 0x80) {
            piVar8[0x57] = uVar18;
          }
          uVar18 = 0x10 >> (uVar13 & 0xff);
          if (0xb < (int)uVar18) {
            uVar18 = 0xc;
          }
          piVar8[0x15] = 0xb;
          piVar8[6] = uVar13;
          piVar8[7] = uVar13;
          piVar8[5] = local_e4;
          piVar8[8] = uVar24;
          piVar8[9] = uVar24;
          piVar8[10] = uVar15;
          piVar8[4] = iVar6 + -0xb;
          iVar7 = FUN_0009e9e4(0);
          piVar8[0x11] = 0xed4e00;
          piVar8[0x12] = 0;
          piVar8[0x42] = iVar7;
          piVar8[0x17] = 0x20;
          piVar8[0x18] = 2;
          piVar8[0x58] = 2;
          piVar8[0xc] = iVar7;
          piVar8[0x10] = iVar7;
          *(undefined2 *)((int)piVar8 + 0x3a) = 1;
          *(undefined2 *)(piVar8 + 0xf) = 1;
          piVar8[0x19] = 1;
          FUN_00080560(piVar8 + 0x1a);
          *(undefined1 *)(piVar8 + 0x3f) = 1;
          FUN_00080560(piVar8 + 0x3b);
          *(ushort *)((int)piVar8 + 0x36) = (ushort)*(byte *)((int)piVar8 + 0x77) % 0x14 + 0x14;
          FUN_000907ae(piVar8 + 0x1e,local_a4,0x10);
          puVar9 = (uint *)FUN_000976be(uVar12 * local_d0);
          puVar10 = (undefined4 *)FUN_00097610(uVar12);
          piVar8[3] = 0;
          uVar3 = (ushort)uVar14 & 0xfff8;
          puVar22 = puVar9;
          uVar13 = local_e4;
          while (uVar20 != local_f0) {
            iVar6 = FUN_00041068(uVar20);
            if (iVar6 == 0) {
              iVar6 = 0;
            }
            else {
              iVar6 = local_d0 + 1;
            }
            uVar21 = iVar6 + uVar13;
            *puVar22 = uVar21;
            puVar22[1] = uVar21 + 1;
            puVar22[2] = uVar21 + 2;
            iVar6 = local_e8 + 2 + iVar6;
            *(ushort *)((int)puVar22 + 0xe) = uVar3;
            if (uVar20 == 0) {
              iVar6 = iVar6 + uVar18 + 1;
              *(undefined2 *)(puVar22 + 4) = 2;
              *(ushort *)((int)puVar22 + 0xe) = uVar3 - 0xb;
            }
            uVar13 = uVar13 + uVar24;
            uVar20 = uVar20 + 1;
            uVar21 = local_e0;
            if (uVar24 <= local_e0) {
              uVar21 = uVar24;
            }
            FUN_00094a00(puVar10,uVar12,iVar6,uVar24 - uVar21);
            FUN_000949dc((int)((ulonglong)uVar12 * (ulonglong)*puVar22),
                         (int)((ulonglong)uVar12 * (ulonglong)*puVar22 >> 0x20),puVar10,uVar12);
            *(short *)(puVar22 + 3) = (short)(uVar21 - iVar6);
            FUN_00094a00(puVar10,uVar12,uVar15 - *(ushort *)((int)puVar22 + 0xe),uVar24 - uVar15);
            FUN_00080e00(3,puVar10,uVar12);
            piVar8[3] = piVar8[3] + (uVar21 - iVar6);
            local_e0 = local_e0 + uVar12 * -8;
            puVar22 = puVar22 + 8;
          }
          for (uVar20 = 0; uVar20 != local_f0; uVar20 = uVar20 + 1) {
            iVar6 = FUN_00041068(uVar20);
            if (iVar6 != 0) {
              if ((uVar20 == 0) && (uVar12 != 0x400)) {
                uVar13 = 0x400;
              }
              else {
                uVar13 = 0;
              }
              lVar2 = (ulonglong)uVar12 * (ulonglong)local_e4 + (ulonglong)uVar13;
              FUN_000949dc((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),piVar8,0x400);
              lVar2 = (ulonglong)uVar12 * (ulonglong)local_e4 + lVar25;
              FUN_000949dc((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),puVar9,uVar12 * local_d0);
            }
            local_e4 = local_e4 + uVar24;
          }
          FUN_0008b6e8(puVar10,0,uVar12);
          for (local_c4 = puVar9; puVar9 + uVar20 * 8 != local_c4; local_c4 = local_c4 + 8) {
            for (uVar13 = 0; uVar13 != local_e8; uVar13 = uVar13 + 1) {
              lVar25 = (ulonglong)(local_c4[2] + uVar13) * (ulonglong)uVar12;
              FUN_000949dc((int)lVar25,(int)((ulonglong)lVar25 >> 0x20),puVar10,uVar12);
            }
          }
          uVar20 = puVar9[2];
          *(undefined2 *)puVar10 = 0x41ed;
          puVar10[1] = uVar12;
          puVar10[4] = iVar7;
          puVar10[2] = iVar7;
          puVar10[3] = iVar7;
          puVar10[7] = uVar12 >> 9;
          *(undefined2 *)((int)puVar10 + 0x1a) = 3;
          puVar10[10] = uVar20 + local_e8;
          lVar25 = VectorShiftRight(CONCAT44(local_ec,local_ec),0x20);
          lVar25 = (ulonglong)uVar20 * (ulonglong)uVar12 + lVar25;
          FUN_000949dc((int)lVar25,(int)((ulonglong)lVar25 >> 0x20),puVar10);
          *(undefined2 *)((int)puVar10 + 0x1a) = 2;
          puVar10[1] = uVar12 * uVar18;
          puVar10[7] = uVar12 * uVar18 >> 9;
          iVar7 = puVar10[10];
          piVar8 = puVar10 + 10;
          for (local_c8 = 0; uVar18 != local_c8; local_c8 = local_c8 + 1) {
            *piVar8 = iVar7 + 1 + local_c8;
            piVar8 = piVar8 + 1;
          }
          lVar25 = (ulonglong)puVar9[2] * (ulonglong)uVar12 + (ulonglong)(local_ec * 10);
          sVar1 = (short)uVar12;
          FUN_000949dc((int)lVar25,(int)((ulonglong)lVar25 >> 0x20),puVar10);
          FUN_0008b6e8(puVar10,0,uVar12);
          *(short *)(puVar10 + 1) = sVar1;
          for (uVar20 = 1; uVar13 = puVar9[2] + local_e8 + 1, uVar20 < uVar18; uVar20 = uVar20 + 1)
          {
            lVar25 = (ulonglong)(uVar13 + uVar20) * (ulonglong)uVar12;
            FUN_000949dc((int)lVar25,(int)((ulonglong)lVar25 >> 0x20),puVar10,uVar12);
          }
          *puVar10 = 0xb;
          puVar10[1] = 0x201000c;
          puVar10[3] = 2;
          *(undefined1 *)(puVar10 + 2) = 0x2e;
          *(short *)(puVar10 + 4) = sVar1 + -0xc;
          *(undefined2 *)((int)puVar10 + 0x12) = 0x202;
          lVar25 = (ulonglong)uVar12 * (ulonglong)uVar13;
          *(undefined2 *)(puVar10 + 5) = 0x2e2e;
          FUN_000949dc((int)lVar25,(int)((ulonglong)lVar25 >> 0x20),puVar10,uVar12);
          *(undefined2 *)(puVar10 + 4) = 0xc;
          *(undefined2 *)((int)puVar10 + 0x1e) = 0x20a;
          *puVar10 = 2;
          puVar10[6] = 0xb;
          *(short *)(puVar10 + 7) = sVar1 + -0x18;
          FUN_0008b908(puVar10 + 8,"lost+found");
          lVar25 = (ulonglong)(local_e8 + puVar9[2]) * (ulonglong)uVar12;
          FUN_000949dc((int)lVar25,(int)((ulonglong)lVar25 >> 0x20),puVar10,uVar12);
          FUN_00080dec(3);
        }
        return 0;
      }
      uVar12 = 0x6d;
    }
    pcVar5 = "-%c is bad";
  }
  else {
    uVar12 = *(uint *)(param_2 + iVar6 * 4);
    pcVar5 = "%s: not a block device";
  }
LAB_00041dee:
                    /* WARNING: Subroutine does not return */
  FUN_000974c8(pcVar5,uVar12);
}
