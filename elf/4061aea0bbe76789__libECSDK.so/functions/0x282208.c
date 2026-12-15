// 功能：功能未能确认；可见对 mDNS_SetupResourceRecord、DomainNameLengthLimit 的调用。
// rea decompile_all
// name: FUN_00282208
// address: 0x282208
// body: available
// range: 0x282208-0x28246f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28230c to 0x1e8db0 mDNS_Register_internal (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00282208(long param_1,long param_2)

{
  undefined8 uVar1;
  ushort uVar2;
  int iVar3;
  long lVar4;
  
  if ((*(int *)(param_1 + 0x3090) != 0) && (*(char *)(param_2 + 0x160) == '\0')) {
    lVar4 = param_2 + 0x158;
    mDNS_SetupResourceRecord(lVar4,0,0,1,0x78,0,0,FUN_00282470,param_2);
    uVar2 = DomainNameLengthLimit(param_2 + 0x58,lVar4);
    if (uVar2 < 0x101) {
      mDNSPlatformMemCopy(param_2 + 0x348,param_2 + 0x58);
    }
    else {
      *(undefined1 *)(param_2 + 0x348) = 0;
    }
    *(undefined4 *)(*(long *)(param_2 + 0x188) + 4) = *(undefined4 *)(param_1 + 0x3090);
    *(undefined4 *)(param_2 + 0x294) = 4;
    iVar3 = mDNSv4AddrIsRFC1918(param_1 + 0x3090);
    if (iVar3 == 0) {
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(3,"Advertising hostname %##s IPv4 %.4a",*(undefined8 *)(param_2 + 0x180),
                        param_1 + 0x3090);
      }
      *(undefined1 *)(param_2 + 0x160) = 0x20;
      mDNS_Register_internal(param_1,lVar4);
    }
    else {
      if (*(long *)(param_2 + 0x50) != 0) {
        mDNS_StopNATOperation_internal(param_1,param_2 + 8);
      }
      *(undefined1 *)(param_2 + 0x38) = 0;
      *(undefined4 *)(param_2 + 0x40) = 0;
      *(undefined8 *)(param_2 + 0x48) = 0x27fa88;
      *(long *)(param_2 + 0x50) = param_2;
      *(undefined2 *)(param_2 + 0x3a) = 0;
      *(undefined2 *)(param_2 + 0x3c) = 0;
      mDNS_StartNATOperation_internal(param_1,param_2 + 8);
    }
  }
  if (((*(int *)(param_1 + 0x30ac) == 0 && *(int *)(param_1 + 0x30b0) == 0) &&
       (*(int *)(param_1 + 0x30a4) == 0 && *(int *)(param_1 + 0x30a8) == 0)) ||
     (*(char *)(param_2 + 0x560) != '\0')) {
    return;
  }
  mDNS_SetupResourceRecord(param_2 + 0x558,0,0,0x1c,0x78,0x20,0,FUN_00282470,param_2);
  uVar2 = DomainNameLengthLimit(param_2 + 0x58,param_2 + 0x158);
  if (uVar2 < 0x101) {
    mDNSPlatformMemCopy(param_2 + 0x748,param_2 + 0x58);
  }
  else {
    *(undefined1 *)(param_2 + 0x748) = 0;
  }
  iVar3 = mDNS_LoggingEnabled;
  lVar4 = *(long *)(param_2 + 0x588);
  uVar1 = *(undefined8 *)(param_1 + 0x30ac);
  *(undefined8 *)(lVar4 + 4) = *(undefined8 *)(param_1 + 0x30a4);
  *(undefined8 *)(lVar4 + 0xc) = uVar1;
  *(undefined4 *)(param_2 + 0x694) = 4;
  if (iVar3 != 0) {
    LogMsgWithLevel(3,"Advertising hostname %##s IPv6 %.16a",*(undefined8 *)(param_2 + 0x580),
                    param_1 + 0x30a4);
  }
  mDNS_Register_internal(param_1,param_2 + 0x558);
  return;
}

