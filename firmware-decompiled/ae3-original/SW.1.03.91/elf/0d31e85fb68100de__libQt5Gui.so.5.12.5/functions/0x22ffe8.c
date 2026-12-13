// 功能：功能未能确认；可见对 QPixmap::mask、QPixmap::isNull 的调用。
// rea decompile_all
// name: FUN_0022ffe8
// address: 0x22ffe8
// body: available
// range: 0x22ffe8-0x23012f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022ffe8(QWindow *param_1,QPixmap *param_2)

{
  QPixmap *this;
  char cVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  code *pcVar5;
  double dVar6;
  double dVar7;
  undefined8 local_70;
  QRegion aQStack_68 [8];
  QPixmap aQStack_60 [32];
  QPixmap aQStack_40 [32];
  double local_20;
  double dStack_18;
  
  this = (QPixmap *)(param_1 + 0x40);
  QPixmap::operator=(this,param_2);
  if (param_1[0x68] == (QWindow)0x0) {
    QPixmap::mask();
    cVar1 = QPixmap::isNull(aQStack_60);
    if (cVar1 == '\0') {
      lVar2 = QWindow::handle(param_1);
      if (lVar2 == 0) {
        QWindow::create(param_1);
      }
      plVar3 = (long *)QWindow::handle(param_1);
      if (plVar3 != (long *)0x0) {
        dVar6 = (double)QPixmap::devicePixelRatio(this);
        dVar7 = (double)QWindow::devicePixelRatio(param_1);
        uVar4 = QPixmap::size(this);
        local_20 = ((double)(int)uVar4 * dVar7) / dVar6;
        dStack_18 = ((double)(int)((ulong)uVar4 >> 0x20) * dVar7) / dVar6;
        local_70 = FUN_00230130((QBitmap *)&local_20);
        pcVar5 = *(code **)(*plVar3 + 0xf0);
        QPixmap::scaled(aQStack_40,aQStack_60,&local_70,0,0);
        QBitmap::QBitmap((QBitmap *)&local_20,aQStack_40);
        QRegion::QRegion(aQStack_68,(QBitmap *)&local_20);
        (*pcVar5)(plVar3,aQStack_68);
        QRegion::~QRegion(aQStack_68);
        QBitmap::~QBitmap((QBitmap *)&local_20);
        QPixmap::~QPixmap(aQStack_40);
      }
    }
    QBitmap::~QBitmap((QBitmap *)aQStack_60);
  }
  return;
}

