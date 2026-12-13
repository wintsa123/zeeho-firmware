// 功能：功能未能确认；函数体调用了 FUN_0035c5cc。
// rea decompile_all
// name: FUN_0035c78c
// address: 0x35c78c
// body: available
// range: 0x35c78c-0x35c947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035c78c(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  int *piVar16;
  int *piVar17;
  undefined8 local_320;
  undefined8 local_318;
  undefined8 local_310;
  undefined8 local_308;
  int aiStack_20 [8];
  
  local_320 = *param_2;
  local_318 = *param_3;
  local_310 = *param_4;
  local_308 = *param_5;
  piVar16 = (int *)&local_320;
  do {
    iVar3 = *piVar16;
    iVar6 = piVar16[1];
    iVar4 = piVar16[2];
    iVar7 = piVar16[3];
    iVar10 = piVar16[6] - iVar3;
    iVar9 = -iVar10;
    if (-1 < iVar10) {
      iVar9 = iVar10;
    }
    iVar11 = piVar16[7] - iVar6;
    iVar12 = -iVar11;
    if (-1 < iVar11) {
      iVar12 = iVar11;
    }
    iVar5 = piVar16[4];
    iVar8 = piVar16[5];
    if (iVar9 + iVar12 < 0x41) {
      iVar10 = iVar6 - iVar7;
      iVar9 = -iVar10;
      if (-1 < iVar10) {
        iVar9 = iVar10;
      }
      iVar12 = iVar3 - iVar4;
      iVar10 = -iVar12;
      if (-1 < iVar12) {
        iVar10 = iVar12;
      }
      iVar11 = iVar3 - iVar5;
      iVar12 = -iVar11;
      if (-1 < iVar11) {
        iVar12 = iVar11;
      }
      iVar13 = iVar6 - iVar8;
      iVar11 = -iVar13;
      if (-1 < iVar13) {
        iVar11 = iVar13;
      }
      bVar1 = iVar9 + iVar10 + iVar12 + iVar11 < 0x11;
    }
    else {
      lVar14 = (long)(iVar4 - iVar3) * (long)iVar11 - (long)(iVar7 - iVar6) * (long)iVar10;
      lVar15 = (long)(iVar5 - iVar3) * (long)iVar11 - (long)iVar10 * (long)(iVar8 - iVar6);
      lVar2 = -lVar14;
      if (-1 < lVar14) {
        lVar2 = lVar14;
      }
      lVar14 = -lVar15;
      if (-1 < lVar15) {
        lVar14 = lVar15;
      }
      bVar1 = lVar2 + lVar14 <= (long)(iVar9 + iVar12) * 0x10;
    }
    piVar17 = piVar16 + 6;
    if ((bVar1) || (piVar16 == aiStack_20)) {
      FUN_0035c5cc(param_1,*(undefined8 *)piVar16,*(undefined8 *)piVar17);
      piVar17 = piVar16 + -6;
    }
    else {
      *(undefined8 *)(piVar16 + 0xc) = *(undefined8 *)(piVar16 + 6);
      iVar9 = (iVar3 + iVar4) / 2;
      iVar3 = (piVar16[6] + iVar5) / 2;
      iVar6 = (iVar6 + iVar7) / 2;
      iVar4 = (iVar4 + iVar5) / 2;
      iVar10 = (piVar16[7] + iVar8) / 2;
      piVar16[2] = iVar9;
      piVar16[3] = iVar6;
      piVar16[10] = iVar3;
      piVar16[0xb] = iVar10;
      iVar9 = (iVar4 + iVar9) / 2;
      iVar3 = (iVar4 + iVar3) / 2;
      piVar16[4] = iVar9;
      piVar16[8] = iVar3;
      piVar16[6] = (iVar9 + iVar3) / 2;
      iVar9 = (iVar7 + iVar8) / 2;
      iVar3 = (iVar9 + iVar6) / 2;
      iVar9 = (iVar9 + iVar10) / 2;
      piVar16[5] = iVar3;
      piVar16[9] = iVar9;
      piVar16[7] = (iVar3 + iVar9) / 2;
    }
    piVar16 = piVar17;
  } while (&local_320 <= piVar17);
  return;
}

