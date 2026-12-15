// 功能：创建 remote_socket。
// rea decompile_all
// name: create_remote_socket
// address: 0x2cdaf0
// body: available
// range: 0x2cdaf0-0x2cdbd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* create_remote_socket(unsigned int, atransport*) */

void * create_remote_socket(uint param_1,atransport *param_2)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  
  pvVar2 = calloc(1,0xc0);
  if (pvVar2 == (void *)0x0) {
    fatal("cannot allocate socket");
  }
  *(uint *)((long)pvVar2 + 0x10) = param_1;
  *(undefined8 *)((long)pvVar2 + 0x70) = 0x2cc6e8;
  *(code **)((long)pvVar2 + 0x78) = FUN_002cc640;
  *(atransport **)((long)pvVar2 + 0x88) = param_2;
  *(code **)((long)pvVar2 + 0x80) = FUN_002cc4c0;
  *(undefined8 *)((long)pvVar2 + 0xa0) = 0x2cc420;
  *(void **)((long)pvVar2 + 0xa8) = pvVar2;
  add_transport_disconnect(param_2,(adisconnect *)((long)pvVar2 + 0xa0));
  piVar3 = __errno_location();
  iVar1 = *piVar3;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  ecLog(2,1,"DEBUG","RS(%d): created",*(undefined4 *)((long)pvVar2 + 0x10));
  *piVar3 = iVar1;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar3 = iVar1;
  return pvVar2;
}

