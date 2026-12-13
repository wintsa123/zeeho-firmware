// 功能：功能未能确认；可见对 snd_pcm_delay 的调用。
// rea decompile_all
// name: FUN_0017d898
// address: 0x17d898
// body: available
// range: 0x17d898-0x17d92b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0017d898(long param_1,undefined8 param_2)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  undefined4 uVar2;
  
  __mutex = (pthread_mutex_t *)(*(long *)(*(long *)(param_1 + 0x1b0) + 0x18) + 0x110);
  pthread_mutex_lock(__mutex);
  iVar1 = *(int *)(*(long *)(param_1 + 0x1b0) + 0x48);
  if (iVar1 == 4) {
    uVar2 = 0xffffffe0;
    goto LAB_0017d908;
  }
  if (iVar1 == 5) {
    if (*(int *)(param_1 + 0x14) == 0) goto LAB_0017d8f4;
  }
  else if (iVar1 == 3) {
LAB_0017d8f4:
    uVar2 = snd_pcm_delay(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x1b0) + 0x18) + 0x20),
                          param_2);
    goto LAB_0017d908;
  }
  uVar2 = 0xffffffb3;
LAB_0017d908:
  pthread_mutex_unlock(__mutex);
  return uVar2;
}

