// 功能：调用 QQuickColorImage::colorChanged 处理状态变化。
// rea decompile_all
// name: FUN_001234a0
// address: 0x1234a0
// body: available
// range: 0x1234a0-0x1235c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001234a0(QQuickColorImage *param_1,int param_2,int param_3,long *param_4)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 local_10;
  undefined8 local_c;
  undefined2 local_4;
  
  if (param_2 == 0) {
    if (param_3 == 0) {
      QQuickColorImage::colorChanged(param_1);
    }
    else if (param_3 == 1) {
      QQuickColorImage::defaultColorChanged(param_1);
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    if ((code *)*puVar1 == QQuickColorImage::colorChanged) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
      }
    }
    else if (((code *)*puVar1 == QQuickColorImage::defaultColorChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 1;
    }
  }
  else if (param_2 == 1) {
    puVar2 = (undefined4 *)*param_4;
    if (param_3 == 0) {
      QQuickColorImage::color();
    }
    else {
      if (param_3 != 1) {
        return;
      }
      QQuickColorImage::defaultColor();
    }
    *puVar2 = local_10;
    *(undefined8 *)(puVar2 + 1) = local_c;
    *(undefined2 *)(puVar2 + 3) = local_4;
  }
  else if (param_2 == 2) {
    if (param_3 == 0) {
      QQuickColorImage::setColor(param_1,(QColor *)*param_4);
    }
    else if (param_3 == 1) {
      QQuickColorImage::setDefaultColor(param_1,(QColor *)*param_4);
    }
  }
  else if (param_2 == 3) {
    if (param_3 == 0) {
      QQuickColorImage::resetColor(param_1);
    }
    else if (param_3 == 1) {
      QQuickColorImage::resetDefaultColor(param_1);
    }
  }
  return;
}

