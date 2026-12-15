// 功能：构造 QCursor 对象。
// rea decompile_all
// name: QCursor::QCursor
// address: 0x216e7c
// body: available
// range: 0x216e7c-0x2170f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCursor::QCursor(QPixmap const&, int, int) */

void __thiscall QCursor::QCursor(QCursor *this,QPixmap *param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  char cVar2;
  long lVar3;
  undefined **local_c0 [3];
  undefined8 local_a8;
  QPixmap aQStack_a0 [32];
  QPixmap aQStack_80 [24];
  undefined8 local_68;
  undefined **local_60 [3];
  undefined8 local_48;
  undefined8 local_40 [3];
  undefined8 local_28;
  QImage aQStack_20 [24];
  undefined8 local_8;
  
  *(undefined8 *)this = 0;
  QPixmap::toImage();
  cVar2 = QImage::convertToFormat_inplace(aQStack_20,3,0xa0);
  if (cVar2 == '\0') {
    QImage::convertToFormat_helper((QPaintDevice *)local_c0,aQStack_20,3,0xa0);
  }
  else {
    QPaintDevice::QPaintDevice((QPaintDevice *)local_c0);
    local_c0[0] = &PTR__QImage_00487c48;
    local_a8 = local_8;
    local_8 = 0;
  }
  QImage::~QImage(aQStack_20);
  QBitmap::fromImage((QBitmap *)aQStack_a0,(QPaintDevice *)local_c0,0xa0);
  QPixmap::mask();
  cVar2 = QPixmap::isNull(aQStack_80);
  if (cVar2 == '\0') {
    QBitmap::QBitmap((QBitmap *)aQStack_20);
    QPixmap::setMask(aQStack_a0,(QBitmap *)aQStack_20);
    QBitmap::~QBitmap((QBitmap *)aQStack_20);
  }
  else {
    QPixmap::mask();
    cVar2 = QPixmap::isNull((QPixmap *)aQStack_20);
    QBitmap::~QBitmap((QBitmap *)aQStack_20);
    if (cVar2 == '\0') {
      QPixmap::mask();
      QPixmap::toImage();
      cVar2 = QImage::convertToFormat_inplace((QImage *)local_40,3,0xa0);
      if (cVar2 == '\0') {
        QImage::convertToFormat_helper((QPaintDevice *)local_60,(QImage *)local_40,3,0xa0);
      }
      else {
        QPaintDevice::QPaintDevice((QPaintDevice *)local_60);
        local_60[0] = &PTR__QImage_00487c48;
        local_48 = local_28;
        local_28 = 0;
      }
      QImage::~QImage((QImage *)local_40);
      QBitmap::~QBitmap((QBitmap *)aQStack_20);
      QBitmap::fromImage((QBitmap *)aQStack_20,(QPaintDevice *)local_60,0xa0);
      uVar1 = local_68;
      local_68 = local_8;
      local_8 = uVar1;
      QBitmap::~QBitmap((QBitmap *)aQStack_20);
      QImage::~QImage((QImage *)local_60);
    }
    else {
      local_40[0] = QPixmap::size(aQStack_a0);
      QBitmap::QBitmap((QBitmap *)aQStack_20,(QSize *)local_40);
      uVar1 = local_68;
      local_68 = local_8;
      local_8 = uVar1;
      QBitmap::~QBitmap((QBitmap *)aQStack_20);
      QColor::QColor((QColor *)aQStack_20,1);
      QPixmap::fill(aQStack_80,(QColor *)aQStack_20);
    }
  }
  QPixmap::devicePixelRatio(param_1);
  lVar3 = FUN_00216ca4(aQStack_a0,aQStack_80,param_2,param_3);
  *(long *)this = lVar3;
  QPixmap::operator=((QPixmap *)(lVar3 + 0x18),param_1);
  QBitmap::~QBitmap((QBitmap *)aQStack_80);
  QBitmap::~QBitmap((QBitmap *)aQStack_a0);
  QImage::~QImage((QImage *)local_c0);
  return;
}

