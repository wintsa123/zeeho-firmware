// 功能：功能未能确认；可见对 AudioATRCget_bits、AudioATRCget_bits1 的调用。
// rea decompile_all
// name: FUN_00104160
// address: 0x104160
// body: available
// range: 0x104160-0x10444b inclusive
// range: 0x104450-0x10466b inclusive
// range: 0x104670-0x104a23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00104160(long param_1,undefined8 param_2,int *param_3,long param_4,int param_5,int param_6)

{
  uint uVar1;
  ulong uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  long lVar19;
  int *piVar20;
  uint uVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  int *piVar26;
  ulong uVar27;
  ulong uVar28;
  int *piVar29;
  int local_78;
  int local_4c;
  uint local_44;
  int local_30 [4];
  int local_20 [8];
  
  if (param_6 == 0x12 && param_5 == 1) {
    iVar7 = AudioATRCget_bits(param_2,2);
    if (iVar7 != 3) {
      return 0xffffffff;
    }
  }
  else {
    iVar7 = AudioATRCget_bits(param_2,6);
    if (iVar7 != 0x28) {
      return 0xffffffff;
    }
  }
  iVar7 = 0;
  iVar8 = AudioATRCget_bits(param_2,2);
  iVar11 = param_3[0x682];
  *param_3 = iVar8;
  piVar29 = param_3 + (long)iVar11 * 0x44 + 0x68c;
  if (iVar8 < 0) {
LAB_001042a0:
    piVar29 = param_3 + (long)iVar11 * 0x44 + (long)iVar7 * 0x11 + 0x683;
    do {
      iVar7 = iVar7 + 1;
      *piVar29 = 0;
      piVar29 = piVar29 + 0x11;
    } while (iVar7 != 4);
  }
  else {
    do {
      iVar9 = AudioATRCget_bits(param_2,3);
      piVar29[-9] = iVar9;
      if (0 < iVar9) {
        iVar13 = 1;
        iVar10 = AudioATRCget_bits(param_2,4);
        piVar29[-8] = iVar10;
        iVar10 = AudioATRCget_bits(param_2,5);
        piVar26 = piVar29 + -7;
        *piVar29 = iVar10;
        piVar17 = piVar29;
        if (iVar9 != 1) {
          do {
            iVar10 = AudioATRCget_bits(param_2,4);
            *piVar26 = iVar10;
            piVar26 = piVar26 + 1;
            iVar10 = AudioATRCget_bits(param_2,5);
            piVar17[1] = iVar10;
            if ((iVar13 != 0) && (iVar10 <= *piVar17)) {
              return 0xffffffff;
            }
            iVar13 = iVar13 + 1;
            piVar17 = piVar17 + 1;
          } while (iVar9 != iVar13);
        }
      }
      iVar7 = iVar7 + 1;
      piVar29 = piVar29 + 0x11;
    } while (iVar7 <= iVar8);
    if (iVar7 < 4) goto LAB_001042a0;
  }
  iVar7 = *param_3;
  iVar11 = AudioATRCget_bits(param_2,5);
  if (iVar11 != 0) {
    uVar12 = AudioATRCget_bits(param_2,2);
    if (uVar12 == 2) {
LAB_001049dc:
      param_3[1] = -1;
      return 0xffffffff;
    }
    local_44 = uVar12 & 1;
    if (0 < iVar11) {
      local_78 = 0;
      iVar8 = (iVar7 + 1) * 4;
      local_4c = 0;
      do {
        if (-1 < iVar7) {
          lVar19 = 0;
          do {
            iVar9 = AudioATRCget_bits1(param_2);
            local_30[lVar19] = iVar9;
            lVar19 = lVar19 + 1;
          } while ((int)lVar19 <= iVar7);
        }
        iVar9 = AudioATRCget_bits(param_2,3);
        iVar13 = AudioATRCget_bits(param_2,3);
        if (iVar13 < 2) goto LAB_001049dc;
        if (uVar12 == 3) {
          local_44 = AudioATRCget_bits1(param_2);
        }
        if (0 < iVar8) {
          iVar10 = 0;
          do {
            while ((local_30[iVar10 >> 2] != 0 &&
                   (iVar14 = AudioATRCget_bits(param_2,3), 0 < iVar14))) {
              uVar3 = *(undefined4 *)(AudioATRCiMaxQuant_TABLE + (long)iVar13 * 4);
              piVar29 = param_3 + (long)local_4c * 10 + 4;
              do {
                iVar15 = AudioATRCget_bits(param_2,6);
                iVar16 = AudioATRCget_bits(param_2,6);
                iVar16 = iVar16 + iVar10 * 0x40;
                iVar6 = 0x400 - iVar16;
                piVar29[-2] = iVar16;
                if (iVar9 + 1 < iVar6) {
                  iVar6 = iVar9 + 1;
                }
                iVar16 = AudioATRCMULT32(*(undefined4 *)(AudioATRCSFTable_TABLE + (long)iVar15 * 4),
                                         uVar3);
                FUN_00103c08(param_1,param_2,iVar13,local_44,local_20,iVar6);
                piVar29[-1] = iVar6;
                lVar19 = 0;
                if (0 < iVar6) {
                  do {
                    piVar29[lVar19] = (int)((long)local_20[lVar19] * (long)iVar16 >> 6);
                    lVar19 = lVar19 + 1;
                  } while ((int)lVar19 < iVar6);
                }
                piVar29 = piVar29 + 10;
              } while (piVar29 != param_3 + ((ulong)(iVar14 - 1) + (long)local_4c) * 10 + 0xe);
              local_4c = local_4c + iVar14;
              iVar10 = iVar10 + 1;
              if (iVar8 == iVar10) goto LAB_001047bc;
            }
            iVar10 = iVar10 + 1;
          } while (iVar8 != iVar10);
        }
LAB_001047bc:
        local_78 = local_78 + 1;
      } while (iVar11 != local_78);
      goto LAB_001042e4;
    }
  }
  local_4c = 0;
LAB_001042e4:
  piVar29 = param_3 + 0x70b;
  param_3[1] = local_4c;
  iVar11 = FUN_00103f78(param_1,param_2,piVar29);
  iVar7 = param_3[1];
  if (iVar7 < 1) {
    iVar7 = (int)(*(ushort *)(&DAT_00116430 + (long)iVar11 * 2) - 1) >> 8;
  }
  else {
    iVar8 = -1;
    piVar26 = param_3 + 4;
    do {
      iVar13 = piVar26[-2];
      lVar19 = 0;
      iVar9 = iVar13 + piVar26[-1];
      if (iVar8 < iVar9) {
        iVar8 = iVar9;
      }
      if (0 < piVar26[-1]) {
        do {
          iVar9 = (int)lVar19;
          piVar29[iVar13 + lVar19] = piVar29[iVar13 + lVar19] + piVar26[lVar19];
          lVar19 = lVar19 + 1;
        } while (iVar9 + 1 < piVar26[-1]);
      }
      piVar26 = piVar26 + 10;
    } while (piVar26 != param_3 + (ulong)(iVar7 - 1) * 10 + 0xe);
    iVar7 = (int)(*(ushort *)(&DAT_00116430 + (long)iVar11 * 2) - 1) >> 8;
    if (iVar8 != -1) {
      iVar11 = iVar8 + 0x100 >> 8;
      if (iVar7 < iVar11) {
        iVar7 = iVar11;
      }
    }
  }
  piVar26 = param_3 + 0xb0b;
  lVar19 = 0;
  uVar12 = 0;
  do {
    if (iVar7 < (int)uVar12) {
      memset(piVar26,0,0x800);
    }
    else {
      if ((uVar12 & 1) != 0) {
        piVar17 = piVar29 + 0xff;
        piVar20 = piVar29;
        do {
          iVar11 = *piVar17;
          piVar18 = piVar17 + -1;
          *piVar17 = *piVar20;
          *piVar20 = iVar11;
          piVar17 = piVar18;
          piVar20 = piVar20 + 1;
        } while (piVar18 != piVar29 + 0x7f);
      }
      (**(code **)(param_1 + 0x39a0))(param_1 + 0x3960,piVar26,piVar29,param_1 + 0x3150);
      iVar11 = 0x277b;
      lVar24 = 0;
      while( true ) {
        *(int *)((long)piVar26 + lVar24) =
             (int)((long)*(int *)((long)piVar26 + lVar24) * (long)iVar11 >> 0x1e);
        if (lVar24 + 4 == 0x800) break;
        iVar11 = *(int *)(AudioATRCmdct_window_TABLE + lVar24 + 4);
        lVar24 = lVar24 + 4;
      }
    }
    iVar11 = param_3[0x682];
    lVar24 = (long)(int)uVar12;
    iVar8 = 1 - iVar11;
    piVar17 = piVar29 + -0x489;
    uVar25 = 0xb;
    if (param_3[lVar24 * 0x11 + (long)iVar11 * 0x44 + 0x683] != 0) {
      uVar25 = (ulong)*(uint *)(AudioATRCgain_tab1_TABLE +
                               (long)param_3[lVar24 * 0x11 + (long)iVar11 * 0x44 + 0x684] * 4);
    }
    iVar11 = param_3[lVar24 * 0x11 + (long)iVar8 * 0x44 + 0x683];
    if (iVar11 == 0) {
      lVar24 = 0;
      do {
        *(int *)(param_4 + lVar24) =
             *(int *)((long)piVar17 + lVar24) +
             (int)(((long)*(int *)((long)piVar26 + lVar24) << (uVar25 & 0x3f)) >> 0xb);
        lVar24 = lVar24 + 4;
      } while (lVar24 != 0x400);
    }
    else {
      lVar24 = lVar24 * 0x11 + (long)iVar8 * 0x44 + (long)iVar11;
      param_3[lVar24 + 0x68c] = 0x20;
      param_3[lVar24 + 0x684] = 4;
      if (iVar11 < 1) {
        uVar22 = 0;
      }
      else {
        piVar20 = (int *)((long)param_3 + (long)iVar8 * 0x110 + 0x1a10 + lVar19);
        uVar22 = 0;
        do {
          uVar28 = (ulong)*(uint *)(AudioATRCgain_tab1_TABLE + (long)*piVar20 * 4);
          uVar5 = piVar20[8] * 8;
          uVar21 = (uint)uVar22;
          uVar4 = *(uint *)(AudioATRCgain_tab2_TABLE + (long)((piVar20[1] - *piVar20) + 0xf) * 4);
          if ((int)uVar21 < (int)uVar5) {
            uVar22 = -(uVar22 >> 0x1f) & 0xfffffffc00000000 | uVar22 << 2;
            lVar24 = 0;
            do {
              *(int *)(param_4 + uVar22 + lVar24) =
                   (int)(((long)*(int *)((long)piVar17 + lVar24 + uVar22) +
                          (((long)*(int *)((long)piVar26 + lVar24 + uVar22) << (uVar25 & 0x3f)) >>
                          0xb) << (uVar28 & 0x3f)) >> 0xb);
              lVar24 = lVar24 + 4;
            } while (lVar24 != ((ulong)(~uVar21 + uVar5) + 1) * 4);
            uVar21 = uVar5;
          }
          lVar24 = (long)(int)uVar21;
          *(int *)(param_4 + lVar24 * 4) =
               (int)(((long)piVar17[lVar24] + (((long)piVar26[lVar24] << (uVar25 & 0x3f)) >> 0xb) <<
                     (uVar28 & 0x3f)) >> 0xb);
          uVar1 = uVar21 + 1;
          if ((int)(uVar21 + 1) < (int)(uVar5 + 8)) {
            lVar24 = lVar24 * 4 + 4;
            uVar22 = (ulong)uVar4;
            uVar27 = 0x1d;
            lVar23 = 0;
            do {
              iVar9 = (int)uVar22;
              uVar22 = (ulong)((long)(int)uVar4 * (long)iVar9) >> 0x1f;
              uVar2 = uVar27 & 0x3f;
              uVar27 = (ulong)((int)uVar27 - 2);
              *(int *)(param_4 + lVar24 + lVar23) =
                   (int)((((long)*(int *)((long)piVar17 + lVar23 + lVar24) +
                           (((long)*(int *)((long)piVar26 + lVar23 + lVar24) << (uVar25 & 0x3f)) >>
                           0xb) << (uVar28 & 0x3f)) >> 0xb) * (long)iVar9 >> uVar2);
              lVar23 = lVar23 + 4;
              uVar1 = uVar5 + 8;
            } while (lVar23 != ((ulong)((uVar5 + 6) - uVar21) + 1) * 4);
          }
          uVar22 = (ulong)uVar1;
          piVar20 = piVar20 + 1;
        } while (piVar20 !=
                 (int *)((long)param_3 +
                        (long)iVar8 * 0x110 + 0x1a14 + lVar19 + (ulong)(iVar11 - 1) * 4));
        if (0xff < (int)uVar1) goto LAB_00104514;
      }
      uVar28 = -(uVar22 >> 0x1f) & 0xfffffffc00000000 | uVar22 << 2;
      lVar24 = 0;
      do {
        *(int *)(param_4 + uVar28 + lVar24 * 4) =
             *(int *)((long)piVar17 + lVar24 * 4 + uVar28) +
             (int)(((long)*(int *)((long)piVar26 + lVar24 * 4 + uVar28) << (uVar25 & 0x3f)) >> 0xb);
        lVar24 = lVar24 + 1;
      } while ((uint)((int)uVar22 + (int)lVar24) < 0x100);
    }
LAB_00104514:
    uVar12 = uVar12 + 1;
    param_4 = param_4 + 0x400;
    piVar29 = piVar29 + 0x100;
    lVar19 = lVar19 + 0x44;
    memcpy(piVar17,param_3 + 0xc0b,0x400);
    if (uVar12 == 4) {
      param_3[0x682] = param_3[0x682] ^ 1;
      return 0;
    }
  } while( true );
}

