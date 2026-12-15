// 功能：功能未能确认；可见对 DES_encrypt1 的调用。
// rea decompile_all
// name: FUN_00287174
// address: 0x287174
// body: available
// range: 0x287174-0x287177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00287174(uint *param_1,undefined1 *param_2,long param_3,DES_key_schedule *param_4,
                 uint *param_5,int param_6)

{
  byte *pbVar1;
  long lVar2;
  undefined1 uVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  ulong uVar15;
  ulong uVar16;
  uint *puVar17;
  ulong uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  undefined8 uVar22;
  undefined1 *puStack_30;
  undefined8 uStack_8;
  
  uVar16 = param_3 - 8;
  uVar7 = *param_5;
  uVar15 = (ulong)uVar7;
  uVar20 = param_5[1];
  uVar18 = (ulong)uVar20;
  if (param_6 == 0) {
    if ((long)uVar16 < 0) {
      puStack_30 = param_2;
    }
    else {
      lVar2 = (uVar16 >> 3) + 1;
      puStack_30 = param_2 + lVar2 * 8;
      puVar17 = param_1;
      do {
        uStack_8 = *(ulong *)puVar17;
        uVar7 = *puVar17;
        uVar20 = puVar17[1];
        DES_encrypt1((uint *)&uStack_8,param_4,0);
        puVar5 = param_2 + 8;
        puVar17 = puVar17 + 2;
        uStack_8._0_4_ = (uint)uVar15 ^ (uint)uStack_8;
        uStack_8._4_4_ = (uint)uVar18 ^ uStack_8._4_4_;
        param_2[4] = (char)uStack_8._4_4_;
        uVar18 = (ulong)uVar20;
        param_2[2] = (char)((uint)uStack_8 >> 0x10);
        param_2[5] = (char)(uStack_8._4_4_ >> 8);
        *param_2 = (char)(uint)uStack_8;
        param_2[1] = (char)((uint)uStack_8 >> 8);
        param_2[3] = (char)((uint)uStack_8 >> 0x18);
        uVar15 = (ulong)uVar7;
        param_2[6] = (char)(uStack_8._4_4_ >> 0x10);
        param_2[7] = (char)(uStack_8._4_4_ >> 0x18);
        param_2 = puVar5;
      } while (puStack_30 != puVar5);
      param_1 = param_1 + lVar2 * 2;
      uVar16 = param_3 + -0x10 + (uVar16 >> 3) * -8;
    }
    uVar19 = uVar7;
    uVar21 = uVar20;
    if (uVar16 == 0xfffffffffffffff8) goto LAB_00287420;
    uVar19 = *param_1;
    uVar21 = param_1[1];
    uStack_8._0_4_ = uVar19;
    uStack_8._4_4_ = uVar21;
    DES_encrypt1((uint *)&uStack_8,param_4,0);
    lVar2 = uVar16 + 8;
    uVar7 = uVar7 ^ (uint)uStack_8;
    uVar20 = uVar20 ^ uStack_8._4_4_;
    puVar5 = puStack_30 + lVar2;
    if (lVar2 == 4) {
      puVar8 = puVar5;
LAB_0028756c:
      puVar5 = puVar8 + -1;
      puVar8[-1] = (char)(uVar7 >> 0x18);
LAB_00287578:
      puVar5[-1] = (char)(uVar7 >> 0x10);
      puVar8 = puVar5 + -1;
LAB_00287584:
      puVar5 = puVar8 + -1;
      puVar8[-1] = (char)(uVar7 >> 8);
    }
    else {
      if (4 < lVar2) {
        if (lVar2 == 6) {
          puVar8 = puVar5;
LAB_00287558:
          puVar5 = puVar8 + -1;
          puVar8[-1] = (char)(uVar20 >> 8);
        }
        else if (5 < lVar2) {
          if (lVar2 != 7) goto LAB_00287420;
          puVar5[-1] = (char)(uVar20 >> 0x10);
          puVar8 = puStack_30 + 6;
          goto LAB_00287558;
        }
        puVar5[-1] = (char)uVar20;
        puVar8 = puVar5 + -1;
        goto LAB_0028756c;
      }
      if (lVar2 == 2) {
        puVar8 = puVar5;
        goto LAB_00287584;
      }
      if (2 < lVar2) goto LAB_00287578;
      if (lVar2 != 1) goto LAB_00287420;
    }
    puVar5[-1] = (char)uVar7;
LAB_00287420:
    *(char *)param_5 = (char)uVar19;
    *(char *)(param_5 + 1) = (char)uVar21;
    *(char *)((long)param_5 + 1) = (char)(uVar19 >> 8);
    *(char *)((long)param_5 + 2) = (char)(uVar19 >> 0x10);
    *(char *)((long)param_5 + 3) = (char)(uVar19 >> 0x18);
    *(char *)((long)param_5 + 5) = (char)(uVar21 >> 8);
    *(char *)((long)param_5 + 6) = (char)(uVar21 >> 0x10);
    *(char *)((long)param_5 + 7) = (char)(uVar21 >> 0x18);
    return;
  }
  uStack_8._0_4_ = uVar7;
  uStack_8._4_4_ = uVar20;
  if (-1 < (long)uVar16) {
    lVar2 = (uVar16 >> 3) + 1;
    puVar5 = param_2 + lVar2 * 8;
    puVar8 = param_2;
    puVar17 = param_1;
    do {
      uVar22 = *(undefined8 *)puVar17;
      param_2 = puVar8 + 8;
      uStack_8 = CONCAT17((byte)(uVar18 >> 0x18) ^ (byte)((ulong)uVar22 >> 0x38),
                          CONCAT16((byte)(uVar18 >> 0x10) ^ (byte)((ulong)uVar22 >> 0x30),
                                   CONCAT15((byte)(uVar18 >> 8) ^ (byte)((ulong)uVar22 >> 0x28),
                                            CONCAT14((byte)uVar18 ^ (byte)((ulong)uVar22 >> 0x20),
                                                     CONCAT13((byte)(uVar15 >> 0x18) ^
                                                              (byte)((ulong)uVar22 >> 0x18),
                                                              CONCAT12((byte)(uVar15 >> 0x10) ^
                                                                       (byte)((ulong)uVar22 >> 0x10)
                                                                       ,CONCAT11((byte)(uVar15 >> 8)
                                                                                 ^ (byte)((ulong)
                                                  uVar22 >> 8),(byte)uVar15 ^ (byte)uVar22)))))));
      DES_encrypt1((uint *)&uStack_8,param_4,1);
      uVar15 = uStack_8 & 0xffffffff;
      uVar18 = uStack_8 >> 0x20;
      *puVar8 = (char)uStack_8;
      puVar8[4] = (char)(uStack_8 >> 0x20);
      puVar8[2] = (char)(uStack_8 >> 0x10);
      puVar8[5] = (char)(uStack_8 >> 0x28);
      puVar8[1] = (char)(uStack_8 >> 8);
      puVar8[3] = (char)(uStack_8 >> 0x18);
      puVar8[6] = (char)(uStack_8 >> 0x30);
      puVar8[7] = (char)(uStack_8 >> 0x38);
      puVar8 = param_2;
      puVar17 = puVar17 + 2;
    } while (param_2 != puVar5);
    param_1 = param_1 + lVar2 * 2;
    uVar16 = param_3 + -0x10 + (uVar16 >> 3) * -8;
    uStack_8._4_4_ = (uint)(uStack_8 >> 0x20);
  }
  if (uVar16 == 0xfffffffffffffff8) {
    uVar6 = (undefined1)(uint)uStack_8;
    uVar13 = (undefined1)((uint)uStack_8 >> 8);
    uVar12 = (undefined1)((uint)uStack_8 >> 0x10);
    uVar11 = (undefined1)uStack_8._4_4_;
    uVar14 = (undefined1)((uint)uStack_8 >> 0x18);
    uVar10 = (undefined1)(uStack_8._4_4_ >> 8);
    uVar9 = (undefined1)(uStack_8._4_4_ >> 0x10);
    uVar3 = (undefined1)(uStack_8._4_4_ >> 0x18);
    goto LAB_00287494;
  }
  lVar2 = uVar16 + 8;
  lVar4 = (long)param_1 + lVar2;
  if (lVar2 == 4) {
LAB_0028750c:
    pbVar1 = (byte *)(lVar4 + -1);
    lVar4 = lVar4 + -1;
    uVar7 = (uint)*pbVar1 << 0x18;
LAB_00287518:
    pbVar1 = (byte *)(lVar4 + -1);
    lVar4 = lVar4 + -1;
    uVar7 = uVar7 | (uint)*pbVar1 << 0x10;
LAB_00287524:
    pbVar1 = (byte *)(lVar4 + -1);
    lVar4 = lVar4 + -1;
    uVar7 = uVar7 | (uint)*pbVar1 << 8;
LAB_00287290:
    uStack_8._0_4_ = (uint)uStack_8 ^ (*(byte *)(lVar4 + -1) | uVar7);
  }
  else {
    if (4 < lVar2) {
      if (lVar2 == 6) {
        uVar7 = 0;
LAB_002874f0:
        pbVar1 = (byte *)(lVar4 + -1);
        lVar4 = lVar4 + -1;
        uVar7 = uVar7 | (uint)*pbVar1 << 8;
      }
      else {
        if (5 < lVar2) {
          if (lVar2 != 7) goto LAB_0028729c;
          pbVar1 = (byte *)(lVar4 + -1);
          lVar4 = (long)param_1 + 6;
          uVar7 = (uint)*pbVar1 << 0x10;
          goto LAB_002874f0;
        }
        uVar7 = 0;
      }
      pbVar1 = (byte *)(lVar4 + -1);
      lVar4 = lVar4 + -1;
      uStack_8._4_4_ = uStack_8._4_4_ ^ (*pbVar1 | uVar7);
      goto LAB_0028750c;
    }
    if (lVar2 == 2) {
      uVar7 = 0;
      goto LAB_00287524;
    }
    if (2 < lVar2) {
      uVar7 = 0;
      goto LAB_00287518;
    }
    uVar7 = 0;
    if (lVar2 == 1) goto LAB_00287290;
  }
LAB_0028729c:
  DES_encrypt1((uint *)&uStack_8,param_4,1);
  uVar13 = (undefined1)((uint)uStack_8 >> 8);
  uVar12 = (undefined1)((uint)uStack_8 >> 0x10);
  uVar10 = (undefined1)(uStack_8._4_4_ >> 8);
  uVar9 = (undefined1)(uStack_8._4_4_ >> 0x10);
  uVar6 = (undefined1)(uint)uStack_8;
  *param_2 = uVar6;
  param_2[1] = uVar13;
  param_2[2] = uVar12;
  uVar14 = (undefined1)((uint)uStack_8 >> 0x18);
  param_2[3] = uVar14;
  uVar11 = (undefined1)uStack_8._4_4_;
  param_2[4] = uVar11;
  param_2[5] = uVar10;
  param_2[6] = uVar9;
  uVar3 = (undefined1)(uStack_8._4_4_ >> 0x18);
  param_2[7] = uVar3;
LAB_00287494:
  *(ulong *)param_5 =
       CONCAT17(uVar3,CONCAT16(uVar9,CONCAT15(uVar10,CONCAT14(uVar11,CONCAT13(uVar14,CONCAT12(uVar12
                                                  ,CONCAT11(uVar13,uVar6)))))));
  return;
}

