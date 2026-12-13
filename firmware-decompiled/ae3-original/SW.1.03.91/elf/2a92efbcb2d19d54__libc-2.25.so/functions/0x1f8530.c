// 功能：功能未能确认；可见对 __rpc_thread_svc_max_pollfd、__rpc_thread_svc_pollfd 的调用。
// rea decompile_all
// name: svc_run
// address: 0x1f8530
// body: available
// range: 0x1f8530-0x1f8697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1f85cc to 0x11f1d0 free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void svc_run(void)

{
  pollfd *ppVar1;
  int iVar2;
  short sVar3;
  long lVar4;
  undefined *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  pollfd **pppVar9;
  pollfd *ppVar10;
  pollfd *ppVar11;
  char *pcVar12;
  pollfd *__fds;
  nfds_t __nfds;
  
  __fds = (pollfd *)0x0;
  lVar4 = tpidr_el0;
  piVar8 = __rpc_thread_svc_max_pollfd();
  puVar5 = PTR_00246e40;
  iVar7 = 0;
  do {
    iVar2 = *piVar8;
    if (iVar2 == 0) {
      pppVar9 = __rpc_thread_svc_pollfd();
      if (*pppVar9 == (pollfd *)0x0) goto LAB_001f85b4;
      if (iVar7 == 0) {
        __nfds = 0;
      }
      else {
        ppVar10 = realloc(__fds,0);
        if (ppVar10 == (pollfd *)0x0) {
LAB_001f8594:
          pcVar12 = "svc_run: - out of memory";
          goto LAB_001f85a0;
        }
        __nfds = 0;
        __fds = ppVar10;
      }
    }
    else {
      __nfds = (nfds_t)iVar2;
      if (iVar7 != iVar2) {
        ppVar10 = realloc(__fds,__nfds << 3);
        if (ppVar10 == (pollfd *)0x0) goto LAB_001f8594;
        __fds = ppVar10;
      }
      if (0 < iVar2) {
        pppVar9 = __rpc_thread_svc_pollfd();
        ppVar10 = *pppVar9;
        ppVar11 = __fds;
        do {
          sVar3 = ppVar10->events;
          ppVar1 = ppVar11 + 1;
          piVar6 = &ppVar10->fd;
          ppVar10 = ppVar10 + 1;
          ppVar11->fd = *piVar6;
          ppVar11->events = sVar3;
          ppVar11->revents = 0;
          ppVar11 = ppVar1;
        } while (ppVar1 != __fds + (ulong)(iVar2 - 1) + 1);
      }
    }
    iVar7 = poll(__fds,__nfds,-1);
    if (iVar7 == -1) {
      if (*(int *)(puVar5 + lVar4) != 4) {
        pcVar12 = "svc_run: - poll failed";
LAB_001f85a0:
        pcVar12 = (char *)dcgettext(&_libc_intl_domainname,pcVar12,5);
        perror(pcVar12);
LAB_001f85b4:
        free(__fds);
        return;
      }
    }
    else if (iVar7 != 0) {
      svc_getreq_poll(__fds,iVar7);
    }
    iVar7 = iVar2;
  } while( true );
}

