// 功能：功能未能确认；可见对 QQuickItem::isTextureProvider、QQuickItem::window 的调用。
// rea decompile_all
// name: QQuickPaintedItem::textureProvider
// address: 0x2f464c
// body: available
// range: 0x2f464c-0x2f472b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPaintedItem::textureProvider() const */

long __thiscall QQuickPaintedItem::textureProvider(QQuickPaintedItem *this)

{
  char cVar1;
  long lVar2;
  QQuickWindow *this_00;
  long lVar3;
  long lVar4;
  QObject *this_01;
  char local_20 [24];
  char *local_8;
  
  cVar1 = QQuickItem::isTextureProvider((QQuickItem *)this);
  if (cVar1 == '\0') {
    lVar2 = *(long *)(this + 8);
    this_00 = (QQuickWindow *)QQuickItem::window((QQuickItem *)this);
    if ((this_00 != (QQuickWindow *)0x0) &&
       (lVar3 = QQuickWindow::openglContext(this_00), lVar3 != 0)) {
      lVar3 = QThread::currentThread();
      QQuickWindow::openglContext(this_00);
      lVar4 = QObject::thread();
      if (lVar3 == lVar4) {
        if (*(long *)(lVar2 + 0x188) == 0) {
          this_01 = operator_new(0x18);
          *(undefined8 *)this_01 = 0;
          *(undefined8 *)(this_01 + 8) = 0;
          *(undefined8 *)(this_01 + 0x10) = 0;
          QObject::QObject(this_01,(QObject *)0x0);
          *(undefined ***)this_01 = &PTR_metaObject_00436390;
          *(QObject **)(lVar2 + 0x188) = this_01;
        }
        lVar3 = *(long *)(lVar2 + 0x188);
        *(undefined8 *)(lVar3 + 0x10) = *(undefined8 *)(lVar2 + 400);
        return lVar3;
      }
    }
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
    QMessageLogger::warning
              (local_20,
               "QQuickPaintedItem::textureProvider: can only be queried on the rendering thread of an exposed window"
              );
    lVar2 = 0;
  }
  else {
    lVar2 = QQuickItem::textureProvider((QQuickItem *)this);
  }
  return lVar2;
}

