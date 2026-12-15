// 功能：功能未能确认；可见对 clnttcp_create、dcgettext 的调用。
// rea decompile_all
// name: pmap_getmaps
// address: 0x1eb238
// body: available
// range: 0x1eb238-0x1eb3db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


pmaplist * pmap_getmaps(sockaddr_in *__address)

{
  long lVar1;
  undefined *puVar2;
  clnt_stat cVar3;
  CLIENT *pCVar4;
  char *pcVar5;
  uint local_c;
  pmaplist *local_8;
  
  __address->sin_port = 0x6f00;
  local_8 = (pmaplist *)0x0;
  local_c = FUN_001f4990();
  if (local_c == 0xffffffff) {
    pCVar4 = clnttcp_create(__address,100000,2,(int *)&local_c,0x32,500);
    if (pCVar4 != (CLIENT *)0x0) {
      cVar3 = (*pCVar4->cl_ops->cl_call)
                        (pCVar4,4,xdr_void,(caddr_t)0x0,xdr_pmaplist,(caddr_t)&local_8,
                         (timeval)ZEXT816(0x3c));
      if (cVar3 != RPC_SUCCESS) {
        pcVar5 = (char *)dcgettext(&_libc_intl_domainname,"pmap_getmaps.c: rpc problem",5);
        clnt_perror(pCVar4,pcVar5);
      }
      (*pCVar4->cl_ops->cl_destroy)(pCVar4);
      __address->sin_port = 0;
      return local_8;
    }
  }
  else {
    pCVar4 = clnttcp_create(__address,100000,2,(int *)&local_c,0x32,500);
    if (pCVar4 != (CLIENT *)0x0) {
      cVar3 = (*pCVar4->cl_ops->cl_call)
                        (pCVar4,4,xdr_void,(caddr_t)0x0,xdr_pmaplist,(caddr_t)&local_8,
                         (timeval)ZEXT816(0x3c));
      if (cVar3 != RPC_SUCCESS) {
        pcVar5 = (char *)dcgettext(&_libc_intl_domainname,"pmap_getmaps.c: rpc problem",5);
        clnt_perror(pCVar4,pcVar5);
      }
      (*pCVar4->cl_ops->cl_destroy)(pCVar4);
    }
    CallSupervisor(0);
    if (0xfffff000 < local_c) {
      puVar2 = PTR_00246e40;
      lVar1 = tpidr_el0;
      *(uint *)(puVar2 + lVar1) = -local_c;
    }
  }
  __address->sin_port = 0;
  return local_8;
}

