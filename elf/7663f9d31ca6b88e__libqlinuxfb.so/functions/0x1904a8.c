// 功能：功能未能确认；可见对 QRect::intersects 的调用。
// rea decompile_all
// name: FUN_001904a8
// address: 0x1904a8
// body: available
// range: 0x1904a8-0x19053b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001904a8(long *param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  auVar3 = FUN_001903fc();
  *(undefined1 (*) [16])(param_1 + 4) = auVar3;
  if (*(char *)((long)param_1 + 0x41) == '\0') {
    local_10 = (**(code **)(*(long *)param_1[3] + 0x68))();
    uVar2 = (**(code **)(*(long *)param_1[3] + 0x68))();
    local_28 = (undefined4)uVar2;
    uStack_24 = (undefined4)((ulong)uVar2 >> 0x20);
    local_20 = FUN_0018f5e8(param_1 + 4,&local_28);
    cVar1 = QRect::intersects((QRect *)local_10);
    if (cVar1 == '\0') {
      return;
    }
  }
  (**(code **)(*param_1 + 0x98))(param_1);
  return;
}

