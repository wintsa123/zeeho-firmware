// 功能：功能未能确认；可见对 calloc、pthread_mutex_init 的调用。
// rea decompile_all
// name: CreateAudioDecoder
// address: 0x1038a8
// body: available
// range: 0x1038a8-0x10398b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b1b70b9a68e159c80d1d961a1b2bb1813bd762e6fac50f4ccba2ecdf4fe8ed3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * CreateAudioDecoder(void)

{
  void *__ptr;
  void *pvVar1;
  long lVar2;
  
  __ptr = calloc(0x801a0,1);
  if (__ptr == (void *)0x0) {
    printf("(%s),line(%d) : malloc pAudioDecoder fail!\n","Allwinner Audio Middle Layer",0x3b4);
    __ptr = (void *)0x0;
  }
  else {
    pthread_mutex_init((pthread_mutex_t *)((long)__ptr + 0x38),(pthread_mutexattr_t *)0x0);
    pvVar1 = malloc(0x40000);
    *(void **)((long)__ptr + 0x800d8) = pvVar1;
    if (pvVar1 == (void *)0x0) {
      printf("(%s),line(%d) : malloc pTempResampleBuffer fail!\n","Allwinner Audio Middle Layer",
             0x3be);
      free(__ptr);
      __ptr = (void *)0x0;
    }
    else {
      lVar2 = Init_ResampleInfo();
      *(long *)((long)__ptr + 0x80198) = lVar2;
      if (lVar2 == 0) {
        printf("(%s),line(%d) : Init_ResampleInfo fail!!\n","Allwinner Audio Middle Layer",0x3c6);
        free(__ptr);
        __ptr = (void *)0x0;
      }
      else {
        printf("(%s),line(%d) : Create Decoder!!=====\n","Allwinner Audio Middle Layer",0x3cb);
      }
    }
  }
  return __ptr;
}

