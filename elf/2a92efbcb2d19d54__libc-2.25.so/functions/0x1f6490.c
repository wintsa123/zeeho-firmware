// 功能：功能未能确认；可见对 socket、dcgettext 的调用。
// rea decompile_all
// name: svcudp_bufcreate
// address: 0x1f6490
// body: available
// range: 0x1f6490-0x1f6717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SVCXPRT * svcudp_bufcreate(int __sock,u_int __sendsz,u_int __recvsz)

{
  uint __size;
  bool bVar1;
  int iVar2;
  SVCXPRT *__xprt;
  uint *__ptr;
  caddr_t __addr;
  char *pcVar3;
  undefined8 uVar4;
  SVCXPRT *pSVar5;
  socklen_t local_18 [2];
  sockaddr_in local_10;
  
  local_18[0] = 0x10;
  if (__sock == -1) {
    bVar1 = true;
    __sock = socket(2,2,0x11);
    if (__sock < 0) {
      pcVar3 = (char *)dcgettext(&_libc_intl_domainname,"svcudp_create: socket creation problem",5);
      perror(pcVar3);
      return (SVCXPRT *)0x0;
    }
  }
  else {
    bVar1 = false;
  }
  local_10.sin_port = 0;
  local_10.sin_addr.s_addr = 0;
  local_10.sin_zero[0] = '\0';
  local_10.sin_zero[1] = '\0';
  local_10.sin_family = 2;
  local_10.sin_zero[2] = '\0';
  local_10.sin_zero[3] = '\0';
  local_10.sin_zero[4] = '\0';
  local_10.sin_zero[5] = '\0';
  local_10.sin_zero[6] = '\0';
  local_10.sin_zero[7] = '\0';
  iVar2 = bindresvport(__sock,&local_10);
  if (iVar2 != 0) {
    local_10._2_8_ = local_10._2_8_ & 0xffffffffffff0000;
    bind(__sock,(sockaddr *)&local_10,local_18[0]);
  }
  iVar2 = getsockname(__sock,(sockaddr *)&local_10,local_18);
  if (iVar2 != 0) {
    pcVar3 = (char *)dcgettext(&_libc_intl_domainname,"svcudp_create - cannot getsockname",5);
    perror(pcVar3);
    if (bVar1) {
      close(__sock);
      return (SVCXPRT *)0x0;
    }
    return (SVCXPRT *)0x0;
  }
  __xprt = malloc(0x150);
  __ptr = malloc(0x1d8);
  if (__recvsz < __sendsz) {
    __recvsz = __sendsz;
  }
  __size = __recvsz + 3 & 0xfffffffc;
  __addr = malloc((ulong)__size);
  if ((__xprt == (SVCXPRT *)0x0 || __ptr == (uint *)0x0) || __addr == (caddr_t)0x0) {
    uVar4 = dcgettext(&_libc_intl_domainname,"out of memory\n",5);
    FUN_0015f0b8(0,"%s: %s","svcudp_create",uVar4);
    pSVar5 = (SVCXPRT *)0x0;
    free(__xprt);
    free(__ptr);
    free(__addr);
  }
  else {
    __xprt->xp_p1 = __addr;
    *__ptr = __size;
    xdrmem_create((XDR *)(__ptr + 4),__addr,__size,XDR_DECODE);
    __xprt->xp_sock = __sock;
    local_18[1] = 1;
    __xprt->xp_port = local_10.sin_port >> 8 | local_10.sin_port << 8;
    __xprt->xp_ops = (xp_ops *)&PTR_FUN_00246538;
    (__xprt->xp_verf).oa_base = (caddr_t)(__ptr + 0x10);
    __xprt->xp_p2 = (caddr_t)__ptr;
    __ptr[0x74] = 0;
    __ptr[0x75] = 0;
    iVar2 = setsockopt(__sock,0,8,local_18 + 1,4);
    if (iVar2 == 0) {
      iVar2 = 0xff;
      local_18[1] = 0xff;
    }
    else {
      local_18[1] = 0;
      iVar2 = 0;
    }
    memset(__xprt->xp_pad,iVar2,0x100);
    xprt_register(__xprt);
    pSVar5 = __xprt;
  }
  return pSVar5;
}

