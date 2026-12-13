// 功能：功能未能确认；可见对 AudioATRCbswap_32、AudioATRCinit_get_bits 的调用。
// rea decompile_all
// name: AudioATRCatrac3_decode_frame
// address: 0x104b68
// body: available
// range: 0x104b68-0x1052eb inclusive
// range: 0x1052f0-0x10532b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int AudioATRCatrac3_decode_frame
              (long param_1,undefined2 *param_2,undefined4 *param_3,char *param_4,int param_5)

{
  undefined4 *puVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  char *pcVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  long lVar18;
  int iVar19;
  char *pcVar20;
  int iVar21;
  long lVar22;
  int iVar23;
  int *piVar24;
  int iVar25;
  long lVar26;
  int *piVar27;
  undefined4 *puVar28;
  long lVar29;
  long lVar30;
  int iVar31;
  int *local_8;
  
  iVar8 = *(int *)(param_1 + 0x144);
  if (param_5 < iVar8) {
    return param_5;
  }
  lVar29 = *(long *)(param_1 + 0xa0);
  if (*(int *)(lVar29 + 0x3958) != 0) {
    uVar3 = (uint)param_4 & 3;
    lVar30 = *(long *)(lVar29 + 0x2090);
    uVar9 = AudioATRCbswap_32(0x537f6103 << (ulong)((4 - uVar3) * 8 & 0x1f) |
                              0x537f6103 >> (uVar3 << 3));
    lVar11 = 0;
    iVar8 = uVar3 + 3 + iVar8;
    iVar31 = iVar8 + 3;
    if (-1 < iVar8) {
      iVar31 = iVar8;
    }
    if (0 < iVar31 >> 2) {
      do {
        *(uint *)(lVar30 + lVar11 * 4) =
             *(uint *)(param_4 + (lVar11 * 4 - (long)(int)uVar3)) ^ uVar9;
        lVar11 = lVar11 + 1;
      } while ((int)lVar11 < iVar31 >> 2);
    }
    param_4 = *(char **)(lVar29 + 0x2090);
  }
  if (*(int *)(lVar29 + 0x1c) == 0x12) {
    AudioATRCinit_get_bits(lVar29,param_4,*(undefined4 *)(lVar29 + 0x30));
    iVar8 = FUN_00104160(lVar29,lVar29,*(undefined8 *)(lVar29 + 0x40),lVar29 + 0x90,0,0x12);
    if (iVar8 != 0) {
      return -1;
    }
    if (*(int *)(lVar29 + 0x34) < 2) {
      if (*param_4 == -8) {
        return -1;
      }
    }
    else {
      iVar8 = 0;
      pcVar14 = param_4 + (long)*(int *)(lVar29 + 0x34) + -1;
      pcVar20 = param_4;
      do {
        iVar8 = iVar8 + 1;
        cVar5 = *pcVar14;
        *pcVar14 = *pcVar20;
        *pcVar20 = cVar5;
        iVar31 = *(int *)(lVar29 + 0x34);
        pcVar14 = pcVar14 + -1;
        pcVar20 = pcVar20 + 1;
      } while (iVar8 < iVar31 / 2);
      if (*param_4 == -8) {
        if (iVar31 < 5) {
          return -1;
        }
        pcVar14 = param_4 + (ulong)(iVar31 - 5) + 1;
        while (param_4 = param_4 + 1, *param_4 == -8) {
          if (param_4 == pcVar14) {
            return -1;
          }
        }
      }
    }
    AudioATRCinit_get_bits(lVar29,param_4,*(undefined4 *)(lVar29 + 0x30));
    lVar11 = 0;
    do {
      *(undefined1 *)(lVar29 + 0x78 + lVar11) = *(undefined1 *)(lVar29 + 0x80 + lVar11);
      lVar11 = lVar11 + 1;
    } while (lVar11 != 0x10);
    uVar10 = AudioATRCget_bits1(lVar29);
    *(undefined4 *)(lVar29 + 0x88) = uVar10;
    uVar10 = AudioATRCget_bits(lVar29,3);
    *(undefined4 *)(lVar29 + 0x8c) = uVar10;
    puVar28 = (undefined4 *)(lVar29 + 0x48);
    do {
      local_8 = (int *)(lVar29 + 0x90);
      *puVar28 = puVar28[4];
      puVar1 = puVar28 + 1;
      puVar28[4] = puVar28[8];
      uVar10 = AudioATRCget_bits(lVar29,2);
      puVar28[8] = uVar10;
      puVar28 = puVar1;
    } while (puVar1 != (undefined4 *)(lVar29 + 0x58));
    lVar11 = lVar29 + 0x1090;
    iVar8 = FUN_00104160(lVar29,lVar29,*(long *)(lVar29 + 0x40) + 0x3e54,lVar11,1,0x12);
    if (iVar8 != 0) {
      return -1;
    }
    lVar26 = 0;
    lVar30 = 0;
    lVar22 = lVar11;
    piVar24 = local_8;
    do {
      iVar8 = *(int *)(lVar29 + 0x48 + lVar30);
      iVar31 = *(int *)(lVar29 + 0x58 + lVar30);
      if (iVar8 == iVar31) {
        lVar12 = 0;
      }
      else {
        iVar8 = iVar8 * 2;
        iVar23 = *(int *)(&DAT_00116478 + (long)iVar8 * 4);
        iVar21 = *(int *)(&DAT_00116478 + (long)(iVar8 + 1) * 4);
        iVar25 = *(int *)(&DAT_00116478 + (long)(iVar31 * 2) * 4);
        iVar19 = *(int *)(&DAT_00116478 + (long)(iVar31 * 2 + 1) * 4);
        iVar8 = iVar23 << 3;
        lVar12 = 0;
        do {
          iVar4 = *(int *)((long)piVar24 + lVar12 * 4);
          iVar13 = (int)((double)(iVar8 * iVar4) +
                        ((double)iVar21 + (double)(iVar19 - iVar21) * (double)(int)lVar12 * 0.125) *
                        (double)*(int *)(lVar22 + lVar12 * 4));
          if (iVar13 < 0) {
            iVar13 = iVar13 + 7;
          }
          *(int *)((long)piVar24 + lVar12 * 4) = iVar13 >> 3;
          iVar8 = iVar8 + (iVar25 - iVar23);
          *(int *)(lVar22 + lVar12 * 4) = iVar4 * 2 - (iVar13 >> 3);
          lVar12 = lVar12 + 1;
        } while (lVar12 != 8);
      }
      iVar8 = (int)lVar12;
      switch(iVar31) {
      case 0:
        lVar12 = 0;
        lVar18 = (lVar26 + iVar8) * 4;
        lVar2 = (long)local_8 + lVar18;
        lVar18 = lVar11 + lVar18;
        do {
          iVar31 = *(int *)(lVar18 + lVar12 * 4);
          iVar23 = *(int *)(lVar2 + lVar12 * 4);
          *(int *)(lVar2 + lVar12 * 4) = iVar31 << 1;
          *(int *)(lVar18 + lVar12 * 4) = (iVar23 - iVar31) * 2;
          lVar12 = lVar12 + 1;
        } while ((ulong)(0xff - iVar8) + 1 != lVar12);
        break;
      case 1:
        lVar12 = 0;
        lVar18 = (lVar26 + iVar8) * 4;
        lVar2 = (long)local_8 + lVar18;
        lVar18 = lVar11 + lVar18;
        do {
          iVar31 = *(int *)(lVar18 + lVar12 * 4);
          *(int *)(lVar2 + lVar12 * 4) = (iVar31 + *(int *)(lVar2 + lVar12 * 4)) * 2;
          *(int *)(lVar18 + lVar12 * 4) = iVar31 * -2;
          lVar12 = lVar12 + 1;
        } while (lVar12 != (ulong)(0xff - iVar8) + 1);
        break;
      case 2:
      case 3:
        lVar12 = 0;
        lVar18 = (lVar26 + iVar8) * 4;
        lVar2 = (long)local_8 + lVar18;
        lVar18 = lVar11 + lVar18;
        do {
          iVar31 = *(int *)(lVar2 + lVar12 * 4);
          iVar23 = *(int *)(lVar18 + lVar12 * 4);
          *(int *)(lVar2 + lVar12 * 4) = iVar31 + iVar23;
          *(int *)(lVar18 + lVar12 * 4) = iVar31 - iVar23;
          lVar12 = lVar12 + 1;
        } while (lVar12 != (ulong)(0xff - iVar8) + 1);
      }
      lVar30 = lVar30 + 4;
      lVar26 = lVar26 + 0x100;
      piVar24 = (int *)((long)piVar24 + 0x400);
      lVar22 = lVar22 + 0x400;
    } while (lVar30 != 0x10);
    uVar3 = *(uint *)(lVar29 + 0x7c);
    if ((uVar3 != 7) || (*(uint *)(lVar29 + 0x84) != 7)) {
      if (*(int *)(lVar29 + 0x78) == 0) {
        lVar30 = ((ulong)uVar3 & 7) * 8;
        iVar31 = *(int *)(AudioATRCsqrt_TABLE + lVar30);
        iVar8 = *(int *)(AudioATRCsqrt_TABLE + lVar30 + 4);
      }
      else {
        lVar30 = ((ulong)uVar3 & 7) * 8;
        iVar8 = *(int *)(AudioATRCsqrt_TABLE + lVar30);
        iVar31 = *(int *)(AudioATRCsqrt_TABLE + lVar30 + 4);
      }
      lVar30 = ((ulong)*(uint *)(lVar29 + 0x84) & 7) * 8;
      if (*(int *)(lVar29 + 0x80) == 0) {
        iVar21 = *(int *)(AudioATRCsqrt_TABLE + lVar30);
        iVar23 = *(int *)(AudioATRCsqrt_TABLE + lVar30 + 4);
      }
      else {
        iVar23 = *(int *)(AudioATRCsqrt_TABLE + lVar30);
        iVar21 = *(int *)(AudioATRCsqrt_TABLE + lVar30 + 4);
      }
      piVar24 = (int *)(lVar29 + 0x4b0);
      piVar27 = (int *)(lVar29 + 0x14b0);
      iVar25 = 0x100;
      do {
        iVar13 = 8;
        iVar19 = 0;
        do {
          iVar4 = iVar19 * (iVar8 - iVar31);
          iVar13 = iVar13 + -1;
          lVar30 = (long)(iVar19 + iVar25);
          iVar6 = iVar19 * (iVar23 - iVar21);
          iVar19 = iVar19 + 1;
          *(int *)((long)local_8 + lVar30 * 4) =
               (int)((long)*(int *)((long)local_8 + lVar30 * 4) * (long)(iVar31 * 8 + iVar4) >> 0x1e
                    );
          *(int *)(lVar11 + lVar30 * 4) =
               (int)((long)*(int *)(lVar11 + lVar30 * 4) * (long)(iVar21 * 8 + iVar6) >> 0x1e);
        } while (iVar13 != 0);
        piVar15 = piVar24;
        piVar17 = piVar27;
        do {
          piVar16 = piVar15 + 1;
          *piVar15 = (int)((long)*piVar15 * (long)iVar21 >> 0x1b);
          *piVar17 = (int)((long)*piVar17 * (long)iVar23 >> 0x1b);
          piVar15 = piVar16;
          piVar17 = piVar17 + 1;
        } while (piVar24 + 0xf8 != piVar16);
        iVar25 = iVar25 + 0x100;
        piVar24 = piVar24 + 0x100;
        piVar27 = piVar27 + 0x100;
      } while (iVar25 != 0x400);
    }
    iVar8 = *(int *)(lVar29 + 0x18);
  }
  else {
    iVar8 = *(int *)(lVar29 + 0x18);
    lVar11 = lVar29 + 0x90;
    if (iVar8 < 1) goto LAB_00104d1c;
    lVar30 = 0;
    iVar31 = 0;
    do {
      iVar23 = 0;
      if (iVar8 != 0) {
        iVar23 = *(int *)(lVar29 + 0x30) / iVar8;
      }
      iVar21 = 0;
      if (iVar8 != 0) {
        iVar21 = (iVar31 * *(int *)(lVar29 + 0x34)) / iVar8;
      }
      AudioATRCinit_get_bits(lVar29,param_4 + iVar21,iVar23);
      iVar8 = FUN_00104160(lVar29,lVar29,*(long *)(lVar29 + 0x40) + lVar30,lVar11,iVar31,
                           *(undefined4 *)(lVar29 + 0x1c));
      if (iVar8 != 0) {
        return -1;
      }
      iVar8 = *(int *)(lVar29 + 0x18);
      iVar31 = iVar31 + 1;
      lVar30 = lVar30 + 0x3e54;
      lVar11 = lVar11 + 0x1000;
    } while (iVar31 < iVar8);
  }
  if (0 < iVar8) {
    lVar30 = 0;
    lVar11 = lVar29 + 0x2098;
    iVar8 = 0;
    piVar24 = (int *)(lVar29 + 0x90);
    do {
      piVar27 = piVar24 + 0x200;
      iVar8 = iVar8 + 1;
      FUN_00103e08(piVar24,piVar24 + 0x100,0x100,piVar24,*(long *)(lVar29 + 0x40) + lVar30 + 0x3c2c,
                   lVar11);
      FUN_00103e08(piVar24 + 0x300,piVar27,0x100,piVar27,*(long *)(lVar29 + 0x40) + lVar30 + 0x3ce4,
                   lVar11);
      lVar26 = *(long *)(lVar29 + 0x40) + lVar30;
      lVar30 = lVar30 + 0x3e54;
      FUN_00103e08(piVar24,piVar27,0x200,piVar24,lVar26 + 0x3d9c,lVar11);
      piVar24 = piVar24 + 0x400;
    } while (iVar8 < *(int *)(lVar29 + 0x18));
    if (*(int *)(lVar29 + 0x18) == 1) {
      piVar24 = (int *)(lVar29 + 0x90);
      do {
        piVar27 = piVar24 + 1;
        iVar31 = *piVar24;
        iVar8 = iVar31 + 0x3f;
        if (-1 < iVar31) {
          iVar8 = iVar31;
        }
        uVar7 = AudioATRCav_clip_int16(iVar8 >> 6);
        *param_2 = uVar7;
        piVar24 = piVar27;
        param_2 = param_2 + 1;
      } while ((int *)(lVar29 + 0x1090) != piVar27);
      *param_3 = 0x800;
      return 0;
    }
  }
LAB_00104d1c:
  local_8 = (int *)(lVar29 + 0x90);
  do {
    piVar24 = local_8 + 1;
    iVar31 = *local_8;
    iVar8 = iVar31 + 0x3f;
    if (-1 < iVar31) {
      iVar8 = iVar31;
    }
    uVar7 = AudioATRCav_clip_int16(iVar8 >> 6);
    iVar31 = local_8[0x400];
    *param_2 = uVar7;
    iVar8 = iVar31 + 0x3f;
    if (-1 < iVar31) {
      iVar8 = iVar31;
    }
    uVar7 = AudioATRCav_clip_int16(iVar8 >> 6);
    param_2[1] = uVar7;
    local_8 = piVar24;
    param_2 = param_2 + 2;
  } while (piVar24 != (int *)(lVar29 + 0x1090));
  *param_3 = 0x1000;
  return 0;
}

