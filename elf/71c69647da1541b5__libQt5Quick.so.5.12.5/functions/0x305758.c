// 功能：QQuickTextInputPrivate：设置 Selection。
// rea decompile_all
// name: QQuickTextInputPrivate::setSelection
// address: 0x305758
// body: available
// range: 0x305758-0x30586f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInputPrivate::setSelection(int, int) */

void __thiscall
QQuickTextInputPrivate::setSelection(QQuickTextInputPrivate *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char local_20 [24];
  char *local_8;
  
  if ((param_1 < 0) || (iVar1 = *(int *)(*(long *)(this + 0x1c0) + 4), iVar1 < param_1)) {
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    local_8 = "default";
    QMessageLogger::warning(local_20,"QQuickTextInputPrivate::setSelection: Invalid start position")
    ;
    return;
  }
  if (param_2 < 1) {
    if (param_2 != 0) {
      iVar2 = param_1 + param_2;
      if (((param_1 == *(int *)(this + 0x280)) && (iVar2 == *(int *)(this + 0x27c))) &&
         (iVar2 == *(int *)(this + 0x264))) {
        return;
      }
      *(int *)(this + 0x280) = param_1;
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      *(int *)(this + 0x27c) = iVar2;
      goto LAB_003057f4;
    }
    if (*(int *)(this + 0x27c) == *(int *)(this + 0x280)) {
      *(int *)(this + 0x264) = param_1;
      goto LAB_00305868;
    }
    *(undefined8 *)(this + 0x27c) = 0;
    *(int *)(this + 0x264) = param_1;
  }
  else {
    iVar2 = param_1 + param_2;
    if (((*(int *)(this + 0x27c) == param_1) && (iVar2 == *(int *)(this + 0x280))) &&
       (iVar2 == *(int *)(this + 0x264))) {
      return;
    }
    *(int *)(this + 0x27c) = param_1;
    if (iVar1 < iVar2) {
      iVar2 = iVar1;
    }
    *(int *)(this + 0x280) = iVar2;
LAB_003057f4:
    *(int *)(this + 0x264) = iVar2;
  }
  QQuickTextInput::selectionChanged(*(QQuickTextInput **)(this + 8));
LAB_00305868:
  emitCursorPositionChanged(this);
  return;
}

