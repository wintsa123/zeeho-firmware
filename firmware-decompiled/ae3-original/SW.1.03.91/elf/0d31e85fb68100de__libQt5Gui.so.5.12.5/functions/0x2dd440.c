// 功能：功能未能确认；可见对 Declaration::iconValue、QIcon 的调用。
// rea decompile_all
// name: QCss::ValueExtractor::extractImage
// address: 0x2dd440
// body: available
// range: 0x2dd440-0x2dd5b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::ValueExtractor::extractImage(QIcon*, QFlags<Qt::AlignmentFlag>*, QSize*) */

undefined8 __thiscall
QCss::ValueExtractor::extractImage
          (ValueExtractor *this,QIcon *param_1,QFlags *param_2,QSize *param_3)

{
  undefined4 uVar1;
  Declaration *this_00;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  QImageReader aQStack_30 [8];
  QString aQStack_28 [8];
  undefined8 *local_20 [4];
  
  iVar5 = 0;
  uVar4 = 0;
  do {
    if (*(int *)(*(long *)this + 4) <= iVar5) {
      return uVar4;
    }
    this_00 = (Declaration *)FUN_002e09a8(this,iVar5);
    if (*(int *)(*(long *)this_00 + 0x10) == 0x4a) {
      Declaration::iconValue();
      puVar2 = *(undefined8 **)param_1;
      *(undefined8 **)param_1 = local_20[0];
      local_20[0] = puVar2;
      QIcon::~QIcon((QIcon *)local_20);
      lVar3 = *(long *)(*(long *)this_00 + 0x18);
      if ((0 < *(int *)(lVar3 + 4)) && (*(int *)(lVar3 + *(long *)(lVar3 + 0x10)) == 7)) {
        ::QVariant::toString();
        local_20[0] = &QArrayData::shared_null;
        QImageReader::QImageReader(aQStack_30,aQStack_28,(QByteArray *)local_20);
        FUN_002016dc((QIcon *)local_20);
        FUN_001f37ac(aQStack_28);
        uVar4 = QImageReader::size(aQStack_30);
        *(undefined8 *)param_3 = uVar4;
        if (((int)uVar4 == 0) && (*(int *)(param_3 + 4) == 0)) {
          QImageReader::read();
          uVar4 = QImage::size((QImage *)local_20);
          *(undefined8 *)param_3 = uVar4;
          QImage::~QImage((QImage *)local_20);
        }
        QImageReader::~QImageReader(aQStack_30);
      }
LAB_002dd584:
      uVar4 = 1;
    }
    else if (*(int *)(*(long *)this_00 + 0x10) == 0x56) {
      uVar1 = Declaration::alignmentValue(this_00);
      *(undefined4 *)param_2 = uVar1;
      goto LAB_002dd584;
    }
    iVar5 = iVar5 + 1;
  } while( true );
}

