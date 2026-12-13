// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: MKVSetUserSubtitleStreamSel
// address: 0x17ddb0
// body: available
// range: 0x17ddb0-0x17df9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int MKVSetUserSubtitleStreamSel(void *pMkvInfo,int SubArrayIdx)

{
  int iVar1;
  long lVar2;
  int SubArrayIdx_local;
  void *pMkvInfo_local;
  MatroskaDemuxContext *matroska;
  CdxMkvParser *pMkvPsr;
  
  if ((pMkvInfo == (void *)0x0) || (*(long *)((long)pMkvInfo + 0x88) == 0)) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: pMkvPsr==NULL\n\n",_usleep,"awplayer","MKVSetUserSubtitleStreamSel",
             0x37);
    }
    iVar1 = -1;
  }
  else {
    lVar2 = *(long *)((long)pMkvInfo + 0x88);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: SubArrayIdx=[%d]\n\n",_pthread_join,"awplayer",
             "MKVSetUserSubtitleStreamSel",0x3d,SubArrayIdx);
    }
    if ((SubArrayIdx < 0) || (*(int *)((long)pMkvInfo + 0x9c) <= SubArrayIdx)) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: not find stream_idx matching array, wrong! check!\n\n",_usleep,
               "awplayer","MKVSetUserSubtitleStreamSel",0x4b);
      }
      iVar1 = -1;
    }
    else {
      *(uint *)((long)pMkvInfo + 0xb0) = (uint)*(byte *)(lVar2 + SubArrayIdx + 0x654);
      *(undefined4 *)((long)pMkvInfo + 0xac) = *(undefined4 *)((long)pMkvInfo + 0xb0);
      *(short *)(lVar2 + 0x652) = (short)*(undefined4 *)((long)pMkvInfo + 0xb0);
      *(ushort *)(lVar2 + 0x64c) = (ushort)*(byte *)(lVar2 + SubArrayIdx + 0x894);
      *(undefined4 *)((long)pMkvInfo + 0xbc4) =
           *(undefined4 *)(lVar2 + ((long)SubArrayIdx + 0x1a4) * 4 + 4);
      *(undefined4 *)((long)pMkvInfo + 0xbc8) =
           *(undefined4 *)(lVar2 + ((long)SubArrayIdx + 0x1e4) * 4 + 4);
      *(undefined1 *)((long)pMkvInfo + 0xb4) = 1;
      iVar1 = 0;
    }
  }
  return iVar1;
}

