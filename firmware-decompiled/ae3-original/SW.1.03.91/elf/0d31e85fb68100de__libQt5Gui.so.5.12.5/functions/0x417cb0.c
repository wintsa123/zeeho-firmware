// 功能：功能未能确认；根据 (&DAT_0046ef3c)[(int)uVar13] 分派处理分支。
// rea decompile_all
// name: FUN_00417cb0
// address: 0x417cb0
// body: available
// range: 0x417cb0-0x418317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00417cb0(long param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  uint *puVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  byte *pbVar12;
  uint uVar13;
  undefined1 *puVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  int iVar18;
  ulong uVar19;
  long lVar20;
  long extraout_x8;
  long extraout_x8_00;
  ulong extraout_x8_01;
  undefined8 extraout_x9;
  undefined8 uVar21;
  undefined8 extraout_x9_00;
  ulong extraout_x9_01;
  ulong extraout_x10;
  long extraout_x10_00;
  long extraout_x10_01;
  undefined8 uVar22;
  undefined8 extraout_x11;
  undefined8 extraout_x11_00;
  undefined8 extraout_x11_01;
  ulong extraout_x12;
  long extraout_x13;
  ulong extraout_x14;
  ulong extraout_x15;
  long lVar23;
  long extraout_x18;
  undefined4 local_14;
  uint local_10 [4];
  
  uVar7 = *(uint *)(param_3 + 0xb0);
  lVar16 = *(long *)(param_3 + 0xc0);
  if (uVar7 == 0) {
    uVar3 = 1;
    uVar8 = 0;
    uVar15 = 0;
    uVar11 = 0;
    uVar17 = 1;
    goto LAB_00417dbc;
  }
  uVar3 = 1;
  uVar17 = 1;
  uVar8 = 0;
  uVar15 = 0;
  uVar11 = 0;
