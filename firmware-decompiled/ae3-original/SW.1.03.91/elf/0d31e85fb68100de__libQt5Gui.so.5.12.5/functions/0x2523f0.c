// 功能：功能未能确认；可见对 isNull、rect 的调用。
// rea decompile_all
// name: QPixmap::scroll
// address: 0x2523f0
// body: available
// range: 0x2523f0-0x2525db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPixmap::scroll(int, int, QRect const&, QRegion*) */

void __thiscall
QPixmap::scroll(QPixmap *this,int param_1,int param_2,QRect *param_3,QRegion *param_4)

{
  char cVar1;
  undefined1 auVar2 [16];
  QPainter aQStack_98 [8];
  QRect local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  QPixmap aQStack_60 [32];
  QRectF aQStack_40 [32];
  QRect local_20 [32];
  
  cVar1 = isNull(this);
  if ((cVar1 == '\0') && (param_1 != 0 || param_2 != 0)) {
    local_20._0_16_ = rect(this);
    local_90 = (QRect  [16])QRect::operator&(param_3,local_20);
    auVar2 = FUN_0025316c(local_90,-param_1,-param_2);
    local_20._0_16_ = auVar2;
    local_80 = QRect::operator&(local_20,local_90);
    if (((int)local_80._8_4_ < local_80._0_4_) || ((int)local_80._12_4_ < (int)local_80._4_4_)) {
      if (param_4 != (QRegion *)0x0) {
        QRegion::operator+=(param_4,local_90);
      }
    }
    else {
      detach(this);
      cVar1 = (**(code **)(**(long **)(this + 0x18) + 0x50))
                        (*(long **)(this + 0x18),param_1,param_2,local_80);
      if (cVar1 == '\0') {
        QPixmap(aQStack_60,this);
        QPainter::QPainter(aQStack_98,(QPaintDevice *)aQStack_60);
        QPainter::setCompositionMode(aQStack_98,3);
        local_70 = FUN_0025316c(local_80,param_1,param_2);
        FUN_0024c478(local_20,local_70);
        FUN_0024c478(aQStack_40,local_80);
        QPainter::drawPixmap(aQStack_98,(QRectF *)local_20,this,aQStack_40);
        QPainter::end(aQStack_98);
        operator=(this,aQStack_60);
        QPainter::~QPainter(aQStack_98);
        ~QPixmap(aQStack_60);
      }
      if (param_4 != (QRegion *)0x0) {
        QRegion::operator+=(param_4,local_90);
        auVar2 = FUN_0025316c(local_80,param_1,param_2);
        local_20._0_16_ = auVar2;
        QRegion::QRegion((QRegion *)aQStack_40,local_20,0);
        QRegion::operator-=(param_4,(QRegion *)aQStack_40);
        QRegion::~QRegion((QRegion *)aQStack_40);
      }
    }
  }
  return;
}

