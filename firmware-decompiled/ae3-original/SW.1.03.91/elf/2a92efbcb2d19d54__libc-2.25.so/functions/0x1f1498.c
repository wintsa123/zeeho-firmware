// 功能：功能未能确认；可见对 dcgettext、xdrrec_create 的调用。
// rea decompile_all
// name: svcunixfd_create
// address: 0x1f1498
// body: available
// range: 0x1f1498-0x1f149b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SVCXPRT * svcunixfd_create(int param_1,u_int param_2,u_int param_3)

{
  SVCXPRT *__xprt;
  caddr_t __ptr;
  undefined8 uVar1;
  SVCXPRT *pSVar2;
  
  __xprt = malloc(0x150);
  __ptr = malloc(0x1d0);
  if (__xprt == (SVCXPRT *)0x0 || __ptr == (caddr_t)0x0) {
    uVar1 = dcgettext(&_libc_intl_domainname,"out of memory\n",5);
    FUN_0015f0b8(0,"%s: %s","svc_unix: makefd_xprt",uVar1);
    pSVar2 = (SVCXPRT *)0x0;
    free(__xprt);
    free(__ptr);
  }
  else {
    __ptr[0] = '\x02';
    __ptr[1] = '\0';
    __ptr[2] = '\0';
    __ptr[3] = '\0';
    xdrrec_create((XDR *)(__ptr + 0x10),param_2,param_3,(caddr_t)__xprt,FUN_001f10e8,FUN_001f0fc0);
    __xprt->xp_sock = param_1;
    __xprt->xp_port = 0;
    __xprt->xp_ops = (xp_ops *)&DAT_002463c8;
    __xprt->xp_addrlen = 0;
    (__xprt->xp_verf).oa_base = __ptr + 0x40;
    __xprt->xp_p1 = __ptr;
    __xprt->xp_p2 = (caddr_t)0x0;
    xprt_register(__xprt);
    pSVar2 = __xprt;
  }
  return pSVar2;
}

