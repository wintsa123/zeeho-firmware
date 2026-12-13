// 功能：功能未能确认；可见对 dbgprintf、memcpy 的调用。
// rea decompile_all
// name: FUN_0044336c
// address: 0x44336c
// body: available
// range: 0x44336c-0x443463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x443424 to 0x443350 FUN_00443350 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044336c(long param_1,void *param_2,ulong param_3)

{
  undefined8 uVar1;
  
  if (Debug != 0) {
    dbgprintf("omfwd: add %u bytes to send buffer (curr offs %u)\n",param_3 & 0xffffffff,
              *(undefined4 *)(param_1 + 0x40b0));
  }
  if ((*(uint *)(param_1 + 0x40b0) != 0) && (0x3fff < param_3 + *(uint *)(param_1 + 0x40b0))) {
    if (Debug != 0) {
      dbgprintf(
               "omfwd: we need to do a tcp send due to buffer out of space. If the transaction fails, this will lead to duplication of messages"
               );
    }
    uVar1 = FUN_00443350(param_1,param_1 + 0xb0,*(undefined4 *)(param_1 + 0x40b0),0);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    *(undefined4 *)(param_1 + 0x40b0) = 0;
  }
  if (param_3 < 0x4001) {
    memcpy((void *)(param_1 + 0xb0 + (ulong)*(uint *)(param_1 + 0x40b0)),param_2,param_3);
    *(int *)(param_1 + 0x40b0) = *(int *)(param_1 + 0x40b0) + (int)param_3;
    return 0xfffff7b7;
  }
  uVar1 = FUN_00443350(param_1,param_2,param_3 & 0xffffffff,0);
  return uVar1;
}

