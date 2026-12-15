// 功能：功能未能确认；可见对 socket、CdxSockSetBlocking 的调用。
// rea decompile_all
// name: UdpSocketCreate
// address: 0x1152ac
// body: available
// range: 0x1152ac-0x1157b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int UdpSocketCreate(CdxUdpStream *udpStream,CdxUrlT *url)

{
  ip_mreq *__optval;
  undefined8 uVar1;
  uint __fd;
  int iVar2;
  uint32_t uVar3;
  hostent *phVar4;
  uint *puVar5;
  ssize_t sVar6;
  CdxUrlT *url_local;
  CdxUdpStream *udpStream_local;
  int recvBufSize;
  int reuse;
  sockaddr_in serverSockAddress;
  ip_mreq *multicast;
  hostent *host;
  int ret;
  int socketFd;
  
  __fd = socket(2,2,0x11);
  if (__fd == 0xffffffff) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mcreate socket fail\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","UdpSocketCreate",0x16e);
    }
    return -1;
  }
  CdxSockSetBlocking(__fd,0);
  phVar4 = gethostbyname(url->hostname);
  if (phVar4 == (hostent *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mgethostbyname fail\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","UdpSocketCreate",0x177);
    }
  }
  else {
    memset(&serverSockAddress,0,0x10);
    memcpy(&serverSockAddress.sin_addr,*phVar4->h_addr_list,(long)phVar4->h_length);
    serverSockAddress.sin_family = 2;
    serverSockAddress.sin_port = htons((uint16_t)url->port);
    reuse = 0;
    iVar2 = setsockopt(__fd,1,2,&reuse,4);
    if ((iVar2 != 0) && (_GLOBAL_LOG_LEVEL < 6)) {
      printf("%s: %s <%s:%u>: SO_REUSEADDR failed! ignore.\n",_usleep,"awplayer","UdpSocketCreate",
             0x184);
    }
    recvBufSize = 0x50000;
    iVar2 = setsockopt(__fd,1,8,&recvBufSize,4);
    if ((iVar2 != 0) && (_GLOBAL_LOG_LEVEL < 6)) {
      printf("%s: %s <%s:%u>: SO_RCVBUF failed!\n",_usleep,"awplayer","UdpSocketCreate",0x18b);
    }
    uVar3 = ntohl(serverSockAddress.sin_addr.s_addr);
    if (uVar3 >> 0x1c == 0xe) {
      __optval = &udpStream->multicast;
      (__optval->imr_multiaddr).s_addr = serverSockAddress.sin_addr.s_addr;
      (udpStream->multicast).imr_interface.s_addr = 0;
      iVar2 = setsockopt(__fd,0,0x23,__optval,8);
      uVar1 = _pthread_mutex_destroy;
      if (iVar2 != 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          puVar5 = (uint *)__errno_location();
          printf("%s: %s <%s:%u>: \x1b[40;31mIP_ADD_MEMBERSHIP fail, errno = %d, socketFd = %d, multicast = %x\x1b[0m\n"
                 ,uVar1,"awplayer","UdpSocketCreate",0x196,(ulong)*puVar5,(ulong)__fd,
                 (ulong)(__optval->imr_multiaddr).s_addr);
        }
        goto LAB_00115770;
      }
      udpStream->isMulticast = 1;
    }
    if (udpStream->isMulticast == 0) {
      iVar2 = connect(__fd,(sockaddr *)&serverSockAddress,0x10);
      uVar1 = _pthread_mutex_destroy;
      if (iVar2 == -1) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          puVar5 = (uint *)__errno_location();
          printf("%s: %s <%s:%u>: \x1b[40;31mconnect fail, errno = %d, Address = %x\x1b[0m\n",uVar1,
                 "awplayer","UdpSocketCreate",0x1ab,(ulong)*puVar5,
                 (ulong)serverSockAddress.sin_addr.s_addr);
        }
      }
      else {
        sVar6 = sendto(__fd,"hello",5,0,(sockaddr *)&serverSockAddress,0x10);
        uVar1 = _pthread_mutex_destroy;
        if (sVar6 != -1) {
          return __fd;
        }
        if (_GLOBAL_LOG_LEVEL < 7) {
          puVar5 = (uint *)__errno_location();
          printf("%s: %s <%s:%u>: \x1b[40;31msendto fail, errno = %d, Address = %x\x1b[0m\n",uVar1,
                 "awplayer","UdpSocketCreate",0x1b3,(ulong)*puVar5,
                 (ulong)serverSockAddress.sin_addr.s_addr);
        }
      }
    }
    else {
      iVar2 = bind(__fd,(sockaddr *)&serverSockAddress,0x10);
      uVar1 = _pthread_mutex_destroy;
      if (iVar2 != -1) {
        return __fd;
      }
      if (_GLOBAL_LOG_LEVEL < 7) {
        puVar5 = (uint *)__errno_location();
        printf("%s: %s <%s:%u>: \x1b[40;31mbind fail, errno = %d, Address = %x\x1b[0m\n",uVar1,
               "awplayer","UdpSocketCreate",0x1a1,(ulong)*puVar5,
               (ulong)serverSockAddress.sin_addr.s_addr);
      }
    }
  }
LAB_00115770:
  if (udpStream->isMulticast != 0) {
    setsockopt(__fd,0,0x24,&udpStream->multicast,8);
  }
  close(__fd);
  return -1;
}

