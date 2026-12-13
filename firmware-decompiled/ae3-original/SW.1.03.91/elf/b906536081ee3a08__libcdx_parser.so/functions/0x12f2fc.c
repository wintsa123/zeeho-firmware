// 功能：功能未能确认；可见对 CdxStreamRead、MoovGetBe64 的调用。
// rea decompile_all
// name: _MovParseMdat
// address: 0x12f2fc
// body: available
// range: 0x12f2fc-0x12f4cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _MovParseMdat(MOVContext *s,uint8_t *buf,MOV_atom_t a)

{
  cdx_int32 cVar1;
  cdx_int64 cVar2;
  void *pvVar3;
  MOV_atom_t a_local;
  uint8_t *buf_local;
  MOVContext *s_local;
  uint8_t *buf_1;
  cdx_int64 size;
  uint8_t *buf_2;
  cdx_int32 ret;
  
  s->mdat_count = s->mdat_count + 1;
  s->found_mdat = 1;
  if (s->found_moov != 0) {
    return 1;
  }
  a_local.size = a.size;
  if (a_local.size == 1) {
    CdxStreamRead(s->fp,buf,8);
    cVar2 = MoovGetBe64(buf);
    if (s->bSeekAble == 0) {
      pvVar3 = malloc(cVar2 - 0x10);
      cVar1 = CdxStreamRead(s->fp,pvVar3,(int)cVar2 + -0x10);
      free(pvVar3);
      if (cVar1 < 0) {
        return -1;
      }
    }
    else {
      cVar1 = CdxStreamSeek(s->fp,cVar2 + -0x10,1);
      if (cVar1 < 0) {
        return -1;
      }
    }
  }
  else if (s->bSeekAble == 0) {
    pvVar3 = malloc((ulong)(a_local.size - 8));
    cVar1 = CdxStreamRead(s->fp,pvVar3,a_local.size - 8);
    free(pvVar3);
    if (cVar1 < 0) {
      return -1;
    }
  }
  else {
    cVar1 = CdxStreamSeek(s->fp,(ulong)(a_local.size - 8),1);
    if (cVar1 < 0) {
      return -1;
    }
  }
  return 0;
}

