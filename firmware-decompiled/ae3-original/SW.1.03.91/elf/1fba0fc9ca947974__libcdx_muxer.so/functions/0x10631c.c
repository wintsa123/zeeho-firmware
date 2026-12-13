// 功能：功能未能确认；可见对 FsGetNowUs、CdxWriterWrite 的调用。
// rea decompile_all
// name: FileWriter
// address: 0x10631c
// body: available
// range: 0x10631c-0x10650f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 FileWriter(CdxWriterT *p_writer,cdx_uint8 *buffer,cdx_int32 size)

{
  undefined8 uVar1;
  int param7;
  cdx_int64 cVar2;
  int *piVar3;
  char *pcVar4;
  cdx_int64 cVar5;
  undefined8 in_stack_ffffffffffffff80;
  undefined4 uVar6;
  cdx_int32 size_local;
  cdx_uint8 *buffer_local;
  CdxWriterT *p_writer_local;
  cdx_int64 tm2;
  cdx_int64 tm1;
  cdx_int32 total_writen;
  
  uVar6 = (undefined4)((ulong)in_stack_ffffffffffffff80 >> 0x20);
  cVar2 = FsGetNowUs();
  param7 = CdxWriterWrite(p_writer,buffer,size);
  uVar1 = _pthread_cond_wait;
  if (param7 < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) Stream[%p]fwrite error [%d]!=[%u](%s)\x1b[0m\n"
             ,uVar1,"awplayer","FileWriter",0x6a,"FileWriter",0x6a,p_writer,CONCAT44(uVar6,param7),
             size,pcVar4);
    }
    piVar3 = __errno_location();
    if ((*piVar3 == 5) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) disk io error, stop write disk!!\x1b[0m\n",
             _pthread_cond_wait,"awplayer","FileWriter",0x6d,"FileWriter",0x6d);
    }
  }
  cVar5 = FsGetNowUs();
  if ((1000000 < cVar5 - cVar2) && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: (f:%s, l:%d)write %d Byte, [%lld]ms\n",_remove,"awplayer","FileWriter",
           0x75,"FileWriter",0x75,param7,(cVar5 - cVar2) / 1000);
  }
  return param7;
}

