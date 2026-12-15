// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: FUN_0040592c
// address: 0x40592c
// body: available
// range: 0x40592c-0x4059e7 inclusive
// range: 0x405a2c-0x405a3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a3c6e957e212dffaf751b381252b47930d2071543fb6cc06b34673b2c5eb465b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040592c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  void *pvVar2;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  void *local_8;
  
  *param_1 = 0;
  FUN_00405aac(auStack_18,param_4);
                    /* try { // try from 0040596c to 0040596f has its CatchHandler @ 00405a18 */
  FUN_00405af0(auStack_28,auStack_18);
                    /* try { // try from 00405974 to 00405977 has its CatchHandler @ 00405a08 */
  local_8 = (void *)FUN_00405b78(auStack_28);
  uVar1 = FUN_00405b98(param_4);
  FUN_00405bac(auStack_10,uVar1);
  pvVar2 = operator_new(0x1f8,local_8);
                    /* try { // try from 004059b0 to 004059b3 has its CatchHandler @ 004059e8 */
  FUN_00405c14(pvVar2,auStack_10);
  FUN_0040506c(auStack_10);
  *param_1 = local_8;
  FUN_00405cb0(auStack_28,0);
  FUN_00405b30(auStack_28);
  FUN_00405ad0(auStack_18);
  return;
}

