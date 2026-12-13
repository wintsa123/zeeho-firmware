// 功能：功能未能确认；可见对 connect、__errno_location 的调用。
// rea decompile_all
// name: CdxSockAsynConnect
// address: 0x10c8c0
// body: available
// range: 0x10c8c0-0x10ccb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f7fdc21d851f256a2f5b6b86c906eab83218a34ca55a448961acd40de57ed854
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 CdxSockAsynConnect(cdx_int32 sockfd,sockaddr *addr,socklen_t addrlen,cdx_long timeoutUs,
                            cdx_int32 *pForceStop)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  cdx_int32 cVar4;
  int *piVar5;
  uint *puVar6;
  cdx_int32 *pForceStop_local;
  cdx_long timeoutUs_local;
  sockaddr *addr_local;
  socklen_t addrlen_local;
  cdx_int32 sockfd_local;
  socklen_t nLen;
  int nError;
  timeval tv;
  fd_set ws;
  cdx_int32 ioErr;
  fd_set *__arr;
  cdx_int32 ret;
  uint32_t __i;
  cdx_long i;
  cdx_long loopTimes;
  
  if (timeoutUs == 0) {
    loopTimes = 0x7fffffffffffffff;
  }
  else {
    loopTimes = timeoutUs / 2000;
  }
  iVar3 = connect(sockfd,(sockaddr *)addr,addrlen);
  if (iVar3 == 0) {
    cVar4 = 0;
  }
  else {
    piVar5 = __errno_location();
    puVar2 = PTR_s_ERROR_00124550;
    if (*piVar5 == 0x73) {
      for (i = 0; i < loopTimes; i = i + 1) {
        if ((pForceStop != (cdx_int32 *)0x0) && (*pForceStop != 0)) {
          if (GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m<%s,%d>force stop\x1b[0m\n",PTR_s_ERROR_00124550,
                   "awplayer","CdxSockAsynConnect",0x10e,"CdxSockAsynConnect",0x10e);
          }
          return -2;
        }
        for (__i = 0; __i < 0x10; __i = __i + 1) {
          ws.fds_bits[__i] = 0;
        }
        iVar3 = sockfd + 0x3f;
        if (-1 < sockfd) {
          iVar3 = sockfd;
        }
        uVar1 = sockfd & 0x3f;
        if (-1 < -sockfd) {
          uVar1 = -(-sockfd & 0x3fU);
        }
        ws.fds_bits[iVar3 >> 6] = ws.fds_bits[iVar3 >> 6] | 1L << ((ulong)uVar1 & 0x3f);
        tv.tv_sec = 0;
        tv.tv_usec = 2000;
        iVar3 = select(sockfd + 1,(fd_set *)0x0,(fd_set *)&ws,(fd_set *)0x0,(timeval *)&tv);
        if (0 < iVar3) {
          nError = 0;
          nLen = 4;
          iVar3 = getsockopt(sockfd,1,4,&nError,&nLen);
          if ((-1 < iVar3) && (nError == 0)) {
            return 0;
          }
          if (nError != 0) {
            piVar5 = __errno_location();
            *piVar5 = nError;
          }
          puVar2 = PTR_s_ERROR_00124550;
          if (GLOBAL_LOG_LEVEL < 7) {
            puVar6 = (uint *)__errno_location();
            printf("%s: %s <%s:%u>: \x1b[40;31mconnect err(%d)\x1b[0m\n",puVar2,"awplayer",
                   "CdxSockAsynConnect",0x125,(ulong)*puVar6);
          }
          return -1;
        }
        if ((iVar3 != 0) &&
           (piVar5 = __errno_location(), puVar2 = PTR_s_ERROR_00124550, *piVar5 != 4)) {
          if (GLOBAL_LOG_LEVEL < 7) {
            puVar6 = (uint *)__errno_location();
            printf("%s: %s <%s:%u>: \x1b[40;31m<%s,%d>select err(%d)\x1b[0m\n",puVar2,"awplayer",
                   "CdxSockAsynConnect",0x136,"CdxSockAsynConnect",0x136,(ulong)*puVar6);
          }
          return -1;
        }
      }
      cVar4 = -1;
    }
    else {
      if (GLOBAL_LOG_LEVEL < 7) {
        puVar6 = (uint *)__errno_location();
        printf("%s: %s <%s:%u>: \x1b[40;31m<%s,%d>select err(%d)\x1b[0m\n",puVar2,"awplayer",
               "CdxSockAsynConnect",0x106,"CdxSockAsynConnect",0x106,(ulong)*puVar6);
      }
      cVar4 = -1;
    }
  }
  return cVar4;
}

