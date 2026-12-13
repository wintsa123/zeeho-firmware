// 功能：功能未能确认；可见对 tsPut16Bits、memcpy 的调用。
// rea decompile_all
// name: tsWriteSection1
// address: 0x110a28
// body: available
// range: 0x110a28-0x110bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int tsWriteSection1(MpegTSSection *s,int tid,int id,int version,int sec_num,int last_sec_num,
                   cdx_uint8 *buf,int len)

{
  cdx_uint8 *pcVar1;
  int iVar2;
  cdx_int32 cVar3;
  cdx_uint8 *buf_local;
  int len_local;
  int last_sec_num_local;
  int sec_num_local;
  int version_local;
  int id_local;
  int tid_local;
  MpegTSSection *s_local;
  cdx_uint8 *q;
  cdx_uint8 section [1024];
  uint32_t tot_len;
  
  if (len + 0xcU < 0x401) {
    q = section + 1;
    section[0] = (cdx_uint8)tid;
    tsPut16Bits(&q,len + 9U | 0xb000);
    tsPut16Bits(&q,id);
    pcVar1 = q + 1;
    *q = (char)version * '\x02' | 0xc1;
    q = pcVar1;
    pcVar1 = q + 1;
    *q = (cdx_uint8)sec_num;
    q = pcVar1;
    pcVar1 = q + 1;
    *q = (cdx_uint8)last_sec_num;
    q = pcVar1;
    memcpy(q,buf,(long)len);
    cVar3 = tsWriteSection(s,section,len + 0xcU);
    if (cVar3 < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) tsWriteSection() failed\x1b[0m\n",
               _pthread_cond_wait,"awplayer","tsWriteSection1",0x121,"tsWriteSection1",0x121);
      }
      iVar2 = -1;
    }
    else {
      iVar2 = 0;
    }
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}

