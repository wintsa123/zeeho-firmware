// 功能：功能未能确认；可见对 socket、dcgettext 的调用。
// rea decompile_all
// name: FUN_001f5c6c
// address: 0x1f5c6c
// body: available
// range: 0x1f5c6c-0x1f5c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SVCXPRT * FUN_001f5c6c(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  caddr_t pcVar2;
  undefined8 uVar3;
  int iVar4;
  char *pcVar5;
  caddr_t __ptr;
  SVCXPRT *__xprt;
  undefined8 uVar6;
  socklen_t sStack_14;
  sockaddr_in sStack_10;
  
  bVar1 = false;
  sStack_14 = 0x10;
  if (param_1 == -1) {
    bVar1 = true;
    param_1 = socket(2,1,6);
    if (param_1 < 0) {
      pcVar5 = (char *)dcgettext(&_libc_intl_domainname,"svc_tcp.c - tcp socket creation problem",5)
      ;
      perror(pcVar5);
      return (SVCXPRT *)0x0;
    }
  }
  sStack_10.sin_port = 0;
  sStack_10.sin_addr.s_addr = 0;
  sStack_10.sin_zero[0] = '\0';
  sStack_10.sin_zero[1] = '\0';
  sStack_10.sin_family = 2;
  sStack_10.sin_zero[2] = '\0';
  sStack_10.sin_zero[3] = '\0';
  sStack_10.sin_zero[4] = '\0';
  sStack_10.sin_zero[5] = '\0';
  sStack_10.sin_zero[6] = '\0';
  sStack_10.sin_zero[7] = '\0';
  iVar4 = bindresvport(param_1,&sStack_10);
  if (iVar4 != 0) {
    sStack_10._2_8_ = sStack_10._2_8_ & 0xffffffffffff0000;
    bind(param_1,(sockaddr *)&sStack_10,sStack_14);
  }
  iVar4 = getsockname(param_1,(sockaddr *)&sStack_10,&sStack_14);
  if ((iVar4 == 0) && (iVar4 = listen(param_1,0x80), iVar4 == 0)) {
    __ptr = malloc(8);
    __xprt = malloc(0x150);
    if (__ptr != (caddr_t)0x0 && __xprt != (SVCXPRT *)0x0) {
      __xprt->xp_sock = param_1;
      uVar3 = DAT_0024b7b0;
      pcVar2 = DAT_0024b7a8;
      uVar6 = _null_auth;
      __xprt->xp_port = sStack_10.sin_port >> 8 | sStack_10.sin_port << 8;
      __xprt->xp_ops = (xp_ops *)&DAT_00246508;
      *(undefined8 *)&__xprt->xp_verf = uVar6;
      (__xprt->xp_verf).oa_base = pcVar2;
      *(undefined8 *)&(__xprt->xp_verf).oa_length = uVar3;
      __xprt->xp_p1 = __ptr;
      *(undefined4 *)__ptr = param_2;
      *(undefined4 *)(__ptr + 4) = param_3;
      __xprt->xp_p2 = (caddr_t)0x0;
      xprt_register(__xprt);
      return __xprt;
    }
    uVar6 = dcgettext(&_libc_intl_domainname,"out of memory\n",5);
    FUN_0015f0b8(0,"%s: %s","svctcp_create",uVar6);
    free(__ptr);
    free(__xprt);
  }
  else {
    pcVar5 = (char *)dcgettext(&_libc_intl_domainname,"svc_tcp.c - cannot getsockname or listen",5);
    perror(pcVar5);
    if (bVar1) {
      close(param_1);
      return (SVCXPRT *)0x0;
    }
  }
  return (SVCXPRT *)0x0;
}

