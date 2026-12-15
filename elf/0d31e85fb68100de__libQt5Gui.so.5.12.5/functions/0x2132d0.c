// 功能：析构 QWindow 对象。
// rea decompile_all
// name: QWindow::~QWindow
// address: 0x2132d0
// body: available
// range: 0x2132d0-0x213447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QWindow::~QWindow() */

void __thiscall QWindow::~QWindow(QWindow *this)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  QWindow *local_8;
  
  *(undefined ***)(this + 0x10) = &PTR__QWindow_00486818;
  *(undefined ***)this = &PTR_metaObject_004866f0;
  QWindowPrivate::destroy(*(QWindowPrivate **)(this + 8));
  local_8 = this;
  iVar3 = FUN_00215148(&QGuiApplicationPrivate::window_list,&local_8,0);
  if (iVar3 != -1) {
    FUN_001ffb10(&QGuiApplicationPrivate::window_list);
    lVar1 = QGuiApplicationPrivate::window_list;
    puVar2 = (undefined8 *)
             (QGuiApplicationPrivate::window_list + 0x10 +
             ((long)*(int *)(QGuiApplicationPrivate::window_list + 8) + (long)iVar3) * 8);
    puVar5 = (undefined8 *)FUN_001f3344(&QGuiApplicationPrivate::window_list);
    puVar6 = puVar2;
    puVar7 = puVar2;
    while (puVar7 = puVar7 + 1, puVar5 != puVar7) {
      if (this != (QWindow *)*puVar7) {
        *puVar6 = (QWindow *)*puVar7;
        puVar6 = puVar6 + 1;
      }
    }
    *(int *)(lVar1 + 0xc) =
         *(int *)(lVar1 + 0xc) -
         (int)((long)((long)puVar2 +
                     ((((long)puVar5 - (long)(puVar2 + 1) & 0xfffffffffffffff8U) + 8) - (long)puVar6
                     )) >> 3);
  }
  if ((char)QCoreApplicationPrivate::is_app_closing == '\0') {
    lVar1 = QGuiApplicationPrivate::self + 0xb8;
    local_8 = this;
    iVar3 = FUN_00215148(lVar1,&local_8,0);
    if ((-1 < iVar3) && (iVar4 = FUN_001fa21c(lVar1), iVar3 < iVar4)) {
      FUN_001ffb10(lVar1);
      QListData::remove((int)lVar1);
    }
  }
  if (QGuiApplicationPrivate::focus_window == this) {
    QGuiApplicationPrivate::focus_window = (QWindow *)0x0;
  }
  QSurface::~QSurface((QSurface *)(this + 0x10));
  QObject::~QObject((QObject *)this);
  return;
}

