// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: FindNextPTS
// address: 0x16a4ac
// body: available
// range: 0x16a4ac-0x16a903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int64 FindNextPTS(TSParser *mTSParser,cdx_uint8 *data,cdx_uint32 data_size,cdx_int64 *pts_pos)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  cdx_int64 *pts_pos_local;
  cdx_uint32 data_size_local;
  cdx_uint8 *data_local;
  TSParser *mTSParser_local;
  cdx_uint32 flags;
  cdx_uint32 code;
  cdx_uint8 *p_end;
  cdx_uint32 afc;
  cdx_uint8 *dataEnd;
  cdx_uint32 pid;
  cdx_uint32 pktSize;
  cdx_uint32 ptsFound;
  cdx_int64 pts;
  cdx_uint8 *p;
  cdx_uint8 *pkt;
  
  uVar2 = mTSParser->mRawPacketSize;
  pts = 0;
  bVar4 = false;
  *pts_pos = 0;
  pkt = data;
  do {
    if (data + ((ulong)data_size - (ulong)uVar2) < pkt) {
LAB_0016a8e4:
      if (!bVar4) {
        pts = -1;
      }
      return pts;
    }
    if (mTSParser->forceStop != 0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: mTSParser->forceStop\n",_usleep,"awplayer","FindNextPTS",0x1866);
      }
      return -2;
    }
    if (*pkt != 'G') {
      for (; (pkt <= data + ((ulong)data_size - (ulong)uVar2) &&
             ((*pkt != 'G' || (pkt[uVar2] != 'G')))); pkt = pkt + 1) {
      }
      if (data + ((ulong)data_size - (ulong)uVar2) <= pkt) goto LAB_0016a8e4;
    }
    if ((((pkt[1] & 0x40) != 0) && (mTSParser->enablePid[CONCAT11(pkt[1],pkt[2]) & 0x1fff] != '\0'))
       && ((CONCAT11(pkt[1],pkt[2]) & 0x1fff) != 0)) {
      bVar1 = pkt[3] >> 4 & 3;
      p = pkt + 4;
      if (((pkt[3] >> 4 & 3) != 0) && (bVar1 != 2)) {
        if (bVar1 == 3) {
          p = p + (ulong)*p + 1;
        }
        if (p < pkt + 0xbc) {
          for (; p < pkt + 0xaf; p = p + 1) {
            if ((((((uint)*p << 0x10 | (uint)p[1] << 8 | (uint)p[2]) == 1) &&
                 ((((uVar3 = p[3] | 0x100, 0x1bf < uVar3 && (uVar3 < 0x1e0)) ||
                   ((0x1df < uVar3 && (uVar3 < 0x1f0)))) || ((uVar3 == 0x1bd || (uVar3 == 0x1fd)))))
                 ) && ((p[7] & 0xc0) != 0)) &&
               (pts = ((ulong)p[9] & 0xe) << 0x1d | (long)(int)((uint)p[10] << 0x16) |
                      ((ulong)p[0xb] & 0xfe) << 0xe | (long)(int)((uint)p[0xc] << 7) |
                      (ulong)(p[0xd] >> 1), pts != 0x1ffffffff)) {
              bVar4 = true;
              break;
            }
          }
          if (bVar4) {
            *pts_pos = (long)pkt - (long)data;
            goto LAB_0016a8e4;
          }
        }
      }
    }
    pkt = pkt + uVar2;
  } while( true );
}

