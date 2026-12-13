// 功能：功能未能确认；可见对 LogMsgWithLevel、DNSTypeName 的调用。
// rea decompile_all
// name: GetAuthInfoForName_internal
// address: 0x280ff8
// body: available
// range: 0x280ff8-0x281193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2810c0 to 0x2804d0 FUN_002804d0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void GetAuthInfoForName_internal(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *__ptr;
  undefined8 *puVar6;
  long *plVar7;
  
  puVar1 = (undefined8 *)(param_1 + 0x30b8);
  if (*(int *)(param_1 + 0x38) != *(int *)(param_1 + 0x3c) + 1) {
    LogMsgWithLevel(0,
                    "GetAuthInfoForName_internal: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)"
                   );
  }
  puVar6 = puVar1;
  while (puVar3 = (undefined8 *)*puVar6, (undefined8 *)*puVar6 != (undefined8 *)0x0) {
    while ((((__ptr = puVar3, *(int *)(__ptr + 1) == 0 ||
             (*(int *)(param_1 + 0xe8) - *(int *)(__ptr + 1) < 0)) || (*(char *)(__ptr + 4) != '\0')
            ) || (((*(char *)(__ptr + 0x104) != '\0' || (*(char *)(__ptr + 0x184) != '\0')) ||
                  (*(char *)(__ptr + 0x204) != '\0'))))) {
      puVar3 = (undefined8 *)*__ptr;
      puVar6 = __ptr;
      if ((undefined8 *)*__ptr == (undefined8 *)0x0) goto LAB_002810a4;
    }
    if (mDNS_LoggingEnabled != 0) {
      LogMsgWithLevel(3,"GetAuthInfoForName_internal deleting expired key %##s %##s",__ptr + 0x28d,
                      __ptr + 0x2ad);
    }
    *puVar6 = *__ptr;
    plVar7 = *(long **)(param_1 + 0x140);
    if (plVar7 != (long *)0x0) {
      do {
        if ((undefined8 *)plVar7[8] == __ptr) {
          lVar4 = FUN_002804d0(puVar1,plVar7 + 0x3a);
          plVar7[8] = lVar4;
          lVar2 = lVar4 + 0x1468;
          if (lVar4 == 0) {
            lVar2 = 0;
          }
          uVar5 = DNSTypeName((short)plVar7[0x5a]);
          debugf_("GetAuthInfoForName_internal updated q->AuthInfo from %##s to %##s for %##s (%s)",
                  __ptr + 0x28d,lVar2,plVar7 + 0x3a,uVar5);
        }
        plVar7 = (long *)*plVar7;
      } while (plVar7 != (long *)0x0);
    }
    mDNSPlatformMemZero(__ptr,0x1810);
    mDNSPlatformMemFree(__ptr);
  }
LAB_002810a4:
  FUN_002804d0(puVar1,param_2);
  return;
}

