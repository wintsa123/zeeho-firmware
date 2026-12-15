// 功能：功能未能确认；可见对 Analyze 的调用。
// rea decompile_all
// name: TSParserProbe
// address: 0x16b74c
// body: available
// range: 0x16b74c-0x16bb2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_uint32 TSParserProbe(CdxStreamProbeDataT *probeData)

{
  int iVar1;
  cdx_int32 cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  cdx_char *pcVar6;
  CdxStreamProbeDataT *probeData_local;
  cdx_int32 fec_score;
  cdx_int32 dvhs_score;
  cdx_int32 score;
  cdx_int32 left;
  cdx_uint8 *buf;
  cdx_int32 check_count;
  cdx_uint8 *p1;
  cdx_uint8 *p;
  cdx_uint32 len;
  cdx_int32 i;
  cdx_int32 sumscore;
  cdx_int32 maxscore;
  
  if (probeData->len < 0x800) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: Probe data is not enough. probeData->len(%u)\n",_pthread_join,
             "awplayer","TSParserProbe",0x1a58,probeData->len);
    }
    p = probeData->buf;
    for (len = probeData->len; 0xbc < len; len = len - 1) {
      if ((*p == 'G') && (p[0xbc] == 'G')) {
        uVar5 = 0;
        if (probeData->len != 0) {
          uVar5 = (len * 100) / probeData->len;
        }
        return uVar5;
      }
      p = p + 1;
    }
    if (len == 0xbc) {
      uVar5 = 0;
      if (probeData->len != 0) {
        uVar5 = ((uint)(*p == 'G') * 0x4970) / probeData->len;
      }
    }
    else {
      uVar5 = 0;
    }
  }
  else {
    maxscore = 0;
    sumscore = 0;
    iVar1 = (int)probeData->len / 0xcc;
    pcVar6 = probeData->buf;
    if (iVar1 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      for (i = 0; i < iVar1; i = i + 100) {
        iVar4 = iVar1 - i;
        if (100 < iVar4) {
          iVar4 = 100;
        }
        cVar2 = Analyze(pcVar6 + i * 0xbc,iVar4 * 0xbc,0xbc,(cdx_int32 *)0x0);
        iVar3 = Analyze(pcVar6 + i * 0xc0,iVar4 * 0xc0,0xc0,(cdx_int32 *)0x0);
        iVar4 = Analyze(pcVar6 + i * 0xcc,iVar4 * 0xcc,0xcc,(cdx_int32 *)0x0);
        if (iVar3 < cVar2) {
          iVar3 = cVar2;
        }
        if (iVar4 < iVar3) {
          iVar4 = iVar3;
        }
        sumscore = sumscore + iVar4;
        if (iVar4 < maxscore) {
          iVar4 = maxscore;
        }
        maxscore = iVar4;
      }
      iVar4 = 0;
      if (iVar1 != 0) {
        iVar4 = (sumscore * 10) / iVar1;
      }
      iVar3 = (maxscore * 10) / 100;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: TS score: sumscore [%d] maxscore [%d].\n",_pthread_join,"awplayer",
               "TSParserProbe",0x1a4a,iVar4,iVar3);
      }
      if ((iVar1 < 0xb) || (iVar4 < 7)) {
        if ((iVar1 < 10) || (iVar4 < 7)) {
          if ((iVar1 < 10) || (iVar3 < 7)) {
            if (iVar4 < 7) {
              uVar5 = 0;
            }
            else {
              uVar5 = 0;
            }
          }
          else {
            uVar5 = 100;
          }
        }
        else {
          uVar5 = 100;
        }
      }
      else {
        uVar5 = 100;
      }
    }
  }
  return uVar5;
}

