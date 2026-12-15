// 功能：功能未能确认；可见对 snprintf、open64 的调用。
// rea decompile_all
// name: pcm_params_get
// address: 0x1558a0
// body: available
// range: 0x1558a0-0x15599b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * pcm_params_get(uint param_1,uint param_2,ulong param_3)

{
  FILE *param0;
  int __fd;
  int iVar1;
  void *__ptr;
  int *piVar2;
  uchar param5;
  char acStack_100 [256];
  
  param5 = 'c';
  if ((param_3 & 0x10000000) == 0) {
    param5 = 'p';
  }
  snprintf(acStack_100,0x100,"/dev/snd/pcmC%uD%u%c",param_1,param_2,param5);
  __fd = open64(acStack_100,2);
  if (__fd < 0) {
    fprintf(_stderr,"cannot open device \'%s\'\n",acStack_100);
  }
  else {
    __ptr = calloc(1,0x260);
    if (__ptr != (void *)0x0) {
      FUN_0015553c();
      iVar1 = ioctl(__fd,0xc2604110,__ptr);
      param0 = _stderr;
      if (iVar1 == 0) {
        close(__fd);
        return __ptr;
      }
      piVar2 = __errno_location();
      fprintf(param0,"SNDRV_PCM_IOCTL_HW_REFINE error (%d)\n",*piVar2);
      free(__ptr);
    }
    close(__fd);
  }
  return (void *)0x0;
}

