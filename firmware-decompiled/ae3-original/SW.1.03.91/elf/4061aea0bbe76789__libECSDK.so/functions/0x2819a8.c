// 功能：功能未能确认；可见对 mDNSv4AddrIsRFC1918、LogMsgWithLevel 的调用。
// rea decompile_all
// name: natTraversalHandleAddressReply
// address: 0x2819a8
// body: available
// range: 0x2819a8-0x281b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void natTraversalHandleAddressReply(long param_1,short param_2,int param_3)

{
  int iVar1;
  int local_8 [2];
  
  local_8[0] = param_3;
  if (param_2 == 0) {
    if (mDNS_LoggingEnabled == 0) {
      iVar1 = mDNSv4AddrIsRFC1918(local_8);
      if (iVar1 == 0) goto LAB_00281a40;
LAB_00281adc:
      LogMsgWithLevel(0,
                      "Double NAT (external NAT gateway address %.4a is also a private RFC 1918 address)"
                      ,local_8);
      iVar1 = *(int *)(param_1 + 0x39d0);
    }
    else {
      LogMsgWithLevel(3,"Received external IP address %.4a from NAT",local_8);
      iVar1 = mDNSv4AddrIsRFC1918(local_8);
      if (iVar1 != 0) goto LAB_00281adc;
LAB_00281a40:
      iVar1 = *(int *)(param_1 + 0x39d0);
    }
    if (local_8[0] != 0) {
      if (local_8[0] != iVar1) {
        *(int *)(param_1 + 0x39d0) = local_8[0];
        RecreateNATMappings(param_1);
      }
      iVar1 = mDNSPlatformOneSecond * 900;
      *(int *)(param_1 + 0x39c8) = iVar1;
      goto LAB_00281a7c;
    }
    param_2 = 3;
  }
  else {
    if (DAT_0053d128 != param_2) {
      LogMsgWithLevel(0,"Error getting external address %d",param_2);
    }
    iVar1 = *(int *)(param_1 + 0x39d0);
  }
  local_8[0] = 0;
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x39d0) = 0;
    RecreateNATMappings(param_1);
  }
  if (DAT_0053d128 == 0) {
    iVar1 = mDNSPlatformOneSecond + 3;
    if (-1 < mDNSPlatformOneSecond) {
      iVar1 = mDNSPlatformOneSecond;
    }
    iVar1 = iVar1 >> 2;
    *(int *)(param_1 + 0x39c8) = iVar1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x39c8);
  }
LAB_00281a7c:
  *(int *)(param_1 + 0x39cc) = *(int *)(param_1 + 0xe8) + iVar1;
  if (0 < *(int *)(param_1 + 0x10c) - iVar1) {
    *(int *)(param_1 + 0x10c) = iVar1;
  }
  DAT_0053d128 = param_2;
  return;
}

