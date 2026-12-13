// 功能：功能未能确认；可见对 socket、dcgettext 的调用。
// rea decompile_all
// name: FUN_001f1224
// address: 0x1f1224
// body: available
// range: 0x1f1224-0x1f1227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SVCXPRT * FUN_001f1224(int param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  bool bVar1;
  caddr_t pcVar2;
  undefined8 uVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  caddr_t __ptr;
  SVCXPRT *__xprt;
  undefined8 uVar7;
  socklen_t sStack_74;
  undefined1 auStack_70 [18];
  undefined8 uStack_5e;
  undefined8 uStack_56;
  undefined8 uStack_4e;
  undefined8 uStack_46;
  undefined8 uStack_3e;
  undefined8 uStack_36;
  undefined8 uStack_2e;
  undefined8 uStack_26;
  undefined8 uStack_1e;
  undefined8 uStack_16;
  undefined8 uStack_e;
  undefined4 uStack_6;
  
  sStack_74 = 0x10;
  if (param_1 == -1) {
    bVar1 = true;
    param_1 = socket(1,1,0);
    if (param_1 < 0) {
      pcVar6 = (char *)dcgettext(&_libc_intl_domainname,
                                 "svc_unix.c - AF_UNIX socket creation problem",5);
      perror(pcVar6);
      return (SVCXPRT *)0x0;
    }
  }
  else {
    bVar1 = false;
  }
  uStack_e = 0;
  uStack_6 = 0;
  auStack_70._0_2_ = 1;
  auStack_70[2] = '\0';
  auStack_70[3] = '\0';
  auStack_70[4] = '\0';
  auStack_70[5] = '\0';
  auStack_70[6] = '\0';
  auStack_70[7] = '\0';
  auStack_70[8] = '\0';
  auStack_70[9] = '\0';
  auStack_70._10_8_ = 0;
  uStack_5e = 0;
  uStack_56 = 0;
  uStack_4e = 0;
  uStack_46 = 0;
  uStack_3e = 0;
  uStack_36 = 0;
  uStack_2e = 0;
  uStack_26 = 0;
  uStack_1e = 0;
  uStack_16 = 0;
  sVar5 = strlen(param_4);
  memcpy(auStack_70 + 2,param_4,(ulong)((int)sVar5 + 1));
  sStack_74 = (int)sVar5 + 3;
  bind(param_1,(sockaddr *)auStack_70,sStack_74);
  iVar4 = getsockname(param_1,(sockaddr *)auStack_70,&sStack_74);
  if ((iVar4 == 0) && (iVar4 = listen(param_1,0x80), iVar4 == 0)) {
    __ptr = malloc(8);
    __xprt = malloc(0x150);
    pcVar2 = DAT_0024b7a8;
    uVar7 = _null_auth;
    if (__ptr != (caddr_t)0x0 && __xprt != (SVCXPRT *)0x0) {
      __xprt->xp_sock = param_1;
      uVar3 = DAT_0024b7b0;
      __xprt->xp_port = 0xffff;
      __xprt->xp_ops = (xp_ops *)&DAT_002463f8;
      *(undefined8 *)&__xprt->xp_verf = uVar7;
      (__xprt->xp_verf).oa_base = pcVar2;
      *(undefined8 *)&(__xprt->xp_verf).oa_length = uVar3;
      __xprt->xp_p1 = __ptr;
      *(undefined4 *)__ptr = param_2;
      *(undefined4 *)(__ptr + 4) = param_3;
      __xprt->xp_p2 = (caddr_t)0x0;
      xprt_register(__xprt);
      return __xprt;
    }
    uVar7 = dcgettext(&_libc_intl_domainname,"out of memory\n",5);
    FUN_0015f0b8(0,"%s: %s","svcunix_create",uVar7);
    free(__ptr);
    free(__xprt);
  }
  else {
    pcVar6 = (char *)dcgettext(&_libc_intl_domainname,"svc_unix.c - cannot getsockname or listen",5)
    ;
    perror(pcVar6);
    if (bVar1) {
      close(param_1);
      return (SVCXPRT *)0x0;
    }
  }
  return (SVCXPRT *)0x0;
}

