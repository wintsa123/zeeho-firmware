// 功能：QQuickControlPrivate：更新 PaletteRecur。
// rea decompile_all
// name: QQuickControlPrivate::updatePaletteRecur
// address: 0x19f90c
// body: available
// range: 0x19f90c-0x19fa1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickControlPrivate::updatePaletteRecur(QQuickItem*, QPalette const&) */

void QQuickControlPrivate::updatePaletteRecur(QQuickItem *param_1,QPalette *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  QQuickItem *pQVar4;
  long local_8;
  
  QQuickItem::childItems();
  iVar1 = *(int *)(local_8 + 0xc);
  for (puVar3 = (undefined8 *)(local_8 + 0x10 + (long)*(int *)(local_8 + 8) * 8);
      puVar3 != (undefined8 *)(local_8 + 0x10 + (long)iVar1 * 8); puVar3 = puVar3 + 1) {
    pQVar4 = (QQuickItem *)*puVar3;
    lVar2 = QMetaObject::cast((QObject *)&QQuickControl::staticMetaObject);
    if (lVar2 == 0) {
      lVar2 = QMetaObject::cast((QObject *)&QQuickLabel::staticMetaObject);
      if (lVar2 == 0) {
        lVar2 = QMetaObject::cast((QObject *)&QQuickTextArea::staticMetaObject);
        if (lVar2 == 0) {
          lVar2 = QMetaObject::cast((QObject *)&QQuickTextField::staticMetaObject);
          if (lVar2 == 0) {
            updatePaletteRecur(pQVar4,param_2);
          }
          else {
            FUN_001d47b8(*(undefined8 *)(lVar2 + 8));
          }
        }
        else {
          FUN_001d1e2c(*(undefined8 *)(lVar2 + 8),param_2);
        }
      }
      else {
        FUN_001aaacc(*(undefined8 *)(lVar2 + 8),param_2);
      }
    }
    else {
      inheritPalette(*(QQuickControlPrivate **)(lVar2 + 8),param_2);
    }
  }
  FUN_001a18dc(&local_8);
  return;
}

