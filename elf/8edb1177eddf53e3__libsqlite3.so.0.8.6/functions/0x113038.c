// 功能：功能未能确认；可见对 SBORROW4 的调用。
// rea decompile_all
// name: FUN_00113038
// address: 0x113038
// body: available
// range: 0x113038-0x11328b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00113038(byte *param_1,long *param_2,uint param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  undefined1 uVar14;
  byte *pbVar15;
  
  param_4 = param_4 & 0xff;
  if (param_4 == 1) {
    uVar14 = false;
    iVar10 = 1;
    pbVar9 = param_1;
  }
  else {
    lVar11 = (long)(int)(3 - param_4);
    do {
      uVar2 = (uint)lVar11;
      if ((int)param_3 <= (int)uVar2) break;
      pbVar9 = param_1 + lVar11;
      lVar11 = lVar11 + 2;
    } while (*pbVar9 == 0);
    uVar14 = (int)uVar2 < (int)param_3;
    iVar10 = 2;
    pbVar9 = param_1 + ((ulong)param_4 & 1);
    param_3 = uVar2 ^ 1;
  }
  param_1 = param_1 + (int)param_3;
  for (; pbVar9 < param_1; pbVar9 = pbVar9 + iVar10) {
    bVar1 = *pbVar9;
    if (((&DAT_001aa320)[(int)(uint)bVar1] & 1) == 0) {
      if (bVar1 == 0x2d) {
        bVar3 = true;
        pbVar8 = pbVar9 + iVar10;
      }
      else {
        if (bVar1 == 0x2b) {
          pbVar9 = pbVar9 + iVar10;
        }
        bVar3 = false;
        pbVar8 = pbVar9;
      }
      pbVar9 = pbVar8;
      goto LAB_001130d0;
    }
  }
  bVar3 = false;
  pbVar8 = pbVar9;
LAB_00113260:
  iVar13 = 0;
  lVar11 = 0;
  pbVar15 = pbVar9;
LAB_00113274:
  lVar12 = -lVar11;
  if (!bVar3) {
    lVar12 = lVar11;
  }
LAB_00113128:
  *param_2 = lVar12;
  if (iVar13 == 0 && pbVar8 == pbVar9) {
LAB_00113208:
    uVar14 = true;
  }
  else if (((bool)uVar14 == false) && (pbVar15 < param_1)) {
    pbVar8 = pbVar9 + iVar13;
    do {
      if (((&DAT_001aa320)[*pbVar8] & 1) == 0) goto LAB_00113208;
      pbVar8 = pbVar8 + iVar10;
    } while (pbVar8 < param_1);
  }
  if (iVar10 * 0x13 <= iVar13) {
    if (iVar10 * 0x13 < iVar13) {
      iVar13 = 1;
    }
    else {
      lVar11 = 0;
      iVar13 = 0;
      pbVar8 = pbVar9;
      while( true ) {
        bVar4 = false;
        bVar5 = false;
        bVar6 = false;
        if (iVar13 == 0) {
          iVar7 = (int)lVar11;
          bVar6 = SBORROW4(iVar7,0x11);
          bVar4 = iVar7 + -0x11 < 0;
          bVar5 = iVar7 == 0x11;
        }
        if (!bVar5 && bVar4 == bVar6) break;
        bVar1 = *pbVar8;
        pbVar8 = pbVar8 + iVar10;
        pbVar15 = (byte *)("922337203685477580" + lVar11);
        lVar11 = lVar11 + 1;
        iVar13 = ((uint)bVar1 - (uint)*pbVar15) * 10;
      }
      if (iVar13 == 0) {
        iVar13 = pbVar9[iVar10 * 0x12] - 0x38;
      }
      if (iVar13 < 0) {
        return (bool)uVar14;
      }
    }
    lVar11 = 0x7fffffffffffffff;
    if (bVar3) {
      lVar11 = -0x8000000000000000;
    }
    *param_2 = lVar11;
    if (iVar13 == 0) {
      if (!bVar3) {
        uVar14 = 3;
      }
    }
    else {
      uVar14 = 2;
    }
  }
  return uVar14;
LAB_001130d0:
  if (param_1 <= pbVar9) goto LAB_00113280;
  if (*pbVar9 != 0x30) {
    iVar13 = 0;
    lVar11 = 0;
    pbVar15 = pbVar9;
    goto LAB_001130f4;
  }
  pbVar9 = pbVar9 + iVar10;
  goto LAB_001130d0;
LAB_00113280:
  goto LAB_00113260;
LAB_001130f4:
  if (param_1 <= pbVar15) goto LAB_00113118;
  if (9 < (byte)(*pbVar15 - 0x30)) goto LAB_00113118;
  iVar13 = iVar13 + iVar10;
  lVar11 = lVar11 * 10 + -0x30 + (ulong)*pbVar15;
  pbVar15 = pbVar15 + iVar10;
  goto LAB_001130f4;
LAB_00113118:
  if (lVar11 < 0) {
    lVar12 = 0x7fffffffffffffff;
    if (bVar3) {
      lVar12 = -0x8000000000000000;
    }
    goto LAB_00113128;
  }
  goto LAB_00113274;
}

