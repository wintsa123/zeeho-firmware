// 功能：功能未能确认；可见对 QStringRef::toUInt 的调用。
// rea decompile_all
// name: FUN_0031e2b0
// address: 0x31e2b0
// body: available
// range: 0x31e2b0-0x31e3a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0031e2b0(long param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  bool local_11;
  long local_10;
  int local_8;
  int iStack_4;
  
  local_11 = true;
  piVar4 = (int *)FUN_003278c4();
  if ((short)piVar4[3] == 0x78) {
    local_10 = param_1 + 0x248;
    local_8 = piVar4[2] + *piVar4 + 1;
    iStack_4 = (piVar4[1] - piVar4[2]) + -1;
    iVar3 = 0x10;
  }
  else {
    FUN_00327918((QStringRef *)&local_10,param_1,param_2);
    iVar3 = 10;
  }
  iVar3 = QStringRef::toUInt((QStringRef *)&local_10,&local_11,iVar3);
  bVar1 = iVar3 - 9U < 2;
  bVar2 = iVar3 == 0xd || bVar1;
  if (iVar3 != 0xd && !bVar1) {
    if ((iVar3 - 0x20U < 0xd7e0) || (iVar3 - 0xe000U < 0x1ffe)) {
      bVar2 = true;
    }
    else {
      bVar2 = iVar3 - 0x10000U < 0x100000;
    }
  }
  if (local_11 == false || !bVar2) {
    iVar3 = 0;
  }
  return iVar3;
}

