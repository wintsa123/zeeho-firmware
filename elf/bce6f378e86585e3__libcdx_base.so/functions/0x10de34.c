// 功能：功能未能确认；可见对 AwPalloc、strchr 的调用。
// rea decompile_all
// name: CdxStrSplit
// address: 0x10de34
// body: available
// range: 0x10de34-0x10df7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f7fdc21d851f256a2f5b6b86c906eab83218a34ca55a448961acd40de57ed854
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_uint32 CdxStrSplit(AwPoolT *pool,cdx_char *str,char sepa,CdxListT *itemList)

{
  CdxListNodeS *new;
  char *pcVar1;
  CdxListNodeS *pCVar2;
  CdxListT *itemList_local;
  char sepa_local;
  cdx_char *str_local;
  AwPoolT *pool_local;
  cdx_char *sepaPos;
  CdxStrItemS *item;
  cdx_uint32 itemNum;
  cdx_char *startPos;
  
  itemNum = 0;
  itemList->tail = (CdxListNodeS *)itemList;
  itemList->head = itemList->tail;
  startPos = str;
  while( true ) {
    new = AwPalloc(pool,0x18,"./CdxStrUtil.c",0x8e);
    pcVar1 = strchr((char *)startPos,(uint)(byte)sepa);
    if (pcVar1 == (char *)0x0) break;
    *pcVar1 = '\0';
    pCVar2 = (CdxListNodeS *)AwStrDup(pool,(char *)startPos,"./CdxStrUtil.c",0x9a);
    new[1].next = pCVar2;
    *pcVar1 = sepa;
    CdxStrTrim((cdx_char *)new[1].next);
    CdxListAddTail(new,itemList);
    itemNum = itemNum + 1;
    startPos = (cdx_char *)(pcVar1 + 1);
  }
  pCVar2 = (CdxListNodeS *)AwStrDup(pool,(char *)startPos,"./CdxStrUtil.c",0x93);
  new[1].next = pCVar2;
  CdxStrTrim((cdx_char *)new[1].next);
  CdxListAddTail(new,itemList);
  return itemNum + 1;
}

