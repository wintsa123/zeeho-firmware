// 功能：功能未能确认；可见对 mDNS_SetupResourceRecord、ConstructServiceName 的调用。
// rea decompile_all
// name: mDNS_RegisterNoSuchService
// address: 0x2a11c8
// body: available
// range: 0x2a11c8-0x2a134b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a12d8 to 0x1edb50 mDNS_Register (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2a1318 to 0x1edb50 mDNS_Register (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
mDNS_RegisterNoSuchService
          (undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          char *param_6,long param_7,undefined8 param_8,undefined8 param_9,int param_10)

{
  undefined1 uVar1;
  ushort uVar2;
  long lVar3;
  undefined8 uVar4;
  
  uVar1 = 2;
  if ((param_7 != -2) && (uVar1 = 3, param_7 != -4)) {
    uVar1 = param_10 != 0 && param_7 == 0;
  }
  mDNS_SetupResourceRecord(param_2,0,param_7,0x21,0x78,2,uVar1,param_8,param_9);
  lVar3 = ConstructServiceName(param_2 + 0x1f0,param_3,param_4,param_5);
  if (lVar3 == 0) {
    return 0xfffefffc;
  }
  *(undefined2 *)(*(long *)(param_2 + 0x30) + 4) = 0;
  *(undefined2 *)(*(long *)(param_2 + 0x30) + 6) = 0;
  *(undefined2 *)(*(long *)(param_2 + 0x30) + 8) = 0;
  if ((param_6 == (char *)0x0) || (*param_6 == '\0')) {
    *(undefined1 *)(param_2 + 0x70) = 1;
  }
  else {
    uVar2 = DomainNameLengthLimit(param_6,param_6 + 0x100);
    if (0x100 < uVar2) {
      *(undefined1 *)(*(long *)(param_2 + 0x30) + 10) = 0;
      uVar4 = mDNS_Register(param_1,param_2);
      return uVar4;
    }
    mDNSPlatformMemCopy(*(long *)(param_2 + 0x30) + 10,param_6);
  }
  uVar4 = mDNS_Register(param_1,param_2);
  return uVar4;
}

