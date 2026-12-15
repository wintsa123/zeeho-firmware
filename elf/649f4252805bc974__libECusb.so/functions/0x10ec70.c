// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// rea decompile_all
// name: FUN_0010ec70
// address: 0x10ec70
// body: available
// range: 0x10ec70-0x10ed4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010ec70(long param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  ulong uVar4;
  
  uVar2 = ioctl(*(int *)(param_1 + 0x54),0x8108551b);
  uVar4 = (ulong)uVar2;
  if (uVar2 != 0) {
    piVar3 = __errno_location();
    iVar1 = *piVar3;
    if (iVar1 == 0x19) {
      uVar4 = FUN_0010d890(param_1,param_2);
      if ((int)uVar4 == 0 || (int)uVar4 == -5) {
        uVar4 = FUN_0010d5b8(param_1,param_2);
      }
    }
    else {
      uVar4 = 0xfffffffc;
      if (((iVar1 != 0x13) && (uVar4 = 0xfffffffe, iVar1 != 0x16)) &&
         (uVar4 = 0xfffffffa, iVar1 != 0x10)) {
        usbi_log(*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x38),1,
                 "detach_kernel_driver_and_claim","disconnect-and-claim failed errno %d");
        uVar4 = 0xffffff9d;
      }
    }
  }
  return uVar4;
}

