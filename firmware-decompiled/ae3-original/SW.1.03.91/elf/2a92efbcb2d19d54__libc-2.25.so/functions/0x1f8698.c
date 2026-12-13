// 功能：功能未能确认；可见对 gethostbyname2_r、__rpc_thread_createerr 的调用。
// rea decompile_all
// name: FUN_001f8698
// address: 0x1f8698
// body: available
// range: 0x1f8698-0x1f8857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001f8698(char *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  rpc_createerr *prVar4;
  char *pcVar5;
  long lVar6;
  int local_43c;
  hostent *local_438;
  hostent hStack_430;
  char *local_410;
  size_t sStack_408;
  char acStack_400 [1024];
  
  puVar1 = PTR_00246e40;
  lVar6 = tpidr_el0;
  local_410 = acStack_400;
  local_438 = (hostent *)0x0;
  sStack_408 = 0x400;
  while( true ) {
    iVar3 = gethostbyname2_r(param_1,2,&hStack_430,local_410,sStack_408,&local_438,&local_43c);
    pcVar5 = local_410;
    if ((iVar3 == 0) && (local_438 != (hostent *)0x0)) break;
    if ((local_43c != -1) || (*(int *)(puVar1 + lVar6) != 0x22)) {
      prVar4 = __rpc_thread_createerr();
      prVar4->cf_stat = RPC_UNKNOWNHOST;
      if (local_410 == acStack_400) {
        return 0xffffffff;
      }
      free(local_410);
      return 0xffffffff;
    }
    cVar2 = __libc_scratch_buffer_grow(&local_410);
    if (cVar2 == '\0') {
      prVar4 = __rpc_thread_createerr();
      prVar4->cf_stat = RPC_SYSTEMERROR;
      (prVar4->cf_error).ru.RE_errno = 0xc;
      return 0xffffffff;
    }
  }
  lVar6._0_4_ = local_438->h_addrtype;
  lVar6._4_4_ = local_438->h_length;
  if (lVar6 == 0x400000002) {
    pcVar5 = *local_438->h_addr_list;
    *param_2 = 2;
    param_2[1] = *(undefined4 *)pcVar5;
    if (local_410 == acStack_400) {
      return 0;
    }
    free(local_410);
    return 0;
  }
  prVar4 = __rpc_thread_createerr();
  prVar4->cf_stat = RPC_SYSTEMERROR;
  (prVar4->cf_error).ru.RE_errno = 0x61;
  if (pcVar5 == acStack_400) {
    return 0xffffffff;
  }
  free(pcVar5);
  return 0xffffffff;
}

