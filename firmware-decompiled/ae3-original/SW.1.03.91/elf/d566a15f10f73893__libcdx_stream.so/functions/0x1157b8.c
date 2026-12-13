// 功能：功能未能确认；可见对 recv、__errno_location 的调用。
// rea decompile_all
// name: UdpDownloadData
// address: 0x1157b8
// body: available
// range: 0x1157b8-0x115a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int UdpDownloadData(CdxUdpStream *udpStream,cdx_uint32 *downloadSize)

{
  char *param1;
  undefined8 uVar1;
  ssize_t sVar2;
  int *piVar3;
  uint *puVar4;
  cdx_uint32 *downloadSize_local;
  CdxUdpStream *udpStream_local;
  int endPos;
  int ret;
  
  *downloadSize = 0;
  pthread_mutex_lock((pthread_mutex_t *)&udpStream->bufferMutex);
  do {
    if (udpStream->exitFlag != 0) {
      ret = -1;
LAB_00115a5c:
      pthread_mutex_unlock((pthread_mutex_t *)&udpStream->bufferMutex);
      return ret;
    }
    if (udpStream->bufSize - udpStream->writePos < 0x10000) {
      udpStream->endPos = udpStream->writePos;
      udpStream->writePos = 0;
    }
    if (udpStream->endPos == 0) {
      endPos = udpStream->bufSize;
    }
    else {
      endPos = udpStream->endPos;
    }
    if (endPos - udpStream->validDataSize < 0x10000) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: Maybe Not all data is read.\n",_usleep,"awplayer","UdpDownloadData",
               0x1e1);
      }
      ret = 1;
      goto LAB_00115a5c;
    }
    sVar2 = recv(udpStream->socketFd,udpStream->bigBuf + udpStream->writePos,0x10000,0);
    param1 = _usleep;
    ret = (int)sVar2;
    if (ret < 0) {
      piVar3 = __errno_location();
      uVar1 = _pthread_mutex_destroy;
      if (*piVar3 == 0xb) {
        ret = 1;
      }
      else if (_GLOBAL_LOG_LEVEL < 7) {
        puVar4 = (uint *)__errno_location();
        printf("%s: %s <%s:%u>: \x1b[40;31mrecv err(%d)\x1b[0m\n",uVar1,"awplayer","UdpDownloadData"
               ,0x1f1,(ulong)*puVar4);
      }
      goto LAB_00115a5c;
    }
    if (ret == 0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        piVar3 = __errno_location();
        printf("%s: %s <%s:%u>: xxx errno(%d), socket is closed by peer?\n",param1,"awplayer",
               "UdpDownloadData",0x1f7,*piVar3);
      }
      goto LAB_00115a5c;
    }
    udpStream->validDataSize = udpStream->validDataSize + ret;
    udpStream->writePos = udpStream->writePos + ret;
    udpStream->accumulatedDownload = udpStream->accumulatedDownload + (long)ret;
    *downloadSize = *downloadSize + ret;
  } while( true );
}

