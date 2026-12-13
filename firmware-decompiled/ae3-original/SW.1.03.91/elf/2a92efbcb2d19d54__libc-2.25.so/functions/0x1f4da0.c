// 功能：功能未能确认；可见对 _rpc_dtablesize、calloc 的调用。
// rea decompile_all
// name: xprt_register
// address: 0x1f4da0
// body: available
// range: 0x1f4da0-0x1f4ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void xprt_register(SVCXPRT *__xprt)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  fd_set *pfVar6;
  int *piVar7;
  pollfd **pppVar8;
  pollfd *ppVar9;
  void *pvVar10;
  pollfd *ppVar11;
  
  lVar5 = FUN_001f4bb8();
  uVar3 = __xprt->xp_sock;
  if (*(long *)(lVar5 + 0xe0) == 0) {
    iVar4 = _rpc_dtablesize();
    pvVar10 = calloc((long)iVar4,8);
    *(void **)(lVar5 + 0xe0) = pvVar10;
    if (pvVar10 == (void *)0x0) {
      return;
    }
  }
  iVar4 = _rpc_dtablesize();
  if ((int)uVar3 < iVar4) {
    *(SVCXPRT **)(*(long *)(lVar5 + 0xe0) + (long)(int)uVar3 * 8) = __xprt;
    if ((int)uVar3 < 0x400) {
      pfVar6 = __rpc_thread_svc_fdset();
      uVar1 = uVar3 + 0x3f;
      if (-1 < (int)uVar3) {
        uVar1 = uVar3;
      }
      uVar2 = uVar3 & 0x3f;
      if (-1 < (int)-uVar3) {
        uVar2 = -(-uVar3 & 0x3f);
      }
      pfVar6->fds_bits[(int)uVar1 >> 6] =
           pfVar6->fds_bits[(int)uVar1 >> 6] | 1L << ((ulong)uVar2 & 0x3f);
    }
    piVar7 = __rpc_thread_svc_max_pollfd();
    pppVar8 = __rpc_thread_svc_pollfd();
    ppVar9 = *pppVar8;
    iVar4 = 0;
    while (ppVar11 = ppVar9, iVar4 < *piVar7) {
      ppVar9 = ppVar11 + 1;
      iVar4 = iVar4 + 1;
      if (ppVar11->fd == -1) {
        ppVar11->fd = uVar3;
        ppVar11->events = 0xc3;
        return;
      }
    }
    uVar1 = *piVar7 + 1;
    ppVar9 = realloc(*pppVar8,-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
    if (ppVar9 != (pollfd *)0x0) {
      iVar4 = *piVar7;
      *pppVar8 = ppVar9;
      *piVar7 = iVar4 + 1;
      ppVar9[(long)(iVar4 + 1) + -1].fd = uVar3;
      ppVar9[(long)*piVar7 + -1].events = 0xc3;
    }
  }
  return;
}

