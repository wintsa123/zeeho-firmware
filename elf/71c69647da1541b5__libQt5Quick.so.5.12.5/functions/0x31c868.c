// 功能：调用 QSGTextureProvider::textureChanged 处理状态变化。
// rea decompile_all
// name: QQuickImage::textureProvider
// address: 0x31c868
// body: available
// range: 0x31c868-0x31c9a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickImage::textureProvider() const */

undefined8 __thiscall QQuickImage::textureProvider(QQuickImage *this)

{
  byte bVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  QObject *this_00;
  QQuickTextureFactory *pQVar6;
  QQuickWindow *pQVar7;
  long lVar8;
  QSGRenderContext *this_01;
  char local_20 [24];
  char *local_8;
  
  lVar8 = *(long *)(this + 8);
  cVar2 = QQuickItem::isTextureProvider((QQuickItem *)this);
  if (cVar2 == '\0') {
    if ((*(long *)(lVar8 + 0xc0) != 0) &&
       (*(long *)(*(long *)(*(long *)(lVar8 + 0xc0) + 8) + 0x200) != 0)) {
      lVar4 = QThread::currentThread();
      lVar5 = QObject::thread();
      if (lVar4 == lVar5) {
        if (*(long *)(lVar8 + 0x1b8) == 0) {
          this_00 = operator_new(0x20);
          QObject::QObject(this_00,(QObject *)0x0);
          *(undefined ***)this_00 = &PTR_LAB_00437788;
          bVar1 = *(byte *)(lVar8 + 0xa1);
          *(undefined8 *)(this_00 + 0x10) = 0;
          *(QObject **)(lVar8 + 0x1b8) = this_00;
          this_00[0x18] = (QObject)(bVar1 >> 3 & 1);
          this_00[0x19] = (QObject)(*(byte *)(lVar8 + 0x1a8) >> 1 & 1);
          this_01 = *(QSGRenderContext **)(*(long *)(*(long *)(lVar8 + 0xc0) + 8) + 0x200);
          pQVar6 = (QQuickTextureFactory *)
                   QQuickPixmap::textureFactory((QQuickPixmap *)(lVar8 + 0x140));
          pQVar7 = (QQuickWindow *)QQuickItem::window((QQuickItem *)this);
          lVar4 = QSGRenderContext::textureForFactory(this_01,pQVar6,pQVar7);
          if (lVar4 != *(long *)(this_00 + 0x10)) {
            *(long *)(this_00 + 0x10) = lVar4;
            QSGTextureProvider::textureChanged((QSGTextureProvider *)this_00);
          }
        }
        return *(undefined8 *)(lVar8 + 0x1b8);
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
               "QQuickImage::textureProvider: can only be queried on the rendering thread of an exposed window"
              );
    uVar3 = 0;
  }
  else {
    uVar3 = QQuickItem::textureProvider((QQuickItem *)this);
  }
  return uVar3;
}

