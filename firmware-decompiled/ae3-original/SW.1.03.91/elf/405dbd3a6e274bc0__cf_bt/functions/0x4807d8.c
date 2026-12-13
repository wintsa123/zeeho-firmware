// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: FUN_004807d8
// address: 0x4807d8
// body: available
// range: 0x4807d8-0x48084f inclusive
// range: 0x480868-0x480877 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004807d8(undefined8 param_1,void *param_2,type *param_3,undefined8 param_4,type *param_5)

{
  undefined8 uVar1;
  void *pvVar2;
  undefined1 local_18;
  undefined1 auStack_10 [8];
  undefined1 local_8;
  
  std::forward<std::piecewise_construct_t_const&>(param_3);
  uVar1 = FUN_0047fc30(param_4);
  FUN_004807b0(auStack_10,uVar1);
  std::forward<std::tuple<>>(param_5);
  pvVar2 = operator_new(8,param_2);
                    /* try { // try from 00480848 to 0048084b has its CatchHandler @ 00480850 */
  FUN_0048101c(pvVar2,local_18,auStack_10,local_8);
  return;
}

