// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: UdpDownloadThread
// address: 0x115a78
// body: available
// range: 0x115a78-0x1160ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * UdpDownloadThread(void *parameter)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  void *parameter_local;
  timeval tv;
  fd_set errs;
  fd_set rs;
  cdx_uint32 downloadSize;
  int ret;
  fd_set *__arr_1;
  fd_set *__arr;
  cdx_int64 totTime;
  cdx_int64 endTime;
  cdx_int64 startTime;
  CdxUdpStream *udpStream;
  uint32_t __i_1;
  uint32_t __i;
  int probe;
  
  if (_GLOBAL_LOG_LEVEL < 5) {
    printf("%s: %s <%s:%u>: UdpDownloadThread start\n",_CdxSockSetBlocking,"awplayer",
           "UdpDownloadThread",0x20f);
  }
  probe = 1;
  startTime = 0;
  endTime = 0;
  totTime = 0;
  udpStream = parameter;
LAB_00115ae4:
  do {
    if (udpStream->exitFlag != 0) {
LAB_00116020:
      udpStream->downloadThreadExit = 1;
      pthread_mutex_lock((pthread_mutex_t *)&udpStream->lock);
      udpStream->ioState = 2;
      pthread_mutex_unlock((pthread_mutex_t *)&udpStream->lock);
      pthread_cond_signal((pthread_cond_t *)&udpStream->cond);
      if (_GLOBAL_LOG_LEVEL < 5) {
        printf("%s: %s <%s:%u>: UdpDownloadThread end\n",_CdxSockSetBlocking,"awplayer",
               "UdpDownloadThread",0x26d);
      }
      return (void *)0x0;
    }
    startTime = CdxGetNowUs();
    if (0x20000 < udpStream->bufSize - udpStream->validDataSize) {
      __arr = &rs;
      for (__i = 0; __i < 0x10; __i = __i + 1) {
        rs.fds_bits[__i] = 0;
      }
      iVar2 = udpStream->socketFd;
      iVar5 = iVar2 + 0x3f;
      if (-1 < iVar2) {
        iVar5 = iVar2;
      }
      uVar3 = -udpStream->socketFd;
      uVar1 = udpStream->socketFd & 0x3f;
      if (-1 < (int)uVar3) {
        uVar1 = -(uVar3 & 0x3f);
      }
      rs.fds_bits[iVar5 >> 6] = rs.fds_bits[iVar5 >> 6] | 1L << ((ulong)uVar1 & 0x3f);
      __arr_1 = &errs;
      for (__i_1 = 0; __i_1 < 0x10; __i_1 = __i_1 + 1) {
        errs.fds_bits[__i_1] = 0;
      }
      iVar2 = udpStream->socketFd;
      iVar5 = iVar2 + 0x3f;
      if (-1 < iVar2) {
        iVar5 = iVar2;
      }
      uVar3 = -udpStream->socketFd;
      uVar1 = udpStream->socketFd & 0x3f;
      if (-1 < (int)uVar3) {
        uVar1 = -(uVar3 & 0x3f);
      }
      errs.fds_bits[iVar5 >> 6] = errs.fds_bits[iVar5 >> 6] | 1L << ((ulong)uVar1 & 0x3f);
      tv.tv_sec = 0;
      tv.tv_usec = 50000;
      ret = select(udpStream->socketFd + 1,(fd_set *)&rs,(fd_set *)0x0,(fd_set *)&errs,
                   (timeval *)&tv);
      if (ret < 0) {
        piVar6 = __errno_location();
        uVar4 = _pthread_mutex_destroy;
        if (*piVar6 != 4) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            puVar7 = (uint *)__errno_location();
            printf("%s: %s <%s:%u>: \x1b[40;31mselect err(%d)\x1b[0m\n",uVar4,"awplayer",
                   "UdpDownloadThread",0x23d,(ulong)*puVar7);
          }
          goto LAB_00116020;
        }
        endTime = CdxGetNowUs();
        totTime = endTime - startTime;
        UdpTransferMeasurement(udpStream,0,totTime);
      }
      else if (ret == 0) {
        endTime = CdxGetNowUs();
        totTime = endTime - startTime;
        UdpTransferMeasurement(udpStream,0,totTime);
      }
      else {
        iVar2 = udpStream->socketFd;
        iVar5 = iVar2 + 0x3f;
        if (-1 < iVar2) {
          iVar5 = iVar2;
        }
        uVar3 = -udpStream->socketFd;
        uVar1 = udpStream->socketFd & 0x3f;
        if (-1 < (int)uVar3) {
          uVar1 = -(uVar3 & 0x3f);
        }
        if ((errs.fds_bits[iVar5 >> 6] & 1L << ((ulong)uVar1 & 0x3f)) != 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mselect errs\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","UdpDownloadThread",0x24a);
          }
          goto LAB_00116020;
        }
        iVar2 = udpStream->socketFd;
        iVar5 = iVar2 + 0x3f;
        if (-1 < iVar2) {
          iVar5 = iVar2;
        }
        uVar3 = -udpStream->socketFd;
        uVar1 = udpStream->socketFd & 0x3f;
        if (-1 < (int)uVar3) {
          uVar1 = -(uVar3 & 0x3f);
        }
        if ((rs.fds_bits[iVar5 >> 6] & 1L << ((ulong)uVar1 & 0x3f)) == 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mselect > 0, but sockfd is not ready?\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","UdpDownloadThread",0x24f);
          }
          goto LAB_00116020;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: 1UdpDownloadData\n",_pthread_join,"awplayer","UdpDownloadThread",
                 0x252);
        }
        ret = UdpDownloadData(udpStream,&downloadSize);
        if (ret < 0) goto LAB_00116020;
        endTime = CdxGetNowUs();
        totTime = endTime - startTime;
        UdpTransferMeasurement(udpStream,downloadSize,totTime);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: 2UdpDownloadData, downloadSize = %u\n",_pthread_join,"awplayer",
                 "UdpDownloadThread",0x25d,downloadSize);
        }
        if ((probe != 0) && (0x7ff < udpStream->validDataSize)) {
          memcpy((udpStream->probeData).buf,udpStream->bigBuf,0x800);
          pthread_mutex_lock((pthread_mutex_t *)&udpStream->lock);
          udpStream->ioState = 0;
          pthread_mutex_unlock((pthread_mutex_t *)&udpStream->lock);
          pthread_cond_signal((pthread_cond_t *)&udpStream->cond);
          probe = 0;
        }
      }
      goto LAB_00115ae4;
    }
    iVar5 = usleep(50000);
    endTime = CdxGetNowUs(iVar5);
    totTime = endTime - startTime;
    UdpTransferMeasurement(udpStream,0,totTime);
  } while( true );
}

