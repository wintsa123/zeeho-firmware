// 功能：功能未能确认；可见对 LogMsgWithLevel、CountLabels 的调用。
// rea decompile_all
// name: uDNS_GetNextSearchDomain
// address: 0x28abc8
// body: available
// range: 0x28abc8-0x28ae03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long uDNS_GetNextSearchDomain(undefined8 param_1,long param_2,char *param_3,int param_4)

{
  long lVar1;
  char cVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  
  cVar2 = *param_3;
  iVar4 = (int)cVar2;
  if (cVar2 < '\0') {
    LogMsgWithLevel(0,"uDNS_GetNextSearchDomain: count %d less than zero");
  }
  else {
    plVar6 = SearchList;
    if (cVar2 != '\0') {
      do {
        iVar4 = iVar4 + -1;
        plVar6 = (long *)*plVar6;
      } while (iVar4 != 0);
    }
    while (plVar6 != (long *)0x0) {
      lVar1 = (long)(plVar6 + 1);
      iVar4 = CountLabels(lVar1);
      if (iVar4 < 1) {
LAB_0028ac54:
        *param_3 = *param_3 + '\x01';
        if (param_2 == -3) {
          lVar5 = plVar6[0x22];
          if (lVar5 == 0) goto LAB_0028ad4c;
        }
        else {
          lVar5 = plVar6[0x22];
        }
        if (param_2 == lVar5) {
LAB_0028ad4c:
          if (mDNS_LoggingEnabled == 0) {
            return lVar1;
          }
          LogMsgWithLevel(3,"uDNS_GetNextSearchDomain returning domain %##s, InterfaceID %p",lVar1);
          return lVar1;
        }
        if (mDNS_LoggingEnabled == 0) {
          plVar6 = (long *)*plVar6;
        }
        else {
          LogMsgWithLevel(3,"uDNS_GetNextSearchDomain skipping domain %##s, InterfaceID %p",lVar1);
          plVar6 = (long *)*plVar6;
        }
      }
      else {
        uVar3 = SkipLeadingLabels(lVar1,iVar4 + -1);
        iVar4 = SameDomainLabel(uVar3,&LAB_00408a88);
        if (iVar4 == 0) {
          if ((param_4 == 0) || (iVar4 = SameDomainLabel(uVar3,&DAT_00408548), iVar4 == 0))
          goto LAB_0028ac54;
          if (mDNS_LoggingEnabled != 0) {
            LogMsgWithLevel(3,"uDNS_GetNextSearchDomain: skipping local domain %##s, InterfaceID %p"
                            ,lVar1,plVar6[0x22]);
          }
        }
        else if (mDNS_LoggingEnabled != 0) {
          LogMsgWithLevel(3,"uDNS_GetNextSearchDomain: skipping search domain %##s, InterfaceID %p",
                          lVar1,plVar6[0x22]);
        }
        *param_3 = *param_3 + '\x01';
        plVar6 = (long *)*plVar6;
      }
    }
  }
  return 0;
}

