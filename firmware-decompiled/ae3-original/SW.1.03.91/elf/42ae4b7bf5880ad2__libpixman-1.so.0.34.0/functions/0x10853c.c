// 功能：功能未能确认；可见对 pixman_transform_point 的调用。
// rea decompile_all
// name: FUN_0010853c
// address: 0x10853c
// body: available
// range: 0x10853c-0x108653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010853c(long param_1,int *param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  iVar1 = *param_2 * 0x10000 + 0x8000;
  iVar2 = param_2[1] * 0x10000 + 0x8000;
  iVar5 = param_2[2] * 0x10000 + -0x8000;
  iVar6 = param_2[3] * 0x10000 + -0x8000;
  if (param_1 == 0) {
    *param_3 = (long)iVar1;
    param_3[1] = (long)iVar2;
    param_3[2] = (long)iVar5;
    param_3[3] = (long)iVar6;
  }
  else {
    lVar8 = -0x8000000000000000;
    lVar9 = 0x7fffffffffffffff;
    lVar11 = -0x8000000000000000;
    lVar12 = 0x7fffffffffffffff;
    uVar10 = 0;
    do {
      local_10 = iVar1;
      if ((uVar10 & 1) == 0) {
        local_10 = iVar5;
      }
      local_c = iVar2;
      if ((uVar10 & 2) == 0) {
        local_c = iVar6;
      }
      local_8 = 0x10000;
      uVar7 = pixman_transform_point(param_1,&local_10);
      if ((int)uVar7 == 0) {
        return uVar7;
      }
      lVar3 = (long)local_10;
      lVar4 = (long)local_c;
      uVar10 = uVar10 + 1;
      if (lVar3 < lVar12) {
        lVar12 = lVar3;
      }
      if (lVar4 < lVar9) {
        lVar9 = lVar4;
      }
      if (lVar11 < lVar3) {
        lVar11 = lVar3;
      }
      if (lVar8 < lVar4) {
        lVar8 = lVar4;
      }
    } while (uVar10 != 4);
    *param_3 = lVar12;
    param_3[1] = lVar9;
    param_3[2] = lVar11;
    param_3[3] = lVar8;
  }
  return 1;
}

