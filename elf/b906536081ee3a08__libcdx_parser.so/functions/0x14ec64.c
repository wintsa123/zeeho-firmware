// 功能：功能未能确认；可见对 CopyIdxTableItem 的调用。
// rea decompile_all
// name: AviGetIndexByMsReadMode1
// address: 0x14ec64
// body: available
// range: 0x14ec64-0x14efef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int16 AviGetIndexByMsReadMode1
                    (CdxAviParserImplT *p,cdx_uint32 timeMs,cdx_uint32 *keyfrmIdx,
                    cdx_int32 direction,cdx_int32 lastOrNext,IdxTableItemT *pDesItem)

{
  uint uVar1;
  cdx_int16 cVar2;
  void *pvVar3;
  ulong uVar4;
  IdxTableItemT *pDesItem_local;
  cdx_int32 lastOrNext_local;
  cdx_uint32 *keyfrmIdx_local;
  cdx_int32 direction_local;
  cdx_uint32 timeMs_local;
  CdxAviParserImplT *p_local;
  cdx_uint32 indexNum;
  cdx_uint32 targetNum;
  AviFileInT *aviIn;
  IdxTableItemT *pIdxItem;
  cdx_int32 i;
  
  pvVar3 = p->privData;
  if (pvVar3 == (void *)0x0) {
    cVar2 = -1;
  }
  else if (*(long *)((long)pvVar3 + 0x448) == 0) {
    cVar2 = -1;
  }
  else {
    if (*(uint *)((long)pvVar3 + 0x46c) <= *keyfrmIdx) {
      if (*(int *)((long)pvVar3 + 0x46c) < 1) {
        *keyfrmIdx = 0;
      }
      else {
        *keyfrmIdx = *(int *)((long)pvVar3 + 0x46c) - 1;
      }
    }
    uVar4 = (ulong)(p->aviFormat).nMicSecPerFrame;
    uVar1 = 0;
    if (uVar4 != 0) {
      uVar1 = (uint)(((ulong)timeMs * 1000) / uVar4);
    }
    pIdxItem = (IdxTableItemT *)(*(long *)((long)pvVar3 + 0x448) + (ulong)*keyfrmIdx * 0x78);
    if (direction < 1) {
      for (i = *keyfrmIdx; -1 < i; i = i + -1) {
        if ((uint)pIdxItem->frameIdx < uVar1) {
          if ((i < *(int *)((long)pvVar3 + 0x46c) + -1) && (lastOrNext != 0)) {
            pIdxItem = pIdxItem + 1;
            i = i + 1;
          }
          CopyIdxTableItem(pDesItem,pIdxItem);
          *keyfrmIdx = i;
          return 0;
        }
        pIdxItem = pIdxItem + -1;
      }
      if (*(int *)((long)pvVar3 + 0x46c) < 1) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: fatal error! impossible aviIn->indexCountInKeyfrmTbl[%d] == 0\n\n"
                 ,_pthread_join,"awplayer","AviGetIndexByMsReadMode1",0x117,
                 *(int *)((long)pvVar3 + 0x46c));
        }
        cVar2 = -10;
      }
      else {
        CopyIdxTableItem(pDesItem,pIdxItem + 1);
        *keyfrmIdx = 0;
        cVar2 = 0;
      }
    }
    else {
      for (i = *keyfrmIdx; i < *(int *)((long)pvVar3 + 0x46c); i = i + 1) {
        if (uVar1 < (uint)pIdxItem->frameIdx) {
          if ((i != 0) && (lastOrNext != 0)) {
            pIdxItem = pIdxItem + -1;
            i = i + -1;
          }
          CopyIdxTableItem(pDesItem,pIdxItem);
          *keyfrmIdx = i;
          return 0;
        }
        pIdxItem = pIdxItem + 1;
      }
      if (*(int *)((long)pvVar3 + 0x46c) < 1) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: fatal error! impossible aviIn->indexCountInKeyfrmTbl[%d] == 0\n\n"
                 ,_pthread_join,"awplayer","AviGetIndexByMsReadMode1",0xee,
                 *(int *)((long)pvVar3 + 0x46c));
        }
        cVar2 = -1;
      }
      else {
        CopyIdxTableItem(pDesItem,pIdxItem + -1);
        *keyfrmIdx = i - 1;
        cVar2 = 0;
      }
    }
  }
  return cVar2;
}

