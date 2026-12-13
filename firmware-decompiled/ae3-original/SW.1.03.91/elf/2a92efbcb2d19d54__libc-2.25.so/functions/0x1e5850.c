// 功能：功能未能确认；可见对 getsockname、snprintf 的调用。
// rea decompile_all
// name: __netlink_assert_response
// address: 0x1e5850
// body: available
// range: 0x1e5850-0x1e59bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1e5930 to 0x169ad8 __libc_fatal (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __netlink_assert_response(int param_1,size_t param_2)

{
  uint param3;
  long lVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  socklen_t local_cc;
  sockaddr local_c8 [12];
  
  if ((long)param_2 < 0) {
    lVar1 = tpidr_el0;
    puVar2 = PTR_00246e40;
    local_cc = 0x80;
    param3 = *(uint *)(puVar2 + lVar1);
    iVar4 = getsockname(param_1,local_c8,&local_cc);
    if (iVar4 < 0) {
      snprintf((char *)local_c8,200,"Unexpected error %d on netlink descriptor %d",param3,param_1);
    }
    else {
      if ((((local_c8[0].sa_family == 0x10) && ((param3 & 0xfffffffb) != 0x6b && param3 != 9)) &&
          (param3 != 0x58)) &&
         ((param3 != 0xb ||
          ((uVar3 = fcntl(param_1,3,0), -1 < (int)uVar3 && ((uVar3 >> 0xb & 1) == 0)))))) {
        *(uint *)(puVar2 + lVar1) = param3;
        return;
      }
      snprintf((char *)local_c8,200,
               "Unexpected error %d on netlink descriptor %d (address family %d)",param3,param_1,
               (uint)local_c8[0].sa_family);
    }
  }
  else {
    if (0xf < (long)param_2) {
      return;
    }
    local_cc = 0x80;
    iVar4 = getsockname(param_1,local_c8,&local_cc);
    if (iVar4 < 0) {
      snprintf((char *)local_c8,200,"Unexpected netlink response of size %zd on descriptor %d",
               param_2,param_1);
    }
    else {
      snprintf((char *)local_c8,200,
               "Unexpected netlink response of size %zd on descriptor %d (address family %d)",
               param_2,param_1,(uint)local_c8[0].sa_family);
    }
  }
                    /* WARNING: Subroutine does not return */
  __libc_fatal(local_c8);
}

