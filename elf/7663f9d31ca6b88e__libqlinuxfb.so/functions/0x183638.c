// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x4a8 处的操作。
// rea decompile_all
// name: FUN_00183638
// address: 0x183638
// body: available
// range: 0x183638-0x183717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00183638(long param_1,uint param_2)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  if (*(long *)(param_1 + 0x4a8) != 0) {
    FUN_0017a828();
    *(undefined8 *)(param_1 + 0x4a8) = 0;
  }
  uVar2 = *(ulong *)(param_1 + 0x498);
  if (uVar2 == 0) {
    uVar2 = 0xffffffffffffffff;
  }
  if (param_2 <= uVar2) {
    uVar1 = *(undefined4 *)(param_1 + 0x288);
    *(char *)(param_1 + 0x4a3) = (char)uVar1;
    *(undefined1 *)(param_1 + 0x4a4) = 0;
    *(char *)(param_1 + 0x4a0) = (char)((uint)uVar1 >> 0x18);
    *(char *)(param_1 + 0x4a1) = (char)((uint)uVar1 >> 0x10);
    *(char *)(param_1 + 0x4a2) = (char)((uint)uVar1 >> 8);
    *(ulong *)(param_1 + 0x4b0) = (ulong)param_2;
    *(char *)(param_1 + 0x4b8) = (char)*(undefined4 *)(param_1 + 0x19c);
    if (param_2 == 0) {
      *(undefined8 *)(param_1 + 0x4a8) = 0;
    }
    else {
      uVar3 = FUN_0017a7c8(param_1);
      *(undefined8 *)(param_1 + 0x4a8) = uVar3;
    }
  }
  if (*(long *)(param_1 + 0x4a8) == 0) {
    if (param_2 != 0) {
      FUN_00183598(param_1,param_2);
      FUN_00179440(param_1,"unknown chunk exceeds memory limits");
      return 0;
    }
  }
  else if (param_2 != 0) {
    FUN_001834c4(param_1,*(long *)(param_1 + 0x4a8),param_2);
  }
  FUN_00183598(param_1,0);
  return 1;
}

