// 功能：功能未能确认；可见对 JudgeLanguage、ParseSubPicId 的调用。
// rea decompile_all
// name: ParseSubPicInfo
// address: 0x1a59d8
// body: available
// range: 0x1a59d8-0x1a5bcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int16 ParseSubPicInfo(CdxMpgParserT *MpgParser,cdx_uint16 subpicNum)

{
  cdx_uint32 cVar1;
  DvdIfoT *dvdIfo_00;
  PgcIfo *curPgcIfo_00;
  VTSI *pVVar2;
  cdx_uint16 subpicNum_local;
  CdxMpgParserT *MpgParser_local;
  tSubpicAttr *curSubpicAttr;
  DvdIfoT *dvdIfo;
  PgcIfo *curPgcIfo;
  cdx_uint16 j;
  cdx_uint16 i;
  
  j = 0;
  dvdIfo_00 = MpgParser->pDvdInfo;
  (dvdIfo_00->subpicIfo).nHasSubpic = '\0';
  curPgcIfo_00 = dvdIfo_00->titlePgcit->pgciPtr[0]->pgcIfo;
  for (i = 0; i < subpicNum; i = i + 1) {
    if ((char)curPgcIfo_00->spstCtl[(int)(uint)i][0] < '\0') {
      pVVar2 = dvdIfo_00->vtsIfo;
      (dvdIfo_00->subpicIfo).nHasSubpic = (dvdIfo_00->subpicIfo).nHasSubpic + '\x01';
      JudgeLanguage((dvdIfo_00->subpicIfo).subpicLang[(int)(uint)j],
                    pVVar2->titleSubpicAttr[(int)(uint)j].data[2],
                    pVVar2->titleSubpicAttr[(int)(uint)j].data[3]);
      ParseSubPicId(dvdIfo_00,curPgcIfo_00,(cdx_uint8)i,(cdx_uint8)j);
      j = j + 1;
    }
  }
  for (i = 0; i < 0x10; i = i + 1) {
    cVar1 = Yuv2Rgb(curPgcIfo_00->subpicPlt[(int)(uint)i][1],
                    curPgcIfo_00->subpicPlt[(int)(uint)i][3],
                    curPgcIfo_00->subpicPlt[(int)(uint)i][2]);
    (dvdIfo_00->subpicIfo).palette[(int)(uint)i] = cVar1;
  }
  return 0;
}

