// 功能：功能未能确认；可见将 1 写入 piVar1 偏移 4 处的操作。
// rea decompile_all
// name: QQuickTextEdit::markDirtyNodesForRange
// address: 0x316188
// body: available
// range: 0x316188-0x3162a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextEdit::markDirtyNodesForRange(int, int, int) */

void __thiscall
QQuickTextEdit::markDirtyNodesForRange(QQuickTextEdit *this,int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined8 extraout_x9;
  undefined8 extraout_x10;
  long lVar2;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  int local_30 [2];
  undefined8 local_28;
  undefined1 local_20;
  undefined8 *local_18;
  undefined8 local_10;
  undefined1 local_8;
  
  if (param_1 == param_2) {
    return;
  }
  lVar2 = *(long *)(this + 8);
  local_28 = 0;
  local_20 = 0;
  local_30[0] = param_1;
  FUN_0031912c(&local_60,lVar2 + 0x1f8);
  FUN_00319160(&local_58,lVar2 + 0x1f8);
  local_18 = local_60;
  local_38 = local_58;
  FUN_00312230(&local_50,&local_18,&local_38,local_30);
  if (local_60 != local_50) {
    local_38 = local_60;
    local_18 = (undefined8 *)CONCAT44(local_18._4_4_,*(undefined4 *)local_50[-1]);
    local_40 = local_58;
    local_10 = 0;
    local_8 = 0;
    local_50 = local_50 + -1;
    FUN_00312230(&local_48,extraout_x9,&local_40,extraout_x10);
    local_50 = local_48;
  }
  do {
    if (local_58 == local_50) {
      return;
    }
    piVar1 = (int *)*local_50;
    if (param_2 < *piVar1) {
      if (param_3 == 0) {
        return;
      }
      *piVar1 = param_3 + *piVar1;
    }
    else {
      *(undefined1 *)(piVar1 + 4) = 1;
    }
    local_50 = local_50 + 1;
  } while( true );
}

