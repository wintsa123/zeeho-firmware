// 功能：功能未能确认；可见对 QIcon::QIcon、QVariant::toString 的调用。
// rea decompile_all
// name: QCss::Declaration::iconValue
// address: 0x2dd190
// body: available
// range: 0x2dd190-0x2dd43f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::Declaration::iconValue() const */

void QCss::Declaration::iconValue(void)

{
  int iVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  long *in_x0;
  QIcon *pQVar5;
  int *piVar6;
  QIcon *in_x8;
  int iVar7;
  long lVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 local_30;
  QString aQStack_28 [8];
  undefined8 local_20 [4];
  
  lVar8 = *in_x0;
  if ((*(uint *)(lVar8 + 0x28) & 0x3fffffff) == 0) {
    iVar4 = 0;
    pQVar5 = (QIcon *)&local_30;
    QIcon::QIcon(pQVar5);
    do {
      if ((*(int *)(*(long *)(*in_x0 + 0x18) + 4) <= iVar4) ||
         (piVar6 = (int *)FUN_002e0978(*in_x0 + 0x18,iVar4), *piVar6 != 7)) goto LAB_002dd3fc;
      iVar7 = iVar4 + 1;
      iVar1 = iVar4 + 3;
      uVar10 = 1;
      uVar9 = 0;
      ::QVariant::toString();
      do {
        iVar4 = iVar7;
        if ((*(int *)(*(long *)(*in_x0 + 0x18) + 4) == iVar7) ||
           (piVar6 = (int *)FUN_002e0978(*in_x0 + 0x18,iVar7), *piVar6 != 6)) break;
        iVar4 = ::QVariant::toInt((bool *)(piVar6 + 2));
        if (iVar4 == 0x45) {
          uVar9 = 2;
        }
        else if (iVar4 < 0x46) {
          if (iVar4 == 1) {
            uVar9 = 0;
          }
          else if (iVar4 == 0x44) {
            uVar9 = 1;
          }
        }
        else if (iVar4 == 0x47) {
          uVar10 = 0;
        }
        else if (iVar4 < 0x47) {
          uVar9 = 3;
        }
        else if (iVar4 == 0x48) {
          uVar10 = 1;
        }
        iVar7 = iVar7 + 1;
        iVar4 = iVar7;
      } while (iVar7 != iVar1);
      cVar3 = QIcon::isNull(pQVar5);
      if (cVar3 == '\0') {
        QPixmap::QPixmap((QPixmap *)local_20,aQStack_28,0,0);
        QIcon::addPixmap(pQVar5,(QIcon *)local_20,uVar9,uVar10);
        QPixmap::~QPixmap((QPixmap *)local_20);
      }
      else {
        QIcon::QIcon((QIcon *)local_20,aQStack_28);
        uVar2 = local_30;
        local_30 = local_20[0];
        local_20[0] = uVar2;
        QIcon::~QIcon((QIcon *)local_20);
      }
      if (*(int *)(*(long *)(*in_x0 + 0x18) + 4) == iVar4) goto LAB_002dd3f4;
      piVar6 = (int *)FUN_002e0978(*in_x0 + 0x18,iVar4);
      if (*piVar6 == 0xb) {
        iVar4 = iVar4 + 1;
      }
      FUN_001f37ac(aQStack_28);
    } while( true );
  }
  iVar4 = ::QVariant::userType();
  if (iVar4 == 0x45) {
    pQVar5 = (QIcon *)::QVariant::constData();
    QIcon::QIcon(in_x8,pQVar5);
    return;
  }
  pQVar5 = (QIcon *)local_20;
  QIcon::QIcon(pQVar5);
  cVar3 = ::QVariant::convert((int)lVar8 + 0x20,(void *)0x45);
  if (cVar3 == '\0') {
    QIcon::QIcon(in_x8);
  }
  else {
    *(undefined8 *)in_x8 = local_20[0];
    local_20[0] = 0;
  }
LAB_002dd240:
  QIcon::~QIcon(pQVar5);
  return;
LAB_002dd3f4:
  FUN_001f37ac(aQStack_28);
LAB_002dd3fc:
  lVar8 = *in_x0;
  ::QVariant::QVariant((QVariant *)local_20,0x45,pQVar5,0);
  std::swap<QVariant::Private>((Private *)(lVar8 + 0x20),(Private *)local_20);
  ::QVariant::~QVariant((QVariant *)local_20);
  *(undefined8 *)in_x8 = local_30;
  local_30 = 0;
  goto LAB_002dd240;
}

