// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00125c74
// address: 0x125c74
// body: available
// range: 0x125c74-0x125f7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00125c74(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  
  piVar11 = param_1;
  do {
    iVar2 = *piVar11 + piVar11[7];
    iVar6 = *piVar11 - piVar11[7];
    iVar3 = piVar11[1] + piVar11[6];
    iVar7 = piVar11[1] - piVar11[6];
    piVar1 = piVar11 + 8;
    iVar4 = piVar11[2] + piVar11[5];
    iVar8 = piVar11[2] - piVar11[5];
    iVar5 = piVar11[3] + piVar11[4];
    iVar9 = piVar11[3] - piVar11[4];
    iVar10 = iVar2 + iVar5;
    lVar12 = (long)iVar2 - (long)iVar5;
    iVar2 = iVar3 + iVar4;
    lVar13 = (long)iVar3 - (long)iVar4;
    *piVar11 = (iVar10 + iVar2) * 4;
    piVar11[4] = (iVar10 - iVar2) * 4;
    lVar16 = (lVar12 + lVar13) * 0x1151;
    lVar15 = (long)iVar6 + (long)iVar8;
    piVar11[6] = (int)(lVar16 + lVar13 * -0x3b21 + 0x400 >> 0xb);
    lVar13 = (long)iVar7 + (long)iVar9;
    piVar11[2] = (int)(lVar16 + lVar12 * 0x187e + 0x400 >> 0xb);
    lVar12 = ((long)iVar6 + (long)iVar9) * -0x1ccd;
    lVar16 = ((long)iVar7 + (long)iVar8) * -0x5203;
    lVar14 = (lVar13 + lVar15) * 0x25a1;
    lVar13 = lVar14 + lVar13 * -0x3ec5;
    lVar14 = lVar14 + lVar15 * -0xc7c;
    piVar11[7] = (int)(lVar12 + (long)iVar9 * 0x98e + lVar13 + 0x400 >> 0xb);
    piVar11[5] = (int)(lVar16 + (long)iVar8 * 0x41b3 + lVar14 + 0x400 >> 0xb);
    piVar11[1] = (int)(lVar12 + (long)iVar6 * 0x300b + lVar14 + 0x400 >> 0xb);
    piVar11[3] = (int)(lVar16 + (long)iVar7 * 0x6254 + lVar13 + 0x400 >> 0xb);
    piVar11 = piVar1;
  } while (piVar1 != param_1 + 0x40);
  piVar11 = param_1;
  do {
    piVar1 = piVar11 + 1;
    iVar2 = *piVar11 - piVar11[0x38];
    lVar14 = (long)(*piVar11 + piVar11[0x38]);
    iVar3 = piVar11[8] - piVar11[0x30];
    lVar16 = (long)(piVar11[8] + piVar11[0x30]);
    iVar4 = piVar11[0x10] - piVar11[0x28];
    lVar12 = (long)(piVar11[0x10] + piVar11[0x28]);
    iVar5 = piVar11[0x18] - piVar11[0x20];
    lVar13 = (long)(piVar11[0x18] + piVar11[0x20]);
    lVar15 = lVar14 + lVar13;
    lVar14 = lVar14 - lVar13;
    lVar13 = lVar16 + lVar12;
    lVar16 = lVar16 - lVar12;
    *piVar11 = (int)(lVar15 + lVar13 + 2 >> 2);
    piVar11[0x20] = (int)((lVar15 - lVar13) + 2 >> 2);
    lVar15 = (lVar14 + lVar16) * 0x1151;
    piVar11[0x10] = (int)(lVar15 + lVar14 * 0x187e + 0x4000 >> 0xf);
    piVar11[0x30] = (int)(lVar15 + lVar16 * -0x3b21 + 0x4000 >> 0xf);
    lVar15 = (long)iVar3 + (long)iVar5;
    lVar13 = (long)iVar2 + (long)iVar4;
    lVar14 = ((long)iVar3 + (long)iVar4) * -0x5203;
    lVar16 = ((long)iVar2 + (long)iVar5) * -0x1ccd;
    lVar12 = (lVar15 + lVar13) * 0x25a1;
    lVar15 = lVar12 + lVar15 * -0x3ec5;
    lVar12 = lVar12 + lVar13 * -0xc7c;
    piVar11[0x28] = (int)(lVar14 + (long)iVar4 * 0x41b3 + lVar12 + 0x4000 >> 0xf);
    piVar11[8] = (int)(lVar16 + (long)iVar2 * 0x300b + lVar12 + 0x4000 >> 0xf);
    piVar11[0x18] = (int)(lVar14 + (long)iVar3 * 0x6254 + lVar15 + 0x4000 >> 0xf);
    piVar11[0x38] = (int)(lVar16 + (long)iVar5 * 0x98e + lVar15 + 0x4000 >> 0xf);
    piVar11 = piVar1;
  } while (piVar1 != param_1 + 8);
  return;
}

