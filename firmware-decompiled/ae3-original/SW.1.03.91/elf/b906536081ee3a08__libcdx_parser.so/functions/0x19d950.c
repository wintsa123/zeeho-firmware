// 功能：功能未能确认；可见对 strlen、sscanf 的调用。
// rea decompile_all
// name: ogm_chapter
// address: 0x19d950
// body: available
// range: 0x19d950-0x19db63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ogm_chapter(CdxOggParser *ogg,cdx_char *key,cdx_char *val)

{
  int iVar1;
  size_t sVar2;
  cdx_char *val_local;
  cdx_char *key_local;
  CdxOggParser *ogg_local;
  int ms;
  int s;
  int m;
  int h;
  int cnum;
  uint32_t keylen;
  AVChapter *pCpt;
  int i;
  
  sVar2 = strlen((char *)key);
  keylen = (uint32_t)sVar2;
  pCpt = (AVChapter *)0x0;
  if ((keylen < 9) || (iVar1 = sscanf((char *)key,"CHAPTER%02d",&cnum), iVar1 != 1)) {
    return 0;
  }
  if (keylen == 9) {
    iVar1 = sscanf((char *)val,"%02d:%02d:%02d.%03d",&h,&m,&s,&ms);
    if (iVar1 < 4) {
      return 0;
    }
    ff_new_chapter(ogg,cnum,(AVRational)0x3e800000001,
                   (long)(((h * 0x3c + m) * 0x3c + s) * 1000 + ms),-1,(char *)0x0);
    free(val);
  }
  else {
    iVar1 = strcmp((char *)(key + 9),"NAME");
    if (iVar1 != 0) {
      return 0;
    }
    for (i = 0; (long)i < ogg->nb_chapters; i = i + 1) {
      if (ogg->chapters[i]->id == cnum) {
        pCpt = ogg->chapters[i];
        break;
      }
    }
    if (pCpt == (AVChapter *)0x0) {
      return 0;
    }
    aw_metadata_set2(&pCpt->metadata,"title",(char *)val,8);
  }
  free(key);
  return 1;
}

