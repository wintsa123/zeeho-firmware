// 功能：功能未能确认；可见对 strlen、__ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_0010503c
// address: 0x10503c
// body: available
// range: 0x10503c-0x10503f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010503c(byte *param_1,undefined1 *param_2)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  size_t sVar9;
  ushort **ppuVar10;
  byte *pbVar11;
  int iVar12;
  ushort uVar13;
  int iVar14;
  byte *pbVar15;
  ushort *puVar16;
  uint uVar17;
  int iVar18;
  int iStack_10;
  int iStack_c;
  byte *pbStack_8;
  
  iStack_10 = 0;
  iStack_c = 0;
  pbStack_8 = param_1;
  sVar9 = strlen((char *)param_1);
  uVar7 = FUN_00103a50(&pbStack_8,&iStack_10);
  uVar8 = FUN_00103a50(&pbStack_8,&iStack_c);
  if (iStack_10 + iStack_c != 3) {
    return 0;
  }
  if (iStack_10 == 1) {
    uVar17 = uVar7;
    uVar7 = uVar8;
    if (iStack_c != 2) {
      return 0;
    }
  }
  else {
    uVar17 = uVar8;
    if (iStack_c != 1 || iStack_10 != 2) {
      return 0;
    }
  }
  iVar18 = 1;
  bVar2 = *pbStack_8;
  if (bVar2 == 0x2d) {
    iVar18 = -1;
    bVar2 = pbStack_8[1];
    pbStack_8 = pbStack_8 + 1;
  }
  if (bVar2 == 0x2b) {
    bVar2 = pbStack_8[1];
    pbStack_8 = pbStack_8 + 1;
  }
  pbVar11 = pbStack_8;
  ppuVar10 = __ctype_b_loc();
  iVar12 = 0;
  puVar16 = *ppuVar10;
  while( true ) {
    pbVar1 = pbVar11 + 1;
    uVar13 = puVar16[bVar2];
    if ((uVar13 >> 0xb & 1) == 0) break;
    bVar2 = pbVar11[1];
    iVar12 = (*pbVar11 - 0x30) + iVar12 * 10;
    pbVar11 = pbVar1;
    pbStack_8 = pbVar1;
  }
  iVar14 = 0;
  pbVar15 = pbVar11;
  if (bVar2 == 0x2e) {
    uVar13 = puVar16[pbVar11[1]];
    if ((uVar13 >> 0xb & 1) == 0) {
      pbVar15 = pbVar1;
      pbStack_8 = pbVar1;
    }
    else {
      uVar13 = puVar16[pbVar11[2]];
      iVar14 = (pbVar11[1] - 0x30) * 10;
      if ((uVar13 >> 0xb & 1) == 0) {
        pbVar15 = pbVar11 + 2;
        pbStack_8 = pbVar11 + 2;
      }
      else {
        iVar14 = iVar14 + (pbVar11[2] - 0x30);
        uVar13 = puVar16[pbVar11[3]];
        pbVar15 = pbVar11 + 3;
        pbStack_8 = pbVar11 + 3;
      }
    }
  }
  param_1 = param_1 + sVar9;
  bVar3 = pbVar15 < param_1;
  uVar8 = (iVar14 + iVar12 * 100) * iVar18 + 10000000;
  if ((uVar13 & 0x2000) == 0 && bVar3) {
    do {
      pbVar15 = pbVar15 + 1;
      bVar3 = pbVar15 < param_1;
      uVar13 = puVar16[*pbVar15];
      pbStack_8 = pbVar15;
    } while ((uVar13 & 0x2000) == 0 && bVar3);
  }
  if ((uVar13 & 0x2000) != 0 && bVar3) {
    do {
      pbVar15 = pbVar15 + 1;
      pbStack_8 = pbVar15;
    } while ((puVar16[*pbVar15] & 0x2000) != 0 && pbVar15 < param_1);
  }
  if (pbVar15 < param_1) {
    uVar4 = FUN_00103e10(&pbStack_8);
    puVar16 = *ppuVar10;
    uVar13 = puVar16[*pbStack_8];
    if ((uVar13 & 0x2000) == 0 && pbStack_8 < param_1) {
      do {
        pbStack_8 = pbStack_8 + 1;
        uVar13 = puVar16[*pbStack_8];
      } while ((uVar13 & 0x2000) == 0 && pbStack_8 < param_1);
    }
    if ((uVar13 & 0x2000) == 0) {
LAB_00105344:
      if (pbStack_8 < param_1) {
        uVar5 = FUN_00103e10(&pbStack_8);
        puVar16 = *ppuVar10;
        uVar13 = puVar16[*pbStack_8];
        if ((uVar13 & 0x2000) == 0 && pbStack_8 < param_1) {
          do {
            pbStack_8 = pbStack_8 + 1;
            uVar13 = puVar16[*pbStack_8];
          } while ((uVar13 & 0x2000) == 0 && pbStack_8 < param_1);
        }
        if ((uVar13 & 0x2000) == 0) {
LAB_001053cc:
          uVar6 = 0x13;
          if (pbStack_8 < param_1) {
            uVar6 = FUN_00103e10(&pbStack_8);
          }
        }
        else {
          if (pbStack_8 < param_1) {
            pbStack_8 = pbStack_8 + 1;
            do {
              pbVar11 = pbStack_8 + 1;
              if ((puVar16[*pbStack_8] >> 0xd & 1) == 0) goto LAB_001053cc;
              pbStack_8 = pbVar11;
            } while (param_1 + 1 != pbVar11);
          }
          uVar6 = 0x13;
        }
        goto LAB_001051f4;
      }
    }
    else if (pbStack_8 < param_1) {
      pbStack_8 = pbStack_8 + 1;
      do {
        pbVar11 = pbStack_8 + 1;
        if ((puVar16[*pbStack_8] >> 0xd & 1) == 0) goto LAB_00105344;
        pbStack_8 = pbVar11;
      } while (param_1 + 1 != pbVar11);
    }
    uVar6 = 0x13;
    uVar5 = 0x16;
  }
  else {
    uVar4 = 0x12;
    uVar6 = 0x13;
    uVar5 = 0x16;
  }
LAB_001051f4:
  *param_2 = 0;
  uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
  param_2[1] = uVar4;
  uVar17 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
  param_2[2] = uVar5;
  uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
  param_2[3] = uVar6;
  *(uint *)(param_2 + 4) = uVar17 >> 0x10 | uVar17 << 0x10;
  *(uint *)(param_2 + 8) = uVar7 >> 0x10 | uVar7 << 0x10;
  *(uint *)(param_2 + 0xc) = uVar8 >> 0x10 | uVar8 << 0x10;
  return 0x10;
}

