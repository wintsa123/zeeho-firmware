// 功能：功能未能确认；函数体调用了 FUN_001cda34。
// rea decompile_all
// name: FUN_001cdc0c
// address: 0x1cdc0c
// body: available
// range: 0x1cdc0c-0x1cdd17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1cdd14 to 0x1cda34 FUN_001cda34 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cdc0c(long param_1,undefined1 param_2)

{
  short sVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  sVar1 = *(short *)(param_1 + 0x50);
  *(short *)(param_1 + 0x50) = sVar1 + 1;
  *(undefined1 *)(param_1 + sVar1 + 0x52) = param_2;
  if (0x6f < sVar1) {
    while( true ) {
      sVar1 = *(short *)(param_1 + 0x50);
      if (0x7f < sVar1) break;
      *(short *)(param_1 + 0x50) = sVar1 + 1;
      *(undefined1 *)(param_1 + (int)sVar1 + 0x52) = 0;
    }
    FUN_001cda34(param_1);
  }
  while (sVar1 = *(short *)(param_1 + 0x50), sVar1 < 0x70) {
    *(short *)(param_1 + 0x50) = sVar1 + 1;
    *(undefined1 *)(param_1 + (int)sVar1 + 0x52) = 0;
  }
  uVar2 = *(undefined8 *)(param_1 + 0x40);
  *(char *)(param_1 + 0xc9) = (char)uVar2;
  *(char *)(param_1 + 0xc2) = (char)((ulong)uVar2 >> 0x38);
  *(char *)(param_1 + 0xc3) = (char)((ulong)uVar2 >> 0x30);
  *(char *)(param_1 + 0xc4) = (char)((ulong)uVar2 >> 0x28);
  *(char *)(param_1 + 0xc5) = (char)((ulong)uVar2 >> 0x20);
  *(char *)(param_1 + 0xc6) = (char)((ulong)uVar2 >> 0x18);
  *(char *)(param_1 + 199) = (char)((ulong)uVar2 >> 0x10);
  uVar3 = *(undefined8 *)(param_1 + 0x48);
  *(char *)(param_1 + 200) = (char)((ulong)uVar2 >> 8);
  *(char *)(param_1 + 0xd1) = (char)uVar3;
  *(char *)(param_1 + 0xca) = (char)((ulong)uVar3 >> 0x38);
  *(char *)(param_1 + 0xcb) = (char)((ulong)uVar3 >> 0x30);
  *(char *)(param_1 + 0xcc) = (char)((ulong)uVar3 >> 0x28);
  *(char *)(param_1 + 0xcd) = (char)((ulong)uVar3 >> 0x20);
  *(char *)(param_1 + 0xce) = (char)((ulong)uVar3 >> 0x18);
  *(char *)(param_1 + 0xcf) = (char)((ulong)uVar3 >> 0x10);
  *(char *)(param_1 + 0xd0) = (char)((ulong)uVar3 >> 8);
  FUN_001cda34(param_1);
  return;
}

