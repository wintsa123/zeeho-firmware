// 功能：功能未能确认；可见对 memcpy、BSWAP16 的调用。
// rea decompile_all
// name: ParsePgciTable
// address: 0x1a4cb4
// body: available
// range: 0x1a4cb4-0x1a4f3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int16 ParsePgciTable(CdxMpgParserT *MpgParser,PGCIT *pgciTab,cdx_uint32 startOffset,
                        cdx_uint8 pgcType)

{
  cdx_uint16 cVar1;
  cdx_int16 cVar2;
  cdx_uint32 cVar3;
  void *pvVar4;
  void *pvVar5;
  PgcIfo *__dest;
  cdx_uint8 pgcType_local;
  cdx_uint32 startOffset_local;
  PGCIT *pgciTab_local;
  CdxMpgParserT *MpgParser_local;
  cdx_uint32 readSize;
  cdx_uint32 curPgcSa;
  MpgParserContextT *mMpgParserCxt;
  DvdIfoT *dvdIfo;
  PgcIfo *curPgc;
  cdx_uint16 j;
  
  pvVar4 = MpgParser->pDvdInfo;
  pvVar5 = MpgParser->pMpgParserContext;
  *(ulong *)((long)pvVar5 + 0x28) = *(long *)((long)pvVar5 + 0x10) + (ulong)startOffset;
  memcpy(pgciTab,*(void **)((long)pvVar5 + 0x28),8);
  *(long *)((long)pvVar5 + 0x28) = *(long *)((long)pvVar5 + 0x28) + 8;
  cVar1 = BSWAP16(pgciTab->pgciNs);
  *(cdx_uint16 *)((long)pvVar4 + (long)(int)(uint)pgcType * 2 + 4) = cVar1;
  if (*(ushort *)((long)pvVar4 + (long)(int)(uint)pgcType * 2 + 4) < 0x33) {
    for (j = 0; j < *(ushort *)((long)pvVar4 + (long)(int)(uint)pgcType * 2 + 4); j = j + 1) {
      memcpy(pgciTab->pgciPtr[(int)(uint)j],*(void **)((long)pvVar5 + 0x28),8);
    }
    for (j = 0; j < *(ushort *)((long)pvVar4 + (long)(int)(uint)pgcType * 2 + 4); j = j + 1) {
      __dest = pgciTab->pgciPtr[(int)(uint)j]->pgcIfo;
      cVar3 = BSWAP32(pgciTab->pgciPtr[(int)(uint)j]->pgciSa);
      *(ulong *)((long)pvVar5 + 0x28) =
           *(long *)((long)pvVar5 + 0x10) + (ulong)(startOffset + cVar3);
      memcpy(__dest,*(void **)((long)pvVar5 + 0x28),0xf0);
      *(long *)((long)pvVar5 + 0x28) = *(long *)((long)pvVar5 + 0x28) + 0xf0;
    }
    cVar2 = 0;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: the pgc nChunkNum is too large.\n\n",_usleep,"awplayer",
             "ParsePgciTable",0xbe);
    }
    cVar2 = -1;
  }
  return cVar2;
}

