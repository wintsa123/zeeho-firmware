// 功能：功能未能确认；可见对 find_emulator_transport_by_adb_port_locked、get_available_local_transport_index_locked 的调用。
// rea decompile_all
// name: FUN_002d285c
// address: 0x2d285c
// body: available
// range: 0x2d285c-0x2d285f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002d285c(long param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  undefined8 uVar4;
  
  iVar1 = HOST;
  *(undefined8 *)(param_1 + 0x10) = 0x2d22c8;
  *(undefined1 **)(param_1 + 0x18) = &LAB_002d23e0;
  *(undefined1 **)(param_1 + 0x20) = &LAB_002d23d8;
  *(undefined8 *)(param_1 + 0x28) = 0x2d2470;
  *(undefined8 *)(param_1 + 0x6c) = 1;
  *(undefined4 *)(param_1 + 0x78) = 1;
  *(undefined4 *)(param_1 + 0x88) = param_2;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  if (iVar1 == 0 || param_4 == 0) {
    return 0;
  }
  pthread_mutex_lock((pthread_mutex_t *)local_transports_lock);
  *(int *)(param_1 + 0xb8) = param_3;
  lVar2 = find_emulator_transport_by_adb_port_locked(param_3);
  iVar1 = get_available_local_transport_index_locked();
  if (lVar2 == 0) {
    if (iVar1 < 0) {
      piVar3 = __errno_location();
      uVar4 = 0xffffffff;
      iVar1 = *piVar3;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      ecLog(2,1,"DEBUG","cannot register more emulators. Maximum is %d",0x10);
      *piVar3 = iVar1;
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar3 = iVar1;
    }
    else {
      uVar4 = 0;
      (&DAT_00550df8)[iVar1] = param_1;
    }
  }
  else {
    piVar3 = __errno_location();
    uVar4 = 0xffffffff;
    iVar1 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","local transport for port %d already registered (%p)?",param_3,lVar2);
    *piVar3 = iVar1;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar3 = iVar1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)local_transports_lock);
  return uVar4;
}

