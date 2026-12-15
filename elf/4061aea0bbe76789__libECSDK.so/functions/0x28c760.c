// 功能：功能未能确认；可见对 LogMsgWithLevel、mDNSPlatformMemZero 的调用。
// rea decompile_all
// name: mDNS_SetupResourceRecord
// address: 0x28c760
// body: available
// range: 0x28c760-0x28c8f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28c878 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x28c894 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x28c8dc to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mDNS_SetupResourceRecord
               (long param_1,long param_2,long param_3,ushort param_4,ulong param_5,
               undefined1 param_6,int param_7,undefined8 param_8,undefined8 param_9)

{
  ulong uVar1;
  int iVar2;
  
  iVar2 = (int)param_5;
  if (param_7 != 2 && param_3 == -2) {
    LogMsgWithLevel(0,
                    "mDNS_SetupResourceRecord: ERROR!! Mismatch LocalOnly record InterfaceID %p called with artype %d"
                    ,0xfffffffffffffffe,param_7);
    return;
  }
  if (param_7 != 3 && param_3 == -4) {
    LogMsgWithLevel(0,
                    "mDNS_SetupResourceRecord: ERROR!! Mismatch P2P record InterfaceID %p called with artype %d"
                    ,0xfffffffffffffffc,param_7);
    return;
  }
  if ((param_3 == 0) && (param_7 - 2U < 2)) {
    LogMsgWithLevel(0,
                    "mDNS_SetupResourceRecord: ERROR!! Mismatch InterfaceAny record InterfaceID %p called with artype %d"
                    ,0,param_7);
    return;
  }
  uVar1 = 0;
  if ((long)mDNSPlatformOneSecond != 0) {
    uVar1 = 0x7fffffff / (ulong)(long)mDNSPlatformOneSecond;
  }
  if (uVar1 < (param_5 & 0xffffffff)) {
    iVar2 = (int)uVar1;
  }
  else if ((iVar2 == 0) && (iVar2 = 0x1194, (param_4 & 0xffdf) == 1 || param_4 == 0x1c)) {
    iVar2 = 0x78;
  }
  *(undefined1 *)(param_1 + 8) = param_6;
  *(ushort *)(param_1 + 10) = param_4;
  *(undefined2 *)(param_1 + 0xc) = 1;
  *(int *)(param_1 + 0x10) = iVar2;
  *(long *)(param_1 + 0x20) = param_3;
  *(long *)(param_1 + 0x28) = param_1 + 0x1f0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  if (param_2 == 0) {
    *(long *)(param_1 + 0x30) = param_1 + 0x2f0;
    *(undefined2 *)(param_1 + 0x2f0) = 0x108;
  }
  else {
    *(long *)(param_1 + 0x30) = param_2;
  }
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = param_8;
  *(undefined8 *)(param_1 + 0x68) = param_9;
  *(undefined2 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0x72) = 0;
  *(undefined8 *)(param_1 + 0x73) = 0;
  *(undefined8 *)(param_1 + 0x7b) = 0;
  *(undefined4 *)(param_1 + 0x83) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x9c) = 0;
  *(int *)(param_1 + 0xa4) = param_7;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined2 *)(param_1 + 0x14c) = 0;
  *(long *)(param_1 + 0x150) = param_1 + 0x1f0;
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(undefined8 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined2 *)(param_1 + 0x1d4) = 0;
  *(undefined8 *)(param_1 + 0x1d8) = 0;
  *(undefined8 *)(param_1 + 0x1e0) = 0;
  *(undefined8 *)(param_1 + 0x1e8) = 0;
  mDNSPlatformMemZero(param_1 + 0x168,0x50);
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  *(undefined1 *)(param_1 + 0x1f0) = 0;
  return;
}

