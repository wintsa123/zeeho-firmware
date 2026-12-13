// 功能：功能未能确认；可见对 QTextFormat::type、QTextFormat::intProperty 的调用。
// rea decompile_all
// name: FUN_00310cb0
// address: 0x310cb0
// body: available
// range: 0x310cb0-0x310eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00310cb0(int param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  double dVar9;
  undefined1 auVar10 [16];
  double dVar11;
  double dVar12;
  QUrl aQStack_48 [8];
  QTextFormat aQStack_40 [16];
  QVariant aQStack_30 [16];
  QImage aQStack_20 [32];
  
  iVar5 = QTextFormat::type();
  if ((iVar5 == 2) && (iVar5 = QTextFormat::intProperty(param_4), iVar5 == 1)) {
    QTextFormat::toImageFormat();
    iVar5 = (int)aQStack_40;
    QTextFormat::doubleProperty(iVar5);
    iVar6 = FUN_00248730();
    cVar3 = QTextFormat::hasProperty(iVar5);
    bVar2 = cVar3 != '\0';
    bVar1 = 0 < iVar6;
    QTextFormat::doubleProperty(iVar5);
    iVar7 = FUN_00248730();
    cVar3 = QTextFormat::hasProperty(iVar5);
    dVar12 = (double)iVar6;
    if ((!bVar2 || !bVar1) || (cVar3 == '\0' || 0 >= iVar7)) {
      QTextFormat::stringProperty(iVar5);
      QUrl::QUrl(aQStack_48,aQStack_20,0);
      QTextDocument::resource(param_1,(QUrl *)0x2);
      QUrl::~QUrl(aQStack_48);
      FUN_0021a56c(aQStack_20);
      FUN_00311680(aQStack_20,aQStack_30);
      cVar4 = QImage::isNull();
      if (cVar4 == '\0') {
        uVar8 = QImage::size();
        dVar11 = (double)(int)uVar8;
        dVar9 = (double)(int)((ulong)uVar8 >> 0x20);
        if (bVar2 && bVar1) {
          FUN_00248730((dVar9 / dVar11) * dVar12);
        }
        else {
          dVar12 = dVar11;
          if (cVar3 != '\0' && 0 < iVar7) {
            iVar5 = FUN_00248730((dVar11 / dVar9) * (double)iVar7);
            dVar12 = (double)iVar5;
          }
        }
        QImage::~QImage(aQStack_20);
        QVariant::~QVariant(aQStack_30);
      }
      else {
        if (!bVar2 || !bVar1) {
          dVar12 = 16.0;
        }
        QImage::~QImage(aQStack_20);
        QVariant::~QVariant(aQStack_30);
      }
    }
    QTextFormat::~QTextFormat(aQStack_40);
  }
  else {
    dVar12 = -1.0;
  }
  auVar10._8_8_ = 0;
  auVar10._0_8_ = dVar12;
  return auVar10;
}

