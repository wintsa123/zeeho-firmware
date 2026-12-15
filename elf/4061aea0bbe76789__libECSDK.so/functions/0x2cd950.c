// 功能：创建 local_socket。
// rea decompile_all
// name: create_local_socket
// address: 0x2cd950
// body: available
// range: 0x2cd950-0x2cda2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* create_local_socket(int) */

asocket * create_local_socket(int param_1)

{
  int iVar1;
  asocket *paVar2;
  int *piVar3;
  
  paVar2 = calloc(1,0xa0);
  if (paVar2 == (asocket *)0x0) {
    fatal("cannot allocate socket");
  }
  *(code **)(paVar2 + 0x70) = FUN_002cc820;
  *(undefined8 *)(paVar2 + 0x78) = 0x2cc410;
  *(int *)(paVar2 + 0x58) = param_1;
  *(code **)(paVar2 + 0x80) = FUN_002cd658;
  install_local_socket(paVar2);
  fdevent_install((fdevent *)(paVar2 + 0x28),param_1,(_func_void_int_uint_void_ptr *)&LAB_002cca00,
                  paVar2);
  piVar3 = __errno_location();
  iVar1 = *piVar3;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  ecLog(2,1,"DEBUG","LS(%d): created (fd=%d)",*(undefined4 *)(paVar2 + 0x10),
        *(undefined4 *)(paVar2 + 0x58));
  *piVar3 = iVar1;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar3 = iVar1;
  return paVar2;
}

