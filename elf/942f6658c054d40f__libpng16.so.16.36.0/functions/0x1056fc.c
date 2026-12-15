// 功能：功能未能确认；检查 param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001056fc
// address: 0x1056fc
// body: available
// range: 0x1056fc-0x10575b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_001056fc(uint param_1)

{
  bool bVar1;
  double dVar2;
  undefined1 auVar3 [16];
  double dVar4;
  
  if ((int)param_1 < 0) {
    if ((int)param_1 < -0x133) {
      dVar2 = 0.0;
      goto LAB_0010573c;
    }
    param_1 = -param_1;
    bVar1 = true;
  }
  else {
    if (param_1 == 0) {
      dVar2 = 1.0;
      goto LAB_0010573c;
    }
    bVar1 = false;
  }
  dVar2 = 1.0;
  dVar4 = 10.0;
  do {
    if ((param_1 & 1) != 0) {
      dVar2 = dVar2 * dVar4;
    }
    dVar4 = dVar4 * dVar4;
    param_1 = (int)param_1 >> 1;
  } while (param_1 != 0);
  if (bVar1) {
    dVar2 = 1.0 / dVar2;
  }
LAB_0010573c:
  auVar3._8_8_ = 0;
  auVar3._0_8_ = dVar2;
  return auVar3;
}

