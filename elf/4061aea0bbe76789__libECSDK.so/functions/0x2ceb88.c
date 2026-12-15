// 功能：功能未能确认；可见对 __errno_location、ecLog 的调用。
// rea decompile_all
// name: FUN_002ceb88
// address: 0x2ceb88
// body: available
// range: 0x2ceb88-0x2cecdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ceb88(long param_1)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  long local_10;
  undefined4 local_8;
  
  iVar1 = *(int *)(param_1 + 0x68) + -1;
  *(int *)(param_1 + 0x68) = iVar1;
  piVar2 = __errno_location();
  if (iVar1 == 0) {
    iVar1 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    *piVar2 = iVar1;
    ecLog(2,2,&DAT_003e7610,"transport: %s unref (kicking and closing)",
          *(undefined8 *)(param_1 + 0x90));
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar2 = iVar1;
    if (*(int *)(param_1 + 0xbc) == 0) {
      *(undefined4 *)(param_1 + 0xbc) = 1;
      (**(code **)(param_1 + 0x28))(param_1);
    }
    (**(code **)(param_1 + 0x20))(param_1);
    uVar3 = *(undefined8 *)(param_1 + 0x90);
    local_8 = 0;
  }
  else {
    iVar1 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    *piVar2 = iVar1;
    ecLog(2,2,&DAT_003e7610,"transport: %s unref (count=%d)",*(undefined8 *)(param_1 + 0x90),
          *(undefined4 *)(param_1 + 0x68));
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar2 = iVar1;
    uVar3 = *(undefined8 *)(param_1 + 0x90);
    local_8 = 2;
  }
  local_10 = param_1;
  ecLog(1,1,"DEBUG","transport: %s removed",uVar3);
  iVar1 = FUN_002cea68(DAT_004f0db8,&local_10);
  if (iVar1 != 0) {
    fatal_errno("cannot write transport registration socket");
  }
  return;
}

