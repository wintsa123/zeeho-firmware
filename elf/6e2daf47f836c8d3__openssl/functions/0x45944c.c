// 功能：功能未能确认；可见对 BIO_sock_init、BIO_lookup_ex 的调用。
// rea decompile_all
// name: FUN_0045944c
// address: 0x45944c
// body: available
// range: 0x45944c-0x459977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0045944c(int *param_1,char *param_2,undefined8 param_3,int param_4,int param_5,int param_6,
                code *param_7,undefined8 param_8,int param_9,BIO *param_10)

{
  bool bVar1;
  char *format;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint sock;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  char *pcVar10;
  ssize_t sVar11;
  undefined4 uVar12;
  ulong uVar13;
  char *__s;
  void *ptr;
  undefined8 local_d8;
  timeval local_d0;
  undefined1 auStack_c0 [64];
  fd_set local_80;
  
  local_d8 = 0;
  iVar3 = BIO_sock_init();
  if (iVar3 != 1) {
    return 0;
  }
  iVar3 = BIO_lookup_ex(param_2,param_3,1,param_4,param_5,param_6,&local_d8);
  if (iVar3 == 0) {
    ERR_print_errors(bio_err);
    return 0;
  }
  if ((param_4 != 0) && (iVar3 = BIO_ADDRINFO_family(local_d8), iVar3 != param_4))
  goto LAB_00459620;
  if ((param_5 != 0) && (iVar3 = BIO_ADDRINFO_socktype(local_d8), iVar3 != param_5))
  goto LAB_00459620;
  if (param_6 != 0) {
    while (iVar3 = BIO_ADDRINFO_protocol(local_d8), iVar3 != param_6) {
LAB_00459620:
      OPENSSL_die("assertion failed: (family == AF_UNSPEC || family == BIO_ADDRINFO_family(res)) && (type == 0 || type == BIO_ADDRINFO_socktype(res)) && (protocol == 0 || protocol == BIO_ADDRINFO_protocol(res))"
                  ,"apps/s_socket.c",0xe9);
    }
  }
  iVar3 = BIO_ADDRINFO_family(local_d8);
  iVar4 = BIO_ADDRINFO_socktype(local_d8);
  iVar5 = BIO_ADDRINFO_protocol(local_d8);
  uVar7 = BIO_ADDRINFO_address(local_d8);
  lVar8 = BIO_ADDRINFO_next(local_d8);
  uVar12 = 3;
  if (iVar3 != 10) {
    uVar12 = 1;
  }
  if (((lVar8 != 0) && (iVar6 = BIO_ADDRINFO_socktype(), iVar6 == iVar4)) &&
     (iVar6 = BIO_ADDRINFO_protocol(lVar8), iVar6 == iVar5)) {
    if (iVar3 == 2) {
      iVar6 = BIO_ADDRINFO_family(lVar8);
      if (iVar6 == 10) {
        uVar7 = BIO_ADDRINFO_address(lVar8);
        iVar3 = 10;
      }
    }
    else if ((iVar3 == 10) && (iVar6 = BIO_ADDRINFO_family(lVar8), iVar6 == 2)) {
      uVar12 = 1;
    }
  }
  uVar9 = BIO_socket(iVar3,iVar4,iVar5,0);
  uVar13 = uVar9 & 0xffffffff;
  iVar3 = (int)uVar9;
  if ((iVar3 == -1) || (iVar4 = BIO_listen(uVar9,uVar7,uVar12), iVar4 == 0)) {
    BIO_ADDRINFO_free(local_d8);
    ERR_print_errors(bio_err);
    if (iVar3 != -1) {
      BIO_closesocket(uVar13);
    }
LAB_004595e4:
    iVar3 = 0;
  }
  else {
    sVar2 = BIO_ADDR_rawport(uVar7);
    BIO_ADDRINFO_free(local_d8);
    local_d8 = 0;
    if (sVar2 == 0) {
      local_80.fds_bits[0] = BIO_ADDR_new();
      if (((local_80.fds_bits[0] == 0) || (iVar4 = BIO_sock_info(uVar13,0,&local_80), iVar4 == 0))
         || (__s = (char *)BIO_ADDR_hostname_string(local_80.fds_bits[0],1), __s == (char *)0x0)) {
        bVar1 = false;
        ptr = (void *)0x0;
        __s = (char *)0x0;
      }
      else {
        ptr = (void *)BIO_ADDR_service_string(local_80.fds_bits[0],1);
        if (ptr == (void *)0x0) {
          bVar1 = false;
        }
        else {
          pcVar10 = strchr(__s,0x3a);
          format = "ACCEPT [%s]:%s\n";
          if (pcVar10 == (char *)0x0) {
            format = "ACCEPT %s:%s\n";
          }
          iVar4 = BIO_printf(param_10,format,__s,ptr);
          bVar1 = 0 < iVar4;
        }
      }
      BIO_ctrl(param_10,0xb,0,(void *)0x0);
      CRYPTO_free(__s);
      CRYPTO_free(ptr);
      BIO_ADDR_free(local_80.fds_bits[0]);
      if (!bVar1) {
        BIO_closesocket(uVar13);
        ERR_print_errors(bio_err);
        iVar3 = 0;
        goto LAB_004595e8;
      }
    }
    else {
      BIO_printf(param_10,"ACCEPT\n");
      BIO_ctrl(param_10,0xb,0,(void *)0x0);
    }
    if (param_1 != (int *)0x0) {
      *param_1 = iVar3;
    }
    do {
      if (param_5 == 1) {
        BIO_ADDR_free(ourpeer);
        ourpeer = BIO_ADDR_new();
        if (ourpeer == 0) {
          BIO_closesocket(uVar13);
          ERR_print_errors(bio_err);
          goto LAB_004595e4;
        }
        while (sock = BIO_accept_ex(uVar13,ourpeer,0), (int)sock < 0) {
          iVar3 = BIO_sock_should_retry(sock);
          if (iVar3 == 0) {
            ERR_print_errors(bio_err);
            iVar3 = 0;
            goto LAB_004598e0;
          }
        }
        BIO_set_tcp_ndelay(sock,1);
        iVar3 = (*param_7)(sock,1,param_6,param_8);
        shutdown(sock,1);
        local_d0.tv_sec = 0;
        local_d0.tv_usec = 500000;
        uVar9 = -(ulong)((uint)((int)sock >> 6) >> 0x1f) & 0xfffffff800000000 |
                (ulong)(uint)((int)sock >> 6) << 3;
        do {
          lVar8 = 0;
          do {
            local_80.fds_bits[lVar8] = 0;
            lVar8 = lVar8 + 1;
          } while (lVar8 != 0x10);
          *(ulong *)((long)local_80.fds_bits + uVar9) =
               *(ulong *)((long)local_80.fds_bits + uVar9) | 1L << (sock & 0x3f);
          iVar4 = select(sock + 1,&local_80,(fd_set *)0x0,(fd_set *)0x0,&local_d0);
        } while ((0 < iVar4) && (sVar11 = read(sock,auStack_c0,0x40), 0 < sVar11));
        BIO_closesocket(sock);
      }
      else {
        iVar3 = (*param_7)(uVar13,param_5,param_6,param_8);
      }
      param_9 = param_9 - (uint)(param_9 != -1);
    } while (-1 < iVar3 && param_9 != 0);
LAB_004598e0:
    BIO_closesocket(uVar13);
  }
LAB_004595e8:
  if (param_4 == 1) {
    unlink(param_2);
  }
  BIO_ADDR_free(ourpeer);
  ourpeer = 0;
  return iVar3;
}

