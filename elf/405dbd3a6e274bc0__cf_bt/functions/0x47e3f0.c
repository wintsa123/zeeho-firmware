// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: FUN_0047e3f0
// address: 0x47e3f0
// body: available
// range: 0x47e3f0-0x47e4b3 inclusive
// range: 0x47e4f4-0x47e503 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0047e3f0(undefined8 param_1,type *param_2,undefined8 param_3,type *param_4)

{
  void *pvVar1;
  undefined8 uVar2;
  piecewise_construct_t *ppVar3;
  undefined8 uVar4;
  tuple *ptVar5;
  undefined1 auStack_18 [8];
  void *local_10;
  undefined8 local_8;
  
  uVar2 = FUN_0047fb80(param_1);
  local_8 = FUN_0047fb9c(uVar2,1);
  local_10 = (void *)FUN_0047fbc4(local_8);
                    /* try { // try from 0047e434 to 0047e437 has its CatchHandler @ 0047e4c8 */
  uVar2 = FUN_0047fb80(param_1);
  FUN_0047fbd8(auStack_18,uVar2);
  operator_new(0x18,local_10);
  FUN_0047e3d0();
  uVar2 = FUN_0047e6a8(local_10);
  ppVar3 = std::forward<std::piecewise_construct_t_const&>(param_2);
  uVar4 = FUN_0047fc30(param_3);
  ptVar5 = std::forward<std::tuple<>>(param_4);
                    /* try { // try from 0047e49c to 0047e49f has its CatchHandler @ 0047e4b4 */
  FUN_0047fc58(auStack_18,uVar2,ppVar3,uVar4,ptVar5);
  pvVar1 = local_10;
  FUN_0047fbfc(auStack_18);
  return pvVar1;
}

