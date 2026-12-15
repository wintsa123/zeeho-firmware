// 功能：QPaintEngine：绘制 Image。
// rea decompile_all
// name: QPaintEngine::drawImage
// address: 0x323aac
// body: available
// range: 0x323aac-0x323c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPaintEngine::drawImage(QRectF const&, QImage const&, QRectF const&,
   QFlags<Qt::ImageConversionFlag>) */

void __thiscall
QPaintEngine::drawImage
          (QPaintEngine *this,undefined8 param_1,QImage *param_2,double *param_3,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  code *pcVar5;
  double dVar6;
  QImage aQStack_60 [24];
  undefined8 local_48;
  int local_40;
  int iStack_3c;
  int local_38;
  int iStack_34;
  undefined8 local_20;
  undefined8 uStack_18;
  double local_10;
  double local_8;
  
  iVar2 = QImage::width(param_2);
  iVar3 = QImage::height(param_2);
  QImage::QImage(aQStack_60,param_2);
  dVar6 = *param_3;
  cVar1 = FUN_0032277c(0,dVar6);
  if ((((cVar1 == '\0') || (cVar1 = FUN_0032277c(0,param_3[1]), cVar1 == '\0')) ||
      (cVar1 = FUN_0032277c((double)iVar2,param_3[2]), cVar1 == '\0')) ||
     (cVar1 = FUN_0032277c((double)iVar3,param_3[3]), cVar1 == '\0')) {
    local_40 = (int)dVar6;
    iStack_3c = (int)param_3[1];
    local_38 = (int)param_3[2] + local_40 + -1;
    iStack_34 = (int)param_3[3] + iStack_3c + -1;
    QImage::copy((QRect *)aQStack_60);
    uVar4 = local_48;
    local_48 = local_8;
    local_8 = (double)uVar4;
    QImage::~QImage((QImage *)&local_20);
  }
  QPixmap::fromImage((QPixmap *)&local_40,aQStack_60,param_5);
  pcVar5 = *(code **)(*(long *)this + 0x80);
  uVar4 = QPixmap::size((QPixmap *)&local_40);
  local_10 = (double)(int)uVar4;
  local_8 = (double)(int)((ulong)uVar4 >> 0x20);
  local_20 = 0;
  uStack_18 = 0;
  (*pcVar5)(this,param_1,(QPixmap *)&local_40,(QImage *)&local_20);
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QImage::~QImage(aQStack_60);
  return;
}

