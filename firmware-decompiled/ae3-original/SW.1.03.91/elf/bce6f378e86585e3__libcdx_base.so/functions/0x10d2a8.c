// 功能：功能未能确认；可见对 CdxSockIsBlocking、select 的调用。
// rea decompile_all
// name: CdxSockAsynRecv
// address: 0x10d2a8
// body: available
// range: 0x10d2a8-0x10d95f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f7fdc21d851f256a2f5b6b86c906eab83218a34ca55a448961acd40de57ed854
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_ssize CdxSockAsynRecv(cdx_int32 sockfd,void *buf,cdx_size len,cdx_long timeoutUs,
                         cdx_int32 *pForceStop)

{
  uint uVar1;
  undefined *puVar2;
  cdx_int32 cVar3;
  int iVar4;
  uint *puVar5;
  ssize_t sVar6;
  int *piVar7;
  cdx_int32 *pForceStop_local;
  cdx_long timeoutUs_local;
  cdx_size len_local;
  void *buf_local;
  cdx_int32 sockfd_local;
  timeval tv;
  fd_set errs;
  fd_set rs;
  cdx_int32 ioErr;
  fd_set *__arr_1;
  fd_set *__arr;
  cdx_ssize ret;
  uint32_t __i_1;
  uint32_t __i;
  cdx_long i;
  cdx_long loopTimes;
  cdx_ssize recvSize;
  
  recvSize = 0;
  cVar3 = CdxSockIsBlocking(sockfd);
  if (cVar3 == 0) {
    if (timeoutUs == 0) {
      loopTimes = 0x7fffffffffffffff;
    }
    else {
      loopTimes = timeoutUs / 2000;
    }
    for (i = 0; i < loopTimes; i = i + 1) {
      if ((pForceStop != (cdx_int32 *)0x0) && (*pForceStop != 0)) {
        if (GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m<%s,%d>force stop\x1b[0m\n",PTR_s_ERROR_00124550,
                 "awplayer","CdxSockAsynRecv",0x1c4,"CdxSockAsynRecv",0x1c4);
        }
        if (recvSize < 1) {
          return -2;
        }
        return recvSize;
      }
      for (__i = 0; __i < 0x10; __i = __i + 1) {
        rs.fds_bits[__i] = 0;
      }
      iVar4 = sockfd + 0x3f;
      if (-1 < sockfd) {
        iVar4 = sockfd;
      }
      uVar1 = sockfd & 0x3f;
      if (-1 < -sockfd) {
        uVar1 = -(-sockfd & 0x3fU);
      }
      rs.fds_bits[iVar4 >> 6] = rs.fds_bits[iVar4 >> 6] | 1L << ((ulong)uVar1 & 0x3f);
      for (__i_1 = 0; __i_1 < 0x10; __i_1 = __i_1 + 1) {
        errs.fds_bits[__i_1] = 0;
      }
      iVar4 = sockfd + 0x3f;
      if (-1 < sockfd) {
        iVar4 = sockfd;
      }
      uVar1 = sockfd & 0x3f;
      if (-1 < -sockfd) {
        uVar1 = -(-sockfd & 0x3fU);
      }
      errs.fds_bits[iVar4 >> 6] = errs.fds_bits[iVar4 >> 6] | 1L << ((ulong)uVar1 & 0x3f);
      tv.tv_sec = 0;
      tv.tv_usec = 2000;
      iVar4 = select(sockfd + 1,(fd_set *)&rs,(fd_set *)0x0,(fd_set *)&errs,(timeval *)&tv);
      if (iVar4 < 0) {
        puVar5 = (uint *)__errno_location();
        if (*puVar5 != 4) {
          if (GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m<%s,%d>select err(%d)\x1b[0m\n",PTR_s_ERROR_00124550,
                   "awplayer","CdxSockAsynRecv",0x1d6,"CdxSockAsynRecv",0x1d6,(ulong)*puVar5);
          }
          return -1;
        }
      }
      else if (iVar4 != 0) {
        while( true ) {
          if ((pForceStop != (cdx_int32 *)0x0) && (*pForceStop != 0)) {
            if (GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31m<%s,%d>force stop.recvSize(%ld)\x1b[0m\n",
                     PTR_s_ERROR_00124550,"awplayer","CdxSockAsynRecv",0x1e4,"CdxSockAsynRecv",0x1e4
                     ,recvSize);
            }
            if (recvSize < 1) {
              return -2;
            }
            return recvSize;
          }
          iVar4 = sockfd + 0x3f;
          if (-1 < sockfd) {
            iVar4 = sockfd;
          }
          uVar1 = sockfd & 0x3f;
          if (-1 < -sockfd) {
            uVar1 = -(-sockfd & 0x3fU);
          }
          if ((errs.fds_bits[iVar4 >> 6] & 1L << ((ulong)uVar1 & 0x3f)) != 0) {
            if (GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31m<%s,%d>errs \x1b[0m\n",PTR_s_ERROR_00124550,
                     "awplayer","CdxSockAsynRecv",0x1e9,"CdxSockAsynRecv",0x1e9);
            }
            goto LAB_0010d930;
          }
          iVar4 = sockfd + 0x3f;
          if (-1 < sockfd) {
            iVar4 = sockfd;
          }
          uVar1 = sockfd & 0x3f;
          if (-1 < -sockfd) {
            uVar1 = -(-sockfd & 0x3fU);
          }
          if ((rs.fds_bits[iVar4 >> 6] & 1L << ((ulong)uVar1 & 0x3f)) == 0) {
            if (GLOBAL_LOG_LEVEL < LOG_LEVEL_DEBUG) {
              printf("%s: %s <%s:%u>: select > 0, but sockfd is not ready?\n",PTR_s_VERBOSE_00124530
                     ,"awplayer","CdxSockAsynRecv",0x1ee);
            }
            goto LAB_0010d930;
          }
          sVar6 = recv(sockfd,(void *)((long)buf + recvSize),len - recvSize,0);
          puVar2 = PTR_s_DEBUG_00124538;
          if (sVar6 < 0) break;
          if (sVar6 == 0) {
            if (GLOBAL_LOG_LEVEL < LOG_LEVEL_INFO) {
              piVar7 = __errno_location();
              printf("%s: %s <%s:%u>: xxx recvSize(%ld),sockfd(%d), want to read(%lu),errno(%d), socket is closed by peer?\n"
                     ,puVar2,"awplayer","CdxSockAsynRecv",0x204,recvSize,sockfd,len,*piVar7);
            }
            return recvSize;
          }
          recvSize = recvSize + sVar6;
          if (len == recvSize) {
            return recvSize;
          }
        }
        piVar7 = __errno_location();
        puVar2 = PTR_s_ERROR_00124550;
        if (*piVar7 != 0xb) {
          if (GLOBAL_LOG_LEVEL < 7) {
            puVar5 = (uint *)__errno_location();
            printf("%s: %s <%s:%u>: \x1b[40;31m<%s,%d>recv err(%d)\x1b[0m\n",puVar2,"awplayer",
                   "CdxSockAsynRecv",0x1fc,"CdxSockAsynRecv",0x1fc,(ulong)*puVar5);
          }
          return -1;
        }
      }
LAB_0010d930:
    }
  }
  else {
    if (GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m<%s,%d>err, blocking socket\x1b[0m\n",PTR_s_ERROR_00124550,
             "awplayer","CdxSockAsynRecv",0x1b3,"CdxSockAsynRecv",0x1b3);
    }
    recvSize = -1;
  }
  return recvSize;
}

