// 功能：功能未能确认；可见对 ssl3_new、CRYPTO_malloc 的调用。
// rea decompile_all
// name: dtls1_new
// address: 0x218a90
// body: available
// range: 0x218a90-0x218bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 dtls1_new(long param_1)

{
  int iVar1;
  void *__s;
  pqueue p_Var2;
  code *pcVar3;
  pqueue pq;
  
  iVar1 = ssl3_new();
  if ((iVar1 != 0) && (__s = CRYPTO_malloc(0x380,"d1_lib.c",0x81), __s != (void *)0x0)) {
    memset(__s,0,0x380);
    p_Var2 = pqueue_new();
    *(pqueue *)((long)__s + 0x248) = p_Var2;
    p_Var2 = pqueue_new();
    *(pqueue *)((long)__s + 600) = p_Var2;
    p_Var2 = pqueue_new();
    *(pqueue *)((long)__s + 0x260) = p_Var2;
    p_Var2 = pqueue_new();
    *(pqueue *)((long)__s + 0x268) = p_Var2;
    p_Var2 = pqueue_new();
    iVar1 = *(int *)(param_1 + 0x38);
    *(pqueue *)((long)__s + 0x278) = p_Var2;
    if (iVar1 != 0) {
      *(undefined4 *)((long)__s + 0x204) = 0x100;
    }
    pq = *(pqueue *)((long)__s + 600);
    *(undefined8 *)((long)__s + 0x284) = 0;
    if (*(pqueue *)((long)__s + 0x248) != (pqueue)0x0) {
      if (((pq != (pqueue)0x0) && (*(long *)((long)__s + 0x260) != 0)) &&
         (*(long *)((long)__s + 0x268) != 0 && p_Var2 != (pqueue)0x0)) {
        pcVar3 = *(code **)(*(long *)(param_1 + 8) + 0x10);
        *(void **)(param_1 + 0x88) = __s;
        (*pcVar3)(param_1);
        return 1;
      }
      pqueue_free(*(pqueue *)((long)__s + 0x248));
      pq = *(pqueue *)((long)__s + 600);
    }
    if (pq != (pqueue)0x0) {
      pqueue_free(pq);
    }
    if (*(pqueue *)((long)__s + 0x260) != (pqueue)0x0) {
      pqueue_free(*(pqueue *)((long)__s + 0x260));
    }
    if (*(pqueue *)((long)__s + 0x268) != (pqueue)0x0) {
      pqueue_free(*(pqueue *)((long)__s + 0x268));
    }
    if (*(pqueue *)((long)__s + 0x278) != (pqueue)0x0) {
      pqueue_free(*(pqueue *)((long)__s + 0x278));
    }
    CRYPTO_free(__s);
  }
  return 0;
}

