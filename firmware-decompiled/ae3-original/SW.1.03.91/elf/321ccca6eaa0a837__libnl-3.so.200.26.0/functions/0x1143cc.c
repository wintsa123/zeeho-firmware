// 功能：功能未能确认；检查条件 param_1 < 0x10000000000。
// rea decompile_all
// name: nl_cancel_down_bytes
// address: 0x1143cc
// body: available
// range: 0x1143cc-0x114467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] nl_cancel_down_bytes(ulong param_1,undefined8 *param_2)

{
  double dVar1;
  double dVar2;
  undefined1 auVar3 [16];
  
  if (param_1 < 0x10000000000) {
    dVar2 = (double)(long)param_1;
    if (param_1 < 0x40000000) {
      if (param_1 < 0x100000) {
        if (param_1 < 0x400) {
          *param_2 = &DAT_00118812;
          goto LAB_001143f4;
        }
        *param_2 = &DAT_001187d2;
        dVar1 = 0.0009765625;
      }
      else {
        *param_2 = &DAT_001187ce;
        dVar1 = 9.5367431640625e-07;
      }
    }
    else {
      *param_2 = &DAT_001187ca;
      dVar1 = 9.313225746154785e-10;
    }
  }
  else {
    dVar2 = (double)param_1;
    *param_2 = &DAT_001187c6;
    dVar1 = 9.094947017729282e-13;
  }
  dVar2 = dVar2 * dVar1;
LAB_001143f4:
  auVar3._8_8_ = 0;
  auVar3._0_8_ = dVar2;
  return auVar3;
}

