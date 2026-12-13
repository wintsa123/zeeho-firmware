// 功能：功能未能确认；可见对 LogMsgWithLevel、mDNSv4AddrIsRFC1918 的调用。
// rea decompile_all
// name: FUN_0027fa84
// address: 0x27fa84
// body: available
// range: 0x27fa84-0x27fbbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x27fb3c to 0x1eee30 mDNS_Deregister (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x27fb54 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x27fba0 to 0x1edb50 mDNS_Register (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027fa84(undefined8 param_1,long param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_2 + 0x48);
  if (lVar3 == 0) {
    LogMsgWithLevel(0,"RegisterHostnameRecord: registration cancelled");
    return;
  }
  if ((*(int *)(param_2 + 0x2c) == 0) && (*(int *)(param_2 + 0x20) != 0)) {
    lVar1 = param_2 + 0x20;
    iVar2 = mDNSv4AddrIsRFC1918(lVar1);
    if (iVar2 == 0) {
      if (*(char *)(lVar3 + 0x160) == '\0') {
        if (mDNS_LoggingEnabled != 0) {
          LogMsgWithLevel(3,"Advertising hostname %##s IPv4 %.4a (NAT gateway\'s external address)",
                          *(undefined8 *)(lVar3 + 0x180),lVar1);
        }
        *(undefined1 *)(lVar3 + 0x160) = 0x20;
        *(undefined4 *)(*(long *)(lVar3 + 0x188) + 4) = *(undefined4 *)(param_2 + 0x20);
        mDNS_Register(param_1,lVar3 + 0x158);
        return;
      }
      if (*(int *)(*(long *)(lVar3 + 0x188) + 4) != *(int *)(param_2 + 0x20)) {
        if (mDNS_LoggingEnabled != 0) {
          LogMsgWithLevel(3,
                          "Updating hostname %p %##s IPv4 from %.4a to %.4a (NAT gateway\'s external address)"
                          ,param_2,*(undefined8 *)(lVar3 + 0x180),*(long *)(lVar3 + 0x188) + 4,lVar1
                         );
        }
        mDNS_Deregister(param_1,lVar3 + 0x158);
        return;
      }
    }
  }
  return;
}

