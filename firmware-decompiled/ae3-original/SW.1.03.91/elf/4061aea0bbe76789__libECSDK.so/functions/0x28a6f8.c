// 功能：功能未能确认；可见对 SameDomainName、LogMsgWithLevel 的调用。
// rea decompile_all
// name: mDNS_AddSearchDomain
// address: 0x28a6f8
// body: available
// range: 0x28a6f8-0x28a86f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28a828 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x28a844 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mDNS_AddSearchDomain(long param_1,long param_2)

{
  ushort uVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  
  plVar6 = &SearchList;
  lVar3 = SearchList;
  while (lVar3 != 0) {
    if ((*(long *)(lVar3 + 0x110) == param_2) &&
       (iVar2 = SameDomainName(lVar3 + 8,param_1), iVar2 != 0)) {
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(3,"mDNS_AddSearchDomain already in list %##s",param_1);
      }
      plVar5 = (long *)*plVar6;
      if ((*(uint *)(plVar5 + 0x21) & 1) != 0) {
        *(uint *)(plVar5 + 0x21) = *(uint *)(plVar5 + 0x21) & 0xfffffffe;
        plVar5 = (long *)*plVar6;
      }
      *plVar6 = *plVar5;
      *plVar5 = 0;
      plVar4 = (long *)*plVar6;
      if ((long *)*plVar6 != (long *)0x0) {
        while ((long *)*plVar4 != (long *)0x0) {
          plVar4 = (long *)*plVar4;
        }
        plVar6 = plVar4;
      }
      *plVar6 = (long)plVar5;
      return;
    }
    plVar6 = (long *)*plVar6;
    lVar3 = *plVar6;
  }
  lVar3 = mDNSPlatformMemAllocate(0x1078);
  *plVar6 = lVar3;
  if (lVar3 == 0) {
    LogMsgWithLevel(0,"ERROR: mDNS_AddSearchDomain - malloc");
    return;
  }
  mDNSPlatformMemZero(lVar3,0x1078);
  uVar1 = DomainNameLengthLimit(param_1,param_1 + 0x100);
  if (uVar1 < 0x101) {
    mDNSPlatformMemCopy(*plVar6 + 8,param_1);
  }
  else {
    *(undefined1 *)(*plVar6 + 8) = 0;
  }
  *(undefined8 *)*plVar6 = 0;
  iVar2 = mDNS_LoggingEnabled;
  *(long *)(*plVar6 + 0x110) = param_2;
  if (iVar2 == 0) {
    return;
  }
  LogMsgWithLevel(3,"mDNS_AddSearchDomain created new %##s, InterfaceID %p",param_1,param_2);
  return;
}

