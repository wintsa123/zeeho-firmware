// 功能：功能未能确认；可见对 sigprocmask 的调用。
// rea decompile_all
// name: __sigsetjmp
// address: 0x130ef0
// body: available
// range: 0x130ef0-0x130f43 inclusive
// range: 0x130f48-0x130f87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __sigsetjmp(undefined8 *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined8 unaff_x26;
  undefined8 unaff_x27;
  undefined8 unaff_x28;
  undefined8 unaff_x29;
  ulong unaff_x30;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined1 uStack0000000000000000;
  
  *param_1 = unaff_x19;
  param_1[1] = unaff_x20;
  param_1[2] = unaff_x21;
  param_1[3] = unaff_x22;
  param_1[4] = unaff_x23;
  param_1[5] = unaff_x24;
  param_1[6] = unaff_x25;
  param_1[7] = unaff_x26;
  param_1[8] = unaff_x27;
  param_1[9] = unaff_x28;
  uVar3 = unaff_x30 ^ ___pointer_chk_guard;
  param_1[10] = unaff_x29;
  param_1[0xb] = uVar3;
  param_1[0xe] = unaff_d8;
  param_1[0xf] = unaff_d9;
  param_1[0x10] = unaff_d10;
  param_1[0x11] = unaff_d11;
  param_1[0x12] = unaff_d12;
  param_1[0x13] = unaff_d13;
  param_1[0x14] = unaff_d14;
  param_1[0x15] = unaff_d15;
  param_1[0xd] = (ulong)&uStack0000000000000000 ^ ___pointer_chk_guard;
  uVar2 = 0;
  if (param_2 != 0) {
    iVar1 = sigprocmask(0,(sigset_t *)0x0,(sigset_t *)(param_1 + 0x17));
    uVar2 = (uint)(iVar1 == 0);
  }
  *(uint *)(param_1 + 0x16) = uVar2;
  return 0;
}

