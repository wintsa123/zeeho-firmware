// 功能：功能未能确认；可见对 CdxStreamRead、MoovGetLe32 的调用。
// rea decompile_all
// name: _MovParseFtyp
// address: 0x12fb80
// body: available
// range: 0x12fb80-0x12fcfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _MovParseFtyp(MOVContext *s,uint8_t *buf,MOV_atom_t a)

{
  cdx_int32 cVar1;
  cdx_uint32 cVar2;
  char *pcVar3;
  MOV_atom_t a_local;
  uint8_t *buf_local;
  MOVContext *s_local;
  char *compatible;
  int minor_ver;
  cdx_uint32 major_brand;
  int ret;
  
  a_local.size = a.size;
  if ((a_local.size < 0x10) || (0x407 < a_local.size)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31merror, the ftyp atom is invalid\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","_MovParseFtyp",0xe8d);
    }
    cVar1 = -1;
  }
  else {
    cVar1 = CdxStreamRead(s->fp,buf,a_local.size - 8);
    cVar2 = MoovGetLe32(buf);
    MoovGetBe32(buf + 4);
    buf[a_local.size - 8] = 0;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ---- compatible = %s\n",_pthread_join,"awplayer","_MovParseFtyp",0xe96
             ,(char *)(buf + 8));
    }
    if ((cVar2 != 0x20207471) && (pcVar3 = strstr((char *)(buf + 8),"qt  "), pcVar3 == (char *)0x0))
    {
      s->isom = 1;
    }
  }
  return cVar1;
}

