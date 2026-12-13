// 功能：功能未能确认；可见对 LogMsgWithLevel、mDNS_DeregisterService_drt 的调用。
// rea decompile_all
// name: mDNSCoreBeSleepProxyServer_internal
// address: 0x2ae098
// body: available
// range: 0x2ae098-0x2ae293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mDNSCoreBeSleepProxyServer_internal
               (long param_1,char param_2,undefined1 param_3,undefined1 param_4,undefined1 param_5)

{
  char cVar1;
  long lVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x3c) + 1;
  *(int *)(param_1 + 0x3c) = iVar3;
  if (iVar3 != *(int *)(param_1 + 0x38)) {
    LogMsgWithLevel(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                    "mDNSCoreBeSleepProxyServer_internal");
  }
  if (param_2 != '\0') {
    if ((*(char *)(param_1 + 0x3b1c) == '\x01') && (*(char *)(param_1 + 0x3b18) != param_2)) {
      *(undefined1 *)(param_1 + 0x3b1c) = 2;
      mDNS_DeregisterService_drt(param_1,param_1 + 0x3b30);
    }
    *(char *)(param_1 + 0x3b18) = param_2;
    *(undefined1 *)(param_1 + 0x3b19) = param_3;
    *(undefined1 *)(param_1 + 0x3b1a) = param_4;
    *(undefined1 *)(param_1 + 0x3b1b) = param_5;
    if (*(long *)(param_1 + 0x3b28) == 0) {
      lVar2 = mDNSPlatformUDPSocket(param_1,0);
      *(long *)(param_1 + 0x3b28) = lVar2;
      if (lVar2 == 0) {
        LogMsgWithLevel(0,"mDNSCoreBeSleepProxyServer: Failed to allocate SPSSocket");
        goto LAB_002ae124;
      }
    }
    if (*(char *)(param_1 + 0x3b1c) == '\0') {
      if (*(char *)(param_1 + 0x121) == '\0') {
        FUN_002a1b30(param_1,param_1 + 0x3b30);
      }
      else {
        *(undefined1 *)(param_1 + 0x3b1c) = 3;
      }
    }
    goto LAB_002ae124;
  }
  if (*(long *)(param_1 + 0x3b28) == 0) {
    cVar1 = *(char *)(param_1 + 0x3b1c);
    if (cVar1 == '\x01') goto LAB_002ae1dc;
LAB_002ae0f8:
    *(undefined1 *)(param_1 + 0x3b18) = 0;
    *(undefined1 *)(param_1 + 0x3b19) = param_3;
    *(undefined1 *)(param_1 + 0x3b1a) = param_4;
    *(undefined1 *)(param_1 + 0x3b1b) = param_5;
  }
  else {
    mDNSPlatformUDPClose();
    *(undefined8 *)(param_1 + 0x3b28) = 0;
    cVar1 = *(char *)(param_1 + 0x3b1c);
    if (cVar1 != '\x01') goto LAB_002ae0f8;
LAB_002ae1dc:
    if (*(char *)(param_1 + 0x3b18) != '\0') {
      *(undefined1 *)(param_1 + 0x3b1c) = 2;
      mDNS_DeregisterService_drt(param_1,param_1 + 0x3b30,0);
      *(undefined1 *)(param_1 + 0x3b18) = 0;
    }
    *(undefined1 *)(param_1 + 0x3b19) = param_3;
    *(undefined1 *)(param_1 + 0x3b1a) = param_4;
    *(undefined1 *)(param_1 + 0x3b1b) = param_5;
    cVar1 = *(char *)(param_1 + 0x3b1c);
  }
  if (cVar1 != '\0') {
    if (mDNS_LoggingEnabled != 0) {
      LogMsgWithLevel(2,"mDNSCoreBeSleepProxyServer turning off from state %d; will wake clients");
    }
    *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(param_1 + 0xe8);
  }
LAB_002ae124:
  iVar3 = *(int *)(param_1 + 0x3c);
  if (*(int *)(param_1 + 0x38) != iVar3) {
    LogMsgWithLevel(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                    "mDNSCoreBeSleepProxyServer_internal");
    iVar3 = *(int *)(param_1 + 0x3c);
  }
  *(int *)(param_1 + 0x3c) = iVar3 + -1;
  return;
}

