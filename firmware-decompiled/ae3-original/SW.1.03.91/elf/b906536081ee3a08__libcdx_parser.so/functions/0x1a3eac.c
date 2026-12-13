// 功能：功能未能确认；可见对 malloc、memset 的调用。
// rea decompile_all
// name: MpgInit
// address: 0x1a3eac
// body: available
// range: 0x1a3eac-0x1a4133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


CdxMpgParserT * MpgInit(cdx_int32 *nRet)

{
  CdxMpgParserT *__s;
  void *pvVar1;
  void *pvVar2;
  cdx_int32 *nRet_local;
  DvdIfoT *pDvdIfoT;
  MpgParserContextT *mMpgParserCxt;
  CdxMpgParserT *MpgParser;
  
  *nRet = 0;
  __s = malloc(0x1e50);
  if (__s == (CdxMpgParserT *)0x0) {
    *nRet = -1;
    __s = (CdxMpgParserT *)0x0;
  }
  else {
    memset(__s,0,0x1e50);
    __s->pMpgParserContext = (void *)0x0;
    pvVar1 = malloc(0x78f0);
    if (pvVar1 == (void *)0x0) {
      *nRet = -1;
    }
    else {
      memset(pvVar1,0,0x78f0);
      *(undefined1 *)((long)pvVar1 + 0x78ee) = 1;
      __s->pMpgParserContext = pvVar1;
      *(undefined8 *)((long)pvVar1 + 0x10) = 0;
      pvVar2 = malloc(0x40000);
      *(void **)((long)pvVar1 + 0x10) = pvVar2;
      if (*(long *)((long)pvVar1 + 0x10) == 0) {
        *nRet = -1;
      }
      else {
        memset(*(void **)((long)pvVar1 + 0x10),0,0x40000);
        *(long *)((long)pvVar1 + 0x18) = *(long *)((long)pvVar1 + 0x10) + 0x40000;
      }
      pvVar2 = malloc(0x80000);
      *(void **)((long)pvVar1 + 0x200) = pvVar2;
      if (*(long *)((long)pvVar1 + 0x200) == 0) {
        *nRet = -1;
      }
      else {
        *(undefined1 *)((long)pvVar1 + 0x1d8) = 0;
        *(undefined1 *)((long)pvVar1 + 0x1d9) = 0;
        *(undefined8 *)((long)pvVar1 + 0x1e0) = 0;
        *(undefined8 *)((long)pvVar1 + 0x1e8) = 0;
        *(undefined8 *)((long)pvVar1 + 0x1f0) = *(undefined8 *)((long)pvVar1 + 0x200);
        *(undefined8 *)((long)pvVar1 + 0x1f8) = *(undefined8 *)((long)pvVar1 + 0x200);
        *(long *)((long)pvVar1 + 0x208) = *(long *)((long)pvVar1 + 0x200) + 0x80000;
        memset(*(void **)((long)pvVar1 + 0x200),0,0x80000);
      }
      pvVar2 = malloc(0x100);
      *(void **)((long)pvVar1 + 0x7798) = pvVar2;
      if (*(long *)((long)pvVar1 + 0x7798) == 0) {
        *nRet = -1;
      }
      else {
        memset(*(void **)((long)pvVar1 + 0x7798),0,0x100);
      }
    }
    __s->pDvdInfo = (void *)0x0;
    pvVar1 = malloc(0x620);
    if (pvVar1 != (void *)0x0) {
      memset(pvVar1,0,0x620);
      __s->pDvdInfo = pvVar1;
    }
    __s->open = MpgOpen;
    __s->close = MpgClose;
    __s->read = MpgRead;
    __s->seekTo = MpgSeekTo;
  }
  return __s;
}

