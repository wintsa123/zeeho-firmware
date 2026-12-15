// 功能：功能未能确认；可见对 aw_list_new、CdxMovAtomInit 的调用。
// rea decompile_all
// name: CdxMovInit
// address: 0x136248
// body: available
// range: 0x136248-0x136387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


CdxMovParser * CdxMovInit(cdx_int32 *ret)

{
  int iVar1;
  CdxMovParser *__s;
  void *__s_00;
  AW_List *pAVar2;
  VirCacheContext *pVVar3;
  cdx_int32 *ret_local;
  MOVContext *s;
  CdxMovParser *p;
  
  *ret = 0;
  __s = malloc(0x240);
  if (__s == (CdxMovParser *)0x0) {
    *ret = -1;
    __s = (CdxMovParser *)0x0;
  }
  else {
    memset(__s,0,0x240);
    __s->mErrno = 1;
    __s->privData = (void *)0x0;
    __s_00 = malloc(0x5b0);
    if (__s_00 == (void *)0x0) {
      *ret = -1;
    }
    else {
      memset(__s_00,0,0x5b0);
      __s->privData = __s_00;
      *(CdxMovParser **)((long)__s_00 + 0x1d0) = __s;
      pAVar2 = aw_list_new();
      *(AW_List **)((long)__s_00 + 0x108) = pAVar2;
      pAVar2 = aw_list_new();
      *(AW_List **)((long)__s_00 + 0x110) = pAVar2;
      pVVar3 = malloc(0x40);
      __s->vc = pVVar3;
      if (__s->vc == (VirCacheContext *)0x0) {
        *ret = -1;
      }
      else {
        memset(__s->vc,0,0x40);
        iVar1 = CdxMovAtomInit();
        *ret = iVar1;
      }
    }
  }
  return __s;
}

