// 功能：功能未能确认；可见对 snd_pcm_close、fputs 的调用。
// rea decompile_all
// name: FUN_004035a0
// address: 0x4035a0
// body: available
// range: 0x4035a0-0x403737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eebd0f9df28d77caa9825f9a016171f91581e70082effb6604e251b0449667d3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004035a0(long param_1)

{
  FILE *pFVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  long *plVar5;
  
  plVar5 = *(long **)(param_1 + 0x170);
  if (*(int *)(param_1 + 0x158) != 0) {
    FUN_004034e0(*(undefined4 *)(param_1 + 0x150));
    *(undefined4 *)(param_1 + 0x158) = 0;
  }
  iVar2 = snd_pcm_close(*(undefined8 *)(param_1 + 0x148));
  *plVar5 = (long)iVar2;
  if (iVar2 < 0) {
    fprintf(stderr,"%s %s:%i:(%s) ",DAT_004163a0,"aserver.c",0x14a,"pcm_shm_close");
    fputs("snd_pcm_close",stderr);
    _IO_putc(10,stderr);
  }
  if (*(void **)(param_1 + 0x170) != (void *)0x0) {
    iVar2 = shmdt(*(void **)(param_1 + 0x170));
    if (iVar2 < 0) {
      fprintf(stderr,"%s %s:%i:(%s) ",DAT_004163a0,"aserver.c",0x14e,"pcm_shm_close");
      pFVar1 = stderr;
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      fprintf(pFVar1,"shmdt failed: %s",pcVar4);
      _IO_putc(10,stderr);
    }
    iVar2 = shmctl(*(int *)(param_1 + 0x168),0,(shmid_ds *)0x0);
    if (iVar2 < 0) {
      fprintf(stderr,"%s %s:%i:(%s) ",DAT_004163a0,"aserver.c",0x151,"pcm_shm_close");
      pFVar1 = stderr;
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      fprintf(pFVar1,"shmctl IPC_RMID failed: %s",pcVar4);
      _IO_putc(10,stderr);
    }
    *(undefined8 *)(param_1 + 0x170) = 0;
  }
  *(undefined4 *)(param_1 + 0x15c) = 0;
  return 0;
}

