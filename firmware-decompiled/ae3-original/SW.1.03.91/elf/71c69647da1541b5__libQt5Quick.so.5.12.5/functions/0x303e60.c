// 功能：QQuickTextInputPrivate：清除 String。
// rea decompile_all
// name: QQuickTextInputPrivate::clearString
// address: 0x303e60
// body: available
// range: 0x303e60-0x303f27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInputPrivate::clearString(unsigned int, unsigned int) const */

void QQuickTextInputPrivate::clearString(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined2 uVar3;
  ulong uVar4;
  int in_w2;
  undefined8 *in_x8;
  ulong uVar5;
  undefined8 *local_8;
  
  uVar4 = (ulong)param_1;
  uVar2 = *(uint *)(uVar4 + 0x270);
  if (param_2 < uVar2) {
    uVar1 = param_2 + in_w2;
    if (uVar2 < param_2 + in_w2) {
      uVar1 = uVar2;
    }
    uVar5 = -(ulong)(param_2 >> 0x1f) & 0xfffffff800000000 | (ulong)param_2 << 3;
    local_8 = &QArrayData::shared_null;
    for (; (int)param_2 < (int)uVar1; param_2 = param_2 + 1) {
      if (*(char *)(*(long *)(uVar4 + 0x208) + uVar5 + 2) == '\0') {
        uVar3 = *(undefined2 *)(uVar4 + 0x2a4);
      }
      else {
        uVar3 = *(undefined2 *)(*(long *)(uVar4 + 0x208) + uVar5);
      }
      FUN_002468a8(&local_8,uVar3);
      uVar5 = uVar5 + 8;
    }
    *in_x8 = local_8;
    local_8 = &QArrayData::shared_null;
    FUN_0021a56c(&local_8);
  }
  else {
    *in_x8 = &QArrayData::shared_null;
  }
  return;
}

