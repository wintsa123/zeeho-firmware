// 功能：功能未能确认；可见对 snd_pcm_open、_snd_pcm_poll_descriptor 的调用。
// rea decompile_all
// name: FUN_00403754
// address: 0x403754
// body: available
// range: 0x403754-0x4038f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eebd0f9df28d77caa9825f9a016171f91581e70082effb6604e251b0449667d3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00403754(long param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int __shmid;
  int *piVar3;
  char *pcVar4;
  FILE *__stream;
  void *pvVar5;
  char *__format;
  long local_8;
  
  iVar1 = snd_pcm_open(&local_8,param_1 + 0x24,*(undefined4 *)(param_1 + 0x124),1);
  if (-1 < iVar1) {
    *(long *)(param_1 + 0x148) = local_8;
    uVar2 = _snd_pcm_poll_descriptor();
    *(undefined4 *)(param_1 + 0x150) = uVar2;
    *(long *)(local_8 + 0x118) = param_1;
    *(long *)(local_8 + 0x158) = param_1;
    *(undefined1 **)(local_8 + 0x160) = &LAB_00403420;
    *(undefined1 **)(local_8 + 0x120) = &LAB_00403480;
    __shmid = shmget(0,0x2b0,0x1b6);
    if (__shmid < 0) {
      piVar3 = __errno_location();
      iVar1 = *piVar3;
      fprintf(stderr,"%s %s:%i:(%s) ",DAT_004163a0,"aserver.c",299,"pcm_shm_open");
      __stream = stderr;
      pcVar4 = strerror(*piVar3);
      __format = "shmget failed: %s";
    }
    else {
      *(int *)(param_1 + 0x168) = __shmid;
      pvVar5 = shmat(__shmid,(void *)0x0,0);
      *(void **)(param_1 + 0x170) = pvVar5;
      if (pvVar5 != (void *)0xffffffffffffffff) {
        *param_2 = __shmid;
        return 0;
      }
      piVar3 = __errno_location();
      iVar1 = *piVar3;
      shmctl(__shmid,0,(shmid_ds *)0x0);
      fprintf(stderr,"%s %s:%i:(%s) ",DAT_004163a0,"aserver.c",0x133,"pcm_shm_open");
      __stream = stderr;
      pcVar4 = strerror(*piVar3);
      __format = "shmat failed: %s";
    }
    iVar1 = -iVar1;
    fprintf(__stream,__format,pcVar4);
    _IO_putc(10,stderr);
    snd_pcm_close(local_8);
  }
  return iVar1;
}

