// 功能：功能未能确认；可见对 strncmp、FdUriToFilepath 的调用。
// rea decompile_all
// name: CdxMpgParserProbe
// address: 0x1a1860
// body: available
// range: 0x1a1860-0x1a1d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_uint32 CdxMpgParserProbe(CdxStreamProbeDataT *probeData)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  CdxStreamProbeDataT *probeData_local;
  char filePath [1024];
  int mpgSuffixNum;
  int num;
  cdx_char *pBufEnd;
  char *suffix;
  int nRealVideoPackNum;
  int i;
  int score;
  int nSeqNum;
  int nAudPackNum;
  int nVidPackNum;
  int nStreamPrivateNum;
  int nStreamMapNum;
  int nMpgPackNum;
  int nSysPackNum;
  uint nextCode;
  cdx_char *pBuf;
  
  nSysPackNum = 0;
  nMpgPackNum = 0;
  nStreamMapNum = 0;
  nStreamPrivateNum = 0;
  nVidPackNum = 0;
  nAudPackNum = 0;
  nSeqNum = 0;
  i = 0;
  nRealVideoPackNum = 0;
  suffix = (char *)0x0;
  memset(filePath,0,0x400);
  if (probeData->len < 4) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: error: Probe data is not enough.\n",_pthread_join,"awplayer",
             "CdxMpgParserProbe",0x39b);
    }
    score = 0;
  }
  else {
    pBuf = probeData->buf;
    nextCode = 0xffffffff;
    score = 0;
    for (; pBuf < probeData->buf + probeData->len; pBuf = pBuf + 1) {
      uVar1 = nextCode << 8;
      uVar3 = (uint)*pBuf;
      nextCode = uVar1 | uVar3;
      if ((i == 3) && (nextCode == 0x2e524d46)) {
        return 0;
      }
      i = i + 1;
      if (uVar1 == 0x100) {
        if (nextCode == 0x1bb) {
          nSysPackNum = nSysPackNum + 1;
        }
        else if (nextCode == 0x1ba) {
          nMpgPackNum = nMpgPackNum + 1;
        }
        else if (nextCode == 0x1bc) {
          nStreamMapNum = nStreamMapNum + 1;
        }
        else if (((nextCode == 0x1be) || (nextCode == 0x1bf)) || (nextCode == 0x1bd)) {
          nStreamPrivateNum = nStreamPrivateNum + 1;
        }
        else if ((uVar3 & 0xf0) == 0xe0) {
          nVidPackNum = nVidPackNum + 1;
          if (nextCode == 0x1e0) {
            nRealVideoPackNum = nRealVideoPackNum + 1;
          }
        }
        else if (uVar3 == 0xfd) {
          nVidPackNum = nVidPackNum + 1;
        }
        else if ((nextCode < 0x1c0) || (0x1df < nextCode)) {
          if ((nextCode == 0x1b3) &&
             (nSeqNum = nSeqNum + 1,
             nAudPackNum +
             nSysPackNum + nMpgPackNum + nStreamMapNum + nStreamPrivateNum + nVidPackNum == 0)) {
            score = 100;
            break;
          }
        }
        else {
          nAudPackNum = nAudPackNum + 1;
        }
      }
    }
    if (score == 0) {
      iVar2 = nSeqNum + nSysPackNum + nMpgPackNum + nStreamMapNum + nStreamPrivateNum + nVidPackNum
                        + nAudPackNum;
      if (iVar2 == 0) {
        score = 0;
      }
      else if (((nRealVideoPackNum == 0) || (nMpgPackNum == 0)) ||
              (nStreamPrivateNum + nVidPackNum + nAudPackNum == 0)) {
        score = 0;
      }
      else if (iVar2 < 5) {
        score = 0;
      }
      else {
        score = 100;
      }
    }
    if (probeData[1].buf != (cdx_char *)0x0) {
      iVar2 = strncmp("fd://",(char *)probeData[1].buf,5);
      if (iVar2 == 0) {
        iVar2 = FdUriToFilepath((char *)probeData[1].buf,filePath);
        if (iVar2 != 0) {
          return score;
        }
        suffix = strrchr(filePath,0x2e);
      }
      if (suffix == (char *)0x0) {
        suffix = strrchr((char *)probeData[1].buf,0x2e);
      }
      if (suffix != (char *)0x0) {
        for (i = 0; i < 7; i = i + 1) {
          iVar2 = strcasecmp(mpgSuffix[i],suffix);
          if (iVar2 == 0) {
            return score;
          }
        }
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: uri suffix not match for mpg score need cut half\n",_pthread_join,
               "awplayer","CdxMpgParserProbe",0x412);
      }
      score = (uint)score / 2;
    }
  }
  return score;
}