LAB_00417cf4:
  uVar19 = (ulong)(byte)(&DAT_0046e918)[(int)uVar17];
  if ((&DAT_0046e918)[(int)uVar17] != 0) {
    bVar2 = *(byte *)(lVar16 + uVar11 * 0x14 + 0x12);
    if (((byte)(&DAT_0046e94c)[uVar17 * 2] <= bVar2) &&
       ((uint)bVar2 <= (uint)(byte)(&UNK_0046e94d)[uVar17 * 2])) {
      uVar19 = (ulong)(int)((uint)bVar2 - (uint)(byte)(&DAT_0046e94c)[uVar17 * 2]);
    }
  }
  uVar13 = (uint)(byte)(&UNK_0046e9b5)
                       [uVar19 + (long)*(short *)(
                                                 "frkrfvbafwlbflahftsputavtcjclositiniidemanif2dem2nif3nifsvbaswlbnlahserpstsptsidmvbamwlb"
                                                 + (long)(int)uVar17 * 2 + 0x58)];
  do {
    uVar17 = (ulong)(byte)(&DAT_0046eefc)[(int)uVar13];
    uVar10 = (uint)uVar11;
    if ((&DAT_0046ef3c)[(int)uVar13] == '\0') {
switchD_00417d9c_caseD_3:
      goto LAB_00417db0;
    }
    switch((&DAT_0046ef3c)[(int)uVar13]) {
    case 1:
      uVar13 = (uint)uVar15;
      uVar10 = uVar13 - 1;
      pbVar12 = (byte *)(lVar16 + uVar8 * 0x14 + 0xf);
      for (; (uint)uVar8 < uVar13; uVar8 = (ulong)((uint)uVar8 + 1)) {
        *pbVar12 = (byte)((uVar3 & 0xf) << 4) | 6;
        pbVar12 = pbVar12 + 0x14;
      }
      goto LAB_00417e90;
    case 2:
      uVar15 = (ulong)(uVar10 + 1);
      goto LAB_00417db0;
    default:
      goto switchD_00417d9c_caseD_3;
    case 5:
      pbVar12 = (byte *)(lVar16 + uVar8 * 0x14 + 0xf);
      for (; (uint)uVar8 < uVar10 + 1; uVar8 = (ulong)((uint)uVar8 + 1)) {
        *pbVar12 = (byte)((uVar3 & 0xf) << 4) | 7;
        pbVar12 = pbVar12 + 0x14;
      }
      goto LAB_00417e84;
    case 6:
      pbVar12 = (byte *)(lVar16 + uVar8 * 0x14 + 0xf);
      for (; (uint)uVar8 < uVar10 + 1; uVar8 = (ulong)((uint)uVar8 + 1)) {
        *pbVar12 = (byte)((uVar3 & 0xf) << 4) | 6;
        pbVar12 = pbVar12 + 0x14;
      }
      goto LAB_00417e84;
    case 7:
      puVar14 = (undefined1 *)(lVar16 + uVar8 * 0x14 + 0xf);
      for (; (uint)uVar8 < uVar10; uVar8 = (ulong)((uint)uVar8 + 1)) {
        *puVar14 = (char)((uVar3 & 0xf) << 4);
        puVar14 = puVar14 + 0x14;
      }
      break;
    case 8:
      puVar14 = (undefined1 *)(lVar16 + uVar8 * 0x14 + 0xf);
      for (; (uint)uVar8 < uVar10 + 1; uVar8 = (ulong)((uint)uVar8 + 1)) {
        *puVar14 = (char)((uVar3 & 0xf) << 4);
        puVar14 = puVar14 + 0x14;
      }
      goto LAB_00417e84;
    case 9:
      pbVar12 = (byte *)(lVar16 + uVar8 * 0x14 + 0xf);
      for (; (uint)uVar8 < uVar10; uVar8 = (ulong)((uint)uVar8 + 1)) {
        *pbVar12 = (byte)((uVar3 & 0xf) << 4) | 2;
        pbVar12 = pbVar12 + 0x14;
      }
      break;
    case 10:
      pbVar12 = (byte *)(lVar16 + uVar8 * 0x14 + 0xf);
      for (; (uint)uVar8 < uVar10 + 1; uVar8 = (ulong)((uint)uVar8 + 1)) {
        *pbVar12 = (byte)((uVar3 & 0xf) << 4) | 2;
        pbVar12 = pbVar12 + 0x14;
      }
LAB_00417e84:
      uVar13 = uVar10 + 1;
LAB_00417e90:
      uVar3 = uVar3 + 1;
      uVar8 = (ulong)uVar13;
      uVar15 = uVar8;
      if (uVar3 == 0x10) {
        uVar3 = 1;
      }
      goto LAB_00417db0;
    case 0xb:
      pbVar12 = (byte *)(lVar16 + uVar8 * 0x14 + 0xf);
      for (; (uint)uVar8 < uVar10; uVar8 = (ulong)((uint)uVar8 + 1)) {
        *pbVar12 = (byte)((uVar3 & 0xf) << 4) | 1;
        pbVar12 = pbVar12 + 0x14;
      }
      break;
    case 0xc:
      pbVar12 = (byte *)(lVar16 + uVar8 * 0x14 + 0xf);
      for (; (uint)uVar8 < uVar10; uVar8 = (ulong)((uint)uVar8 + 1)) {
        *pbVar12 = (byte)((uVar3 & 0xf) << 4) | 4;
        pbVar12 = pbVar12 + 0x14;
      }
      break;
    case 0xd:
      pbVar12 = (byte *)(lVar16 + uVar8 * 0x14 + 0xf);
      for (; (uint)uVar8 < uVar10; uVar8 = (ulong)((uint)uVar8 + 1)) {
        *pbVar12 = (byte)((uVar3 & 0xf) << 4) | 3;
        pbVar12 = pbVar12 + 0x14;
      }
      break;
    case 0xe:
      pbVar12 = (byte *)(lVar16 + uVar8 * 0x14 + 0xf);
      for (; (uint)uVar8 < uVar10; uVar8 = (ulong)((uint)uVar8 + 1)) {
        *pbVar12 = (byte)((uVar3 & 0xf) << 4) | 6;
        pbVar12 = pbVar12 + 0x14;
      }
      break;
    case 0xf:
      pbVar12 = (byte *)(lVar16 + uVar8 * 0x14 + 0xf);
      for (; (uint)uVar8 < uVar10; uVar8 = (ulong)((uint)uVar8 + 1)) {
        *pbVar12 = (byte)((uVar3 & 0xf) << 4) | 7;
        pbVar12 = pbVar12 + 0x14;
      }
      break;
    case 0x10:
      pbVar12 = (byte *)(lVar16 + uVar8 * 0x14 + 0xf);
      for (; (uint)uVar8 < uVar10; uVar8 = (ulong)((uint)uVar8 + 1)) {
        *pbVar12 = (byte)((uVar3 & 0xf) << 4) | 5;
        pbVar12 = pbVar12 + 0x14;
      }
    }
    uVar10 = uVar10 - 1;
    uVar3 = uVar3 + 1;
    if (uVar3 == 0x10) {
      uVar3 = 1;
    }
    uVar8 = uVar11;
    uVar15 = uVar11;
LAB_00417db0:
    uVar11 = (ulong)(uVar10 + 1);
    if (uVar7 != uVar10 + 1) goto LAB_00417cf4;
LAB_00417dbc:
    if (*(short *)(&DAT_0046ef7c + (long)(int)uVar17 * 2) < 1) {
      uVar7 = *(uint *)(param_3 + 0xb0);
      if (uVar7 != 0) {
        uVar3 = FUN_00417408(param_3,0);
        uVar13 = 0;
        while (uVar10 = uVar3, uVar13 < uVar7) {
          if (1 < uVar10 - uVar13) {
            FUN_003f5074(param_3,uVar13,uVar10);
          }
          uVar3 = FUN_00417408(param_3,uVar10);
          uVar13 = uVar10;
        }
      }
      uVar8 = (ulong)**(uint **)(param_1 + 0x428);
      if ((**(uint **)(param_1 + 0x428) != 0) && (*(int *)(param_3 + 0xb0) != 0)) {
        uVar3 = FUN_00417408(*(undefined8 *)(param_3 + 0xc0),param_3,0);
        uVar7 = 0;
        uVar15 = 0x14;
        uVar22 = 3;
        lVar16 = extraout_x8;
        uVar21 = extraout_x9;
        while (uVar7 < (uint)uVar21) {
          lVar4 = (ulong)uVar7 * (uVar15 & 0xffffffff);
          if (*(char *)(lVar16 + lVar4 + 0x12) == '\x12') {
            uVar13 = 1;
          }
          else {
            uVar13 = uVar3 - uVar7;
            if (3 < uVar13) {
              uVar13 = (uint)uVar22;
            }
          }
          uVar13 = uVar7 + uVar13;
          puVar6 = (uint *)(lVar16 + lVar4 + 4);
          for (; uVar7 < uVar13; uVar7 = uVar7 + 1) {
            *puVar6 = *puVar6 | (uint)uVar8;
            puVar6 = puVar6 + 5;
          }
          uVar7 = uVar3;
          uVar3 = FUN_00417408(param_3,uVar3);
          lVar16 = extraout_x8_00;
          uVar15 = extraout_x10;
          uVar22 = extraout_x11;
          uVar21 = extraout_x9_00;
        }
      }
      if (*(long *)(*(long *)(param_1 + 0x428) + 8) == 0) {
        lVar16 = 0;
        uVar7 = 0;
        do {
          local_14 = *(undefined4 *)
                      (
                      "frkrfvbafwlbflahftsputavtcjclositiniidemanif2dem2nif3nifsvbaswlbnlahserpstsptsidmvbamwlb"
                      + lVar16 + 0x1c);
          lVar4 = FUN_0041017c(param_1 + 0x38,&local_14);
          if (lVar4 == 0) {
            iVar18 = 0;
          }
          else {
            iVar18 = *(int *)(lVar4 + 0x1c);
          }
          iVar1 = *(int *)(param_1 + 0x34);
          *(int *)((long)local_10 + lVar16) = iVar18;
          if (iVar1 == iVar18) {
            *(undefined4 *)((long)local_10 + lVar16) = 0;
          }
          puVar6 = (uint *)((long)local_10 + lVar16);
          lVar16 = lVar16 + 4;
          uVar7 = uVar7 | *puVar6;
        } while (lVar16 != 0x10);
        if ((uVar7 != 0) && (*(int *)(param_3 + 0xb0) != 0)) {
          uVar3 = FUN_00417408(param_3,0);
          lVar20 = 4;
          uVar17 = 0;
          uVar8 = 0x14;
          lVar4 = 1;
          uVar15 = 0xa1;
          uVar11 = 0x5e;
          lVar23 = 4;
          uVar19 = 0;
          lVar16 = extraout_x10_00;
          uVar21 = extraout_x11_00;
          while ((uint)uVar19 < (uint)uVar21) {
            lVar5 = uVar19 * (uVar8 & 0xffffffff);
            uVar13 = *(byte *)(lVar16 + lVar5 + 0xf) & 0xf;
            if (uVar13 < 8) {
              uVar9 = lVar4 << uVar13;
              if ((uVar9 & uVar15) == 0) {
                if ((uVar9 & uVar11) != 0) {
                  iVar18 = (int)lVar20;
                  if (iVar18 == 0 || iVar18 == 3) {
                    puVar6 = (uint *)(lVar16 + lVar23 + uVar17 * (uVar8 & 0xffffffff));
                    for (; (uint)uVar17 < (uint)uVar19; uVar17 = (ulong)((uint)uVar17 + 1)) {
                      *puVar6 = ~uVar7 & *puVar6 | local_10[(iVar18 == 3) + 1];
                      puVar6 = puVar6 + 5;
                    }
                    lVar20 = 3;
                  }
                  else {
                    lVar20 = 0;
                  }
                  puVar6 = (uint *)(lVar16 + lVar5 + 4);
                  for (; (uint)uVar19 < uVar3; uVar19 = (ulong)((uint)uVar19 + 1)) {
                    *puVar6 = ~uVar7 & *puVar6 | local_10[lVar20];
                    puVar6 = puVar6 + 5;
                  }
                }
              }
              else {
                lVar20 = 4;
              }
            }
            uVar3 = FUN_00417408(param_3,uVar3);
            uVar17 = extraout_x8_01 & 0xffffffff;
            lVar16 = extraout_x10_01;
            uVar21 = extraout_x11_01;
            uVar8 = extraout_x12;
            lVar4 = extraout_x13;
            uVar15 = extraout_x14;
            uVar11 = extraout_x15;
            lVar23 = extraout_x18;
            uVar19 = extraout_x9_01 & 0xffffffff;
          }
        }
      }
      return;
    }
    uVar13 = (int)*(short *)(&DAT_0046ef7c + (long)(int)uVar17 * 2) - 1;
  } while( true );
}

