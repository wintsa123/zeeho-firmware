// 功能：功能未能确认；可见对 mDNSPlatformLock、LogMsgWithLevel 的调用。
// rea decompile_all
// name: FUN_0028eccc
// address: 0x28eccc
// body: available
// range: 0x28eccc-0x28eccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028eccc(long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  
  mDNSPlatformLock();
  iVar2 = *(int *)(param_1 + 0x3c);
  if (*(int *)(param_1 + 0x38) != iVar2) {
    LogMsgWithLevel(0,"%s: mDNS_Lock: Locking failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                    param_2);
    iVar2 = *(int *)(param_1 + 0x38);
  }
  iVar1 = *(int *)(param_1 + 0xe8);
  if (iVar2 == 0) {
    if (iVar1 == 0) {
      iVar1 = mDNSPlatformRawTime();
      iVar1 = iVar1 + *(int *)(param_1 + 0xe4);
      *(int *)(param_1 + 0xe8) = iVar1;
    }
    else {
      iVar2 = mDNSPlatformRawTime();
      LogMsgWithLevel(0,"%s: mDNS_Lock: m->timenow already set (%ld/%ld)",param_2,iVar1,
                      iVar2 + *(int *)(param_1 + 0xe4));
      iVar1 = mDNSPlatformRawTime();
      iVar1 = iVar1 + *(int *)(param_1 + 0xe4);
      *(int *)(param_1 + 0xe8) = iVar1;
    }
  }
  else {
    if (iVar1 != 0) goto LAB_0028ed30;
    LogMsgWithLevel(0,"%s: mDNS_Lock: m->mDNS_busy is %ld but m->timenow not set",param_2,iVar2);
    iVar1 = mDNSPlatformRawTime();
    iVar1 = iVar1 + *(int *)(param_1 + 0xe4);
    *(int *)(param_1 + 0xe8) = iVar1;
  }
  if (iVar1 == 0) {
    iVar1 = 1;
    *(undefined4 *)(param_1 + 0xe8) = 1;
  }
LAB_0028ed30:
  iVar2 = *(int *)(param_1 + 0xec) - iVar1;
  if (0 < iVar2) {
    *(int *)(param_1 + 0xe4) = iVar2 + *(int *)(param_1 + 0xe4);
    LogMsgWithLevel(0,
                    "%s: mDNSPlatformRawTime went backwards by %ld ticks; setting correction factor to %ld"
                    ,param_2,iVar2);
    iVar1 = *(int *)(param_1 + 0xec);
    *(int *)(param_1 + 0xe8) = iVar1;
  }
  *(int *)(param_1 + 0xec) = iVar1;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  return;
}

