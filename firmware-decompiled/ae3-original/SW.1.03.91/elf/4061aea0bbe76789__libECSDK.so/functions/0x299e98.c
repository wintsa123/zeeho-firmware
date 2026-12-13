// 功能：功能未能确认；可见对 mDNS_snprintf、mDNSPlatformSetAllowSleep 的调用。
// rea decompile_all
// name: mDNS_UpdateAllowSleep
// address: 0x299e98
// body: available
// range: 0x299e98-0x29a06b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mDNS_UpdateAllowSleep(long param_1)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined4 uVar4;
  undefined1 local_80 [128];
  
  local_80[0] = 0;
  if (*(char *)(param_1 + 0x125) != '\0') {
    if (*(int *)(param_1 + 0x4b68) != 0) {
      mDNS_snprintf(local_80,0x80,"sleep proxy for %d records",*(int *)(param_1 + 0x4b68));
      if (mDNS_LoggingEnabled == 0) {
LAB_00299ef4:
        mDNSPlatformSetAllowSleep(param_1,0,local_80);
        return;
      }
      uVar4 = 0;
      LogMsgWithLevel(3,"Sleep disabled because we are proxying %d records",
                      *(undefined4 *)(param_1 + 0x4b68));
      goto LAB_00299f30;
    }
    iVar1 = mDNSCoreHaveAdvertisedMulticastServices();
    if (iVar1 != 0) {
      for (puVar2 = (undefined8 *)GetFirstActiveInterface(*(undefined8 *)(param_1 + 0x3048));
          puVar2 != (undefined8 *)0x0; puVar2 = (undefined8 *)GetFirstActiveInterface(*puVar2)) {
        if ((*(char *)((long)puVar2 + 0x1917) != '\0') && (*(char *)((long)puVar2 + 0x1919) == '\0')
           ) {
          uVar4 = 0;
          if (*(char *)(puVar2 + 0x323) == '\0') {
            mDNS_snprintf(local_80,0x80,"%s does not support NetWake",(long)puVar2 + 0x18d6);
            if (mDNS_LoggingEnabled == 0) goto LAB_00299ef4;
            LogMsgWithLevel(3,"Sleep disabled because %s does not support NetWake",
                            (long)puVar2 + 0x18d6);
            goto LAB_00299f30;
          }
          lVar3 = FUN_00298ac0(param_1,puVar2 + 2,0,0);
          if (lVar3 == 0) {
            mDNS_snprintf(local_80,0x80,"%s does not support NetWake",(long)puVar2 + 0x18d6);
            if (mDNS_LoggingEnabled == 0) goto LAB_00299ef4;
            LogMsgWithLevel(3,"Sleep disabled because %s has no sleep proxy",(long)puVar2 + 0x18d6);
            goto LAB_00299f30;
          }
        }
      }
    }
  }
  uVar4 = 1;
LAB_00299f30:
  mDNSPlatformSetAllowSleep(param_1,uVar4,local_80);
  return;
}

