// 功能：功能未能确认；可见对 dbgprintf、msgConstructWithTime 的调用。
// rea decompile_all
// name: FUN_00101f1c
// address: 0x101f1c
// body: available
// range: 0x101f1c-0x102073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f76a44ace03ec301d269ea1a3d440739582ad668ae6ee00e759c4ab1f15d46fa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00101f1c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  long local_8;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar1 = 0;
    if (_Debug == 0) goto LAB_00101f58;
    dbgprintf("discarding zero-sized message\n");
  }
  else {
    if (*(code **)(param_1 + 0x60) == (code *)0x0) {
      iVar1 = msgConstructWithTime(&local_8);
      if (iVar1 == 0) {
        MsgSetRawMsg(local_8,*(undefined8 *)(param_1 + 0x40),(long)*(int *)(param_1 + 0x28));
        MsgSetInputName(local_8,*(undefined8 *)(*(long *)(param_1 + 0x18) + 0x10));
        if (*(char *)(*(long *)(param_1 + 0x18) + 0x40) != '\0') {
          MsgSetDfltTZ(local_8,*(long *)(param_1 + 0x18) + 0x40);
        }
        MsgSetFlowControlType(local_8,*(char *)(*(long *)(param_1 + 0x10) + 0x62) != '\0');
        *(undefined4 *)(local_8 + 0x58) = 0x30;
        MsgSetRcvFrom(local_8,*(undefined8 *)(param_1 + 0x48));
        iVar1 = MsgSetRcvFromIP(local_8,*(undefined8 *)(param_1 + 0x50));
        if (iVar1 == 0) {
          MsgSetRuleset(local_8,*(undefined8 *)(*(long *)(param_1 + 0x18) + 0x20));
          if (_GatherStats != 0) {
            pthread_mutex_lock((pthread_mutex_t *)(*(long *)(param_1 + 0x18) + 0x58));
            *(long *)(*(long *)(param_1 + 0x18) + 0x50) =
                 *(long *)(*(long *)(param_1 + 0x18) + 0x50) + 1;
            pthread_mutex_unlock((pthread_mutex_t *)(*(long *)(param_1 + 0x18) + 0x58));
          }
          ratelimitAddMsg(*(undefined8 *)(*(long *)(param_1 + 0x18) + 0x38),param_4,local_8);
        }
      }
      goto LAB_00101f58;
    }
    (**(code **)(param_1 + 0x60))(param_1,*(undefined8 *)(param_1 + 0x40),*(int *)(param_1 + 0x28));
  }
  iVar1 = 0;
LAB_00101f58:
  *(undefined4 *)(param_1 + 0x28) = 0;
  return iVar1;
}

