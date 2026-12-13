// 功能：功能未能确认；检查条件 param_2[2] == 0。
// rea decompile_all
// name: FUN_0063f114
// address: 0x63f114
// body: available
// range: 0x63f114-0x63f227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0063f114(long param_1,undefined4 *param_2)

{
  FUN_0063db90(*(undefined8 *)(param_1 + 8),*param_2);
  FUN_0063da20(*(undefined8 *)(param_1 + 8),*(undefined1 *)(param_2 + 1));
  FUN_0063dae0(*(undefined8 *)(param_1 + 8),*(undefined1 *)((long)param_2 + 5));
  FUN_0063e6e8(*(undefined8 *)(param_1 + 8),param_2[6]);
  FUN_0063dd80(*(undefined8 *)(param_1 + 8),param_2[7]);
  FUN_0063dd98(*(undefined8 *)(param_1 + 8),*(undefined2 *)(param_2 + 8));
  FUN_0063d630(*(undefined8 *)(param_1 + 8),*(undefined1 *)(param_2 + 3));
  FUN_0063d650(*(undefined8 *)(param_1 + 8),*(undefined1 *)((long)param_2 + 0xd));
  if (param_2[2] == 0) {
    FUN_0063dc48(*(undefined8 *)(param_1 + 8),(long)param_2 + 0xe);
    FUN_0063dc88(*(undefined8 *)(param_1 + 8));
    FUN_0063e0d0(*(undefined8 *)(param_1 + 8),*(undefined1 *)((long)param_2 + 0x12));
  }
  else {
    FUN_0063dc68(*(undefined8 *)(param_1 + 8));
    FUN_0063dca8(*(undefined8 *)(param_1 + 8));
    FUN_0063e0f0(*(undefined8 *)(param_1 + 8),*(undefined1 *)((long)param_2 + 0x13));
  }
  FUN_0063f020(*(undefined8 *)(param_1 + 8),param_2[5]);
  FUN_0063f0b8(*(undefined8 *)(param_1 + 8),*(undefined1 *)((long)param_2 + 0x22));
  FUN_0063f0d8(*(undefined8 *)(param_1 + 8),*(undefined1 *)((long)param_2 + 0x23));
  FUN_0063f0f8(*(undefined8 *)(param_1 + 8),*(undefined1 *)(param_2 + 9));
  return;
}

