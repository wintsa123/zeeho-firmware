// 功能：功能未能确认；可见对 std::locale::locale、locale 的调用。
// rea decompile_all
// name: FUN_004455d0
// address: 0x4455d0
// body: available
// range: 0x4455d0-0x4456d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_004455d0(undefined8 *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  locale alStack_28 [8];
  undefined8 *local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  puVar3 = operator_new(0x48);
  local_20 = &local_10;
                    /* try { // try from 00445608 to 0044560b has its CatchHandler @ 004456d4 */
  FUN_00441d10(&local_20,*param_2,*param_2 + param_2[1]);
  *puVar3 = &DAT_004493e8;
  puVar3[1] = puVar3 + 3;
  if (local_20 == &local_10) {
    puVar3[3] = local_10;
    puVar3[4] = uStack_8;
  }
  else {
    puVar3[1] = local_20;
    puVar3[3] = local_10;
  }
  puVar3[2] = local_18;
  lVar1 = *param_2;
  lVar2 = param_2[1];
  *puVar3 = &PTR_LAB_00449588;
  std::locale::locale(alStack_28);
  *(undefined4 *)(puVar3 + 5) = 0x10;
  std::locale::locale((locale *)(puVar3 + 6),alStack_28);
                    /* try { // try from 00445698 to 0044569b has its CatchHandler @ 004456f8 */
  FUN_004454b0(puVar3 + 7,lVar1,lVar1 + lVar2,(locale *)(puVar3 + 6),*(undefined4 *)(puVar3 + 5));
  std::locale::~locale(alStack_28);
  *param_1 = puVar3;
  return param_1;
}

