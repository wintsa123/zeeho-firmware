// 功能：功能未能确认；函数体调用了 FUN_00416a58、FUN_00418444。
// rea decompile_all
// name: FUN_00418470
// address: 0x418470
// body: available
// range: 0x418470-0x418553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00418470(long param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  FUN_00416a58(*(undefined8 *)(param_2 + 0x70),0);
  if (*(int *)(param_2 + 0x18) != 0) {
    FUN_00418444(param_1,param_2 + 0x18);
  }
  FUN_00468990(param_1,param_2);
  FUN_00427ff0(2,"%s: Removing STA %02x:%02x:%02x:%02x:%02x:%02x from kernel driver",
               *(undefined8 *)(param_1 + 0x10),*(undefined1 *)(param_2 + 0x10),
               *(undefined1 *)(param_2 + 0x11),*(undefined1 *)(param_2 + 0x12),
               *(undefined1 *)(param_2 + 0x13),*(undefined1 *)(param_2 + 0x14),
               *(undefined1 *)(param_2 + 0x15));
  iVar1 = FUN_0041841c(param_1,param_2 + 0x10);
  if ((iVar1 == 0) || ((*(uint *)(param_2 + 0x34) >> 1 & 1) == 0)) {
    *(byte *)(param_2 + 0x62) = *(byte *)(param_2 + 0x62) & 0xbf;
    uVar2 = 0;
  }
  else {
    FUN_00427ff0(2,"%s: Could not remove station %02x:%02x:%02x:%02x:%02x:%02x from kernel driver",
                 *(undefined8 *)(param_1 + 0x10),*(undefined1 *)(param_2 + 0x10),
                 *(undefined1 *)(param_2 + 0x11),*(undefined1 *)(param_2 + 0x12),
                 *(undefined1 *)(param_2 + 0x13),*(undefined1 *)(param_2 + 0x14),
                 *(undefined1 *)(param_2 + 0x15));
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

