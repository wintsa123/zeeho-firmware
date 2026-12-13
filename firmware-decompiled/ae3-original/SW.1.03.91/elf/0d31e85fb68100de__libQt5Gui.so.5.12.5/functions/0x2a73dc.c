// 功能：功能未能确认；可见对 QMetaObject::cast、QTextDocument::docHandle 的调用。
// rea decompile_all
// name: FUN_002a73dc
// address: 0x2a73dc
// body: available
// range: 0x2a73dc-0x2a767f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_002a73dc(undefined8 *param_1,undefined8 param_2,QTextDocument *param_3,long param_4,char param_5
            )

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  QImage *pQVar7;
  QPixmap *pQVar8;
  long lVar9;
  undefined8 *local_48;
  undefined **local_40 [3];
  undefined8 local_28;
  undefined8 *local_20 [3];
  undefined8 local_8;
  
  local_48 = &QArrayData::shared_null;
  if (param_3 == (QTextDocument *)0x0) {
    *param_1 = &QArrayData::shared_null;
  }
  else {
    lVar5 = QMetaObject::cast((QObject *)&QTextDocument::staticMetaObject);
    if (lVar5 == 0) {
      lVar5 = QTextDocument::docHandle(param_3);
      if (lVar5 != 0) {
        lVar6 = QTextDocument::docHandle(param_3);
        lVar5 = *(long *)(lVar6 + 0x128);
        if (*(long *)(lVar5 + 0x10) == 0) {
          lVar5 = lVar5 + 8;
        }
        else {
          lVar5 = *(long *)(lVar5 + 0x20);
        }
        while (lVar5 != *(long *)(lVar6 + 0x128) + 8) {
          iVar3 = (int)lVar5 + 0x20;
          iVar4 = QVariant::type();
          if ((iVar4 == 0x46) && (param_5 == '\0')) {
            iVar4 = QVariant::userType();
            if (iVar4 == 0x46) {
              pQVar7 = (QImage *)QVariant::constData();
              QImage::QImage((QImage *)local_40,pQVar7);
            }
            else {
              QImage::QImage((QImage *)local_20);
              cVar2 = QVariant::convert(iVar3,(void *)0x46);
              if (cVar2 == '\0') {
                QImage::QImage((QImage *)local_40);
              }
              else {
                QPaintDevice::QPaintDevice((QPaintDevice *)local_40);
                local_40[0] = &PTR__QImage_00487c48;
                local_28 = local_8;
                local_8 = 0;
              }
              QImage::~QImage((QImage *)local_20);
            }
            lVar9 = QImage::cacheKey((QImage *)local_40);
            QImage::~QImage((QImage *)local_40);
            if (lVar9 == param_4) break;
          }
          iVar4 = QVariant::type();
          if ((iVar4 == 0x41) && (param_5 != '\0')) {
            iVar4 = QVariant::userType();
            if (iVar4 == 0x41) {
              pQVar8 = (QPixmap *)QVariant::constData();
              QPixmap::QPixmap((QPixmap *)local_40,pQVar8);
            }
            else {
              QPixmap::QPixmap((QPixmap *)local_20);
              cVar2 = QVariant::convert(iVar3,(void *)0x41);
              if (cVar2 == '\0') {
                QPixmap::QPixmap((QPixmap *)local_40);
              }
              else {
                QPixmap::QPixmap((QPixmap *)local_40,(QPixmap *)local_20);
              }
              QPixmap::~QPixmap((QPixmap *)local_20);
            }
            lVar9 = QPixmap::cacheKey((QPixmap *)local_40);
            QPixmap::~QPixmap((QPixmap *)local_40);
            if (lVar9 == param_4) break;
          }
          lVar5 = QMapNodeBase::nextNode();
        }
        if (lVar5 != *(long *)(lVar6 + 0x128) + 8) {
          QUrl::toString(local_20,lVar5 + 0x18,0);
          puVar1 = local_48;
          local_48 = local_20[0];
          local_20[0] = puVar1;
          FUN_001f37ac(local_20);
        }
      }
      *param_1 = local_48;
      local_48 = &QArrayData::shared_null;
    }
    else {
      FUN_002a73dc(param_1,param_2,lVar5,param_4,param_5);
    }
  }
  FUN_001f37ac(&local_48);
  return param_1;
}

