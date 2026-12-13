// 功能：功能未能确认；可见对 LogMsgWithLevel、mDNSPlatformMemAllocate 的调用。
// rea decompile_all
// name: mDNS_AddMcastResolver
// address: 0x29a438
// body: available
// range: 0x29a438-0x29a5ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * mDNS_AddMcastResolver(long param_1,char *param_2,long param_3,undefined4 param_4)

{
  char *pcVar1;
  long *plVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  
  pcVar1 = "";
  if (param_2 != (char *)0x0) {
    pcVar1 = param_2;
  }
  plVar8 = (long *)(param_1 + 0x3070);
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(3,"mDNS_AddMcastResolver: Adding %##s, InterfaceID %p, timeout %u",pcVar1,
                    param_3,param_4);
  }
  if (*(int *)(param_1 + 0x38) != *(int *)(param_1 + 0x3c) + 1) {
    LogMsgWithLevel(0,"mDNS_AddMcastResolver: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)")
    ;
  }
  plVar9 = (long *)0x0;
LAB_0029a4ac:
  plVar2 = (long *)*plVar8;
  do {
    plVar6 = plVar2;
    if (plVar6 == (long *)0x0) {
      if (plVar9 == (long *)0x0) {
        lVar7 = mDNSPlatformMemAllocate(0x118);
        *plVar8 = lVar7;
        if (lVar7 != 0) {
          *(long *)(lVar7 + 8) = param_3;
          *(undefined4 *)(*plVar8 + 0x10) = 2;
          *(undefined4 *)(*plVar8 + 0x114) = param_4;
          uVar3 = DomainNameLengthLimit(pcVar1,pcVar1 + 0x100);
          if (uVar3 < 0x101) {
            mDNSPlatformMemCopy(*plVar8 + 0x14,pcVar1);
          }
          else {
            *(undefined1 *)(*plVar8 + 0x14) = 0;
          }
          *(undefined8 *)*plVar8 = 0;
          return (long *)*plVar8;
        }
        LogMsgWithLevel(0,"mDNS_AddMcastResolver: ERROR!! - malloc");
        plVar9 = (long *)*plVar8;
      }
      else {
        *plVar8 = (long)plVar9;
      }
      return plVar9;
    }
    if (plVar6[1] == param_3) {
      iVar4 = SameDomainName((long)plVar6 + 0x14,pcVar1);
      if (iVar4 != 0) break;
      plVar6 = (long *)*plVar8;
    }
    plVar2 = (long *)*plVar6;
    plVar8 = plVar6;
  } while( true );
  lVar7 = *plVar8;
  uVar5 = *(uint *)(lVar7 + 0x10);
  if ((uVar5 & 1) == 0) {
    LogMsgWithLevel(0,"Note: Mcast Resolver domain %##s (%p) registered more than once",pcVar1,
                    param_3);
    lVar7 = *plVar8;
    uVar5 = *(uint *)(lVar7 + 0x10);
  }
  *(uint *)(lVar7 + 0x10) = uVar5 & 0xfffffffe;
  plVar9 = (long *)*plVar8;
  *plVar8 = *plVar9;
  *plVar9 = 0;
  goto LAB_0029a4ac;
}

