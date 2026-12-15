// 功能：功能未能确认；函数体调用了 FUN_0031d320、FUN_0031d368。
// rea decompile_all
// name: FUN_0031d4c0
// address: 0x31d4c0
// body: available
// range: 0x31d4c0-0x31d5b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031d4c0(long param_1)

{
  uint uVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  double dVar8;
  double dVar9;
  
  if (*(int *)(param_1 + 0x14) < 1) {
    return;
  }
  uVar1 = *(int *)(param_1 + 0x14) - 1;
  lVar5 = *(long *)(param_1 + 0x18);
  uVar3 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4;
  lVar7 = lVar5 + uVar3;
  dVar8 = *(double *)(lVar5 + uVar3);
  lVar4 = (long)*(int *)(param_1 + 0xa8) * 0x10;
  lVar6 = lVar5 + lVar4;
  dVar9 = *(double *)(lVar5 + lVar4);
  if ((dVar8 == 0.0) || (dVar9 == 0.0)) {
    dVar8 = dVar8 - dVar9;
    if (dVar8 < 0.0) {
      dVar8 = -dVar8;
    }
    if (1e-12 < dVar8) goto LAB_0031d52c;
  }
  else {
    cVar2 = FUN_0031d320();
    if (cVar2 == '\0') goto LAB_0031d52c;
  }
  if ((*(double *)(lVar7 + 8) == 0.0) || (*(double *)(lVar6 + 8) == 0.0)) {
    dVar8 = *(double *)(lVar7 + 8) - *(double *)(lVar6 + 8);
    if (dVar8 < 0.0) {
      dVar8 = -dVar8;
    }
    if (dVar8 <= 1e-12) {
      return;
    }
  }
  else {
    cVar2 = FUN_0031d320();
    if (cVar2 != '\0') {
      return;
    }
  }
LAB_0031d52c:
  if (*(int *)(param_1 + 4) == 0) {
    FUN_0031d368(param_1 + 0x10);
  }
  else {
    FUN_0031d488(param_1);
  }
  return;
}

