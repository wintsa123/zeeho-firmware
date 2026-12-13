// 功能：功能未能确认；可见对 LogMsgWithLevel、mDNSPlatformClose 的调用。
// rea decompile_all
// name: mDNS_FinalExit
// address: 0x2afc00
// body: available
// range: 0x2afc00-0x2afd7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2afd78 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mDNS_FinalExit(long param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  long *plVar5;
  int iVar6;
  
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(3,"mDNS_FinalExit: mDNSPlatformClose");
  }
  mDNSPlatformClose(param_1);
  uVar1 = *(undefined4 *)(param_1 + 0x174);
  plVar5 = (long *)(param_1 + 0x188);
  iVar6 = 0;
  do {
    lVar4 = *plVar5;
    while (lVar4 != 0) {
      while (puVar3 = *(undefined8 **)(lVar4 + 0x10), puVar3 != (undefined8 *)0x0) {
        *(undefined8 *)(lVar4 + 0x10) = *puVar3;
        if (puVar3[0xb] != 0) {
          iVar6 = iVar6 + 1;
        }
        FUN_00295f60(param_1,puVar3);
      }
      *(long *)(lVar4 + 0x18) = lVar4 + 0x10;
      FUN_00295fb8(param_1,plVar5);
      lVar4 = *plVar5;
    }
    plVar5 = plVar5 + 1;
  } while (plVar5 != (long *)(param_1 + 0x1120));
  debugf_("mDNS_FinalExit: RR Cache was using %ld records, %lu active",uVar1,iVar6);
  if (*(int *)(param_1 + 0x178) != iVar6) {
    LogMsgWithLevel(0,"*** ERROR *** rrcache_active %lu != m->rrcache_active %lu",iVar6);
  }
  plVar5 = *(long **)(param_1 + 0x3020);
  if (plVar5 != (long *)0x0) {
    do {
      lVar4 = plVar5[1];
      uVar2 = GetRRDisplayString_rdb(plVar5 + 1,plVar5[6] + 4,param_1 + 0x43);
      LogMsgWithLevel(0,"mDNS_FinalExit failed to send goodbye for: %p %02X %s",plVar5,(char)lVar4,
                      uVar2);
      plVar5 = (long *)*plVar5;
    } while (plVar5 != (long *)0x0);
  }
  if (mDNS_LoggingEnabled == 0) {
    return;
  }
  LogMsgWithLevel(3,"mDNS_FinalExit: done");
  return;
}

