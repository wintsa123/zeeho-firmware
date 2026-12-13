// 功能：功能未能确认；可见对 QBrush::QBrush、QBrush 的调用。
// rea decompile_all
// name: FUN_0022488c
// address: 0x22488c
// body: available
// range: 0x22488c-0x224d73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

bool FUN_0022488c(QKeySequence *param_1,int param_2,QPixmap *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  QArrayData *pQVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  QString *pQVar12;
  QColor *pQVar13;
  QString aQStack_28 [8];
  QArrayData *local_20 [3];
  undefined8 local_8;
  
  if (param_2 == 0x42) {
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 0x43) {
      QBrush::QBrush((QBrush *)local_20,**(undefined8 **)param_1,1);
    }
    else {
      if ((*(uint *)(param_1 + 8) & 0x3fffffff) != 0x41) goto LAB_002248d8;
      QBrush::QBrush((QBrush *)local_20,(QPixmap *)**(undefined8 **)param_1);
    }
    pQVar7 = *(QArrayData **)param_3;
    *(QArrayData **)param_3 = local_20[0];
    local_20[0] = pQVar7;
    QBrush::~QBrush((QBrush *)local_20);
  }
  else {
    if (0x42 < param_2) {
      if (param_2 == 0x46) {
        if (((*(uint *)(param_1 + 8) & 0x3fffffff) == 0x41) ||
           ((*(uint *)(param_1 + 8) & 0x3fffffff) == 0x49)) {
          QPixmap::toImage();
          uVar6 = *(undefined8 *)(param_3 + 0x18);
          *(undefined8 *)(param_3 + 0x18) = local_8;
          local_8 = uVar6;
          QImage::~QImage((QImage *)local_20);
          return true;
        }
      }
      else if (param_2 < 0x47) {
        if (param_2 == 0x43) {
          uVar10 = *(uint *)(param_1 + 8) & 0x3fffffff;
          if (uVar10 == 10) {
            QColor::setNamedColor((QColor *)param_3,(QString *)param_1);
            return *(int *)param_3 != 0;
          }
          if (uVar10 == 0xc) {
            lVar8 = *(long *)param_1;
            lVar5 = lVar8 + *(long *)(lVar8 + 0x10);
            if (lVar5 == 0) {
              uVar11 = 0;
            }
            else {
              uVar9 = 0;
              do {
                uVar11 = uVar9 & 0xffffffff;
                if (*(uint *)(lVar8 + 4) <= (uint)uVar9) break;
                uVar9 = uVar9 + 1;
              } while (*(char *)(lVar5 + uVar9 + -1) != '\0');
            }
            QColor::setNamedColor(param_3,uVar11);
            return true;
          }
          if ((uVar10 == 0x42) && (*(int *)(*(long *)param_1 + 4) == 1)) {
            QColor::operator=((QColor *)param_3,(QColor *)(*(long *)param_1 + 8));
            return true;
          }
        }
        else if (param_2 == 0x45) {
          if (param_4 != (undefined1 *)0x0) {
            *param_4 = 0;
          }
          return false;
        }
      }
      else if (param_2 == 0x49) {
        if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 0x41) {
          QBitmap::operator=((QBitmap *)param_3,(QPixmap *)**(undefined8 **)param_1);
          return true;
        }
        if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 0x46) {
          QBitmap::fromImage((QBitmap *)local_20,**(undefined8 **)param_1,0);
          uVar6 = *(undefined8 *)(param_3 + 0x18);
          *(undefined8 *)(param_3 + 0x18) = local_8;
          local_8 = uVar6;
          QBitmap::~QBitmap((QBitmap *)local_20);
          return true;
        }
      }
      else if (param_2 == 0x4b) {
        if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 2) {
          QKeySequence::QKeySequence((QKeySequence *)local_20,*(int *)param_1,0,0,0);
        }
        else {
          if ((*(uint *)(param_1 + 8) & 0x3fffffff) != 10) goto LAB_002248d8;
          QKeySequence::QKeySequence((QKeySequence *)local_20,param_1,0);
        }
        pQVar7 = *(QArrayData **)param_3;
        *(QArrayData **)param_3 = local_20[0];
        local_20[0] = pQVar7;
        QKeySequence::~QKeySequence((QKeySequence *)local_20);
        return true;
      }
      goto LAB_002248d8;
    }
    if (param_2 == 0xc) {
      if ((*(uint *)(param_1 + 8) & 0x3fffffff) != 0x43) goto LAB_002248d8;
      pQVar12 = aQStack_28;
      pQVar13 = (QColor *)**(undefined8 **)param_1;
      iVar3 = QColor::alpha(pQVar13);
      QColor::name(pQVar12,pQVar13,iVar3 != 0xff);
      QString::toLatin1_helper_inplace(pQVar12);
      pQVar7 = *(QArrayData **)param_3;
      *(QArrayData **)param_3 = local_20[0];
      local_20[0] = pQVar7;
      cVar2 = FUN_001f3758();
      if (cVar2 == '\0') {
        QArrayData::deallocate(local_20[0],1,8);
      }
    }
    else {
      if (0xc < param_2) {
        if (param_2 == 0x40) {
          if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 10) {
            QFont::fromString((QFont *)param_3,(QString *)param_1);
            return true;
          }
        }
        else if (param_2 == 0x41) {
          uVar10 = *(uint *)(param_1 + 8) & 0x3fffffff;
          if (uVar10 == 0x46) {
            QPixmap::fromImage((QPixmap *)local_20,**(undefined8 **)param_1,0);
            uVar6 = *(undefined8 *)(param_3 + 0x18);
            *(undefined8 *)(param_3 + 0x18) = local_8;
            local_8 = uVar6;
          }
          else {
            if (uVar10 == 0x49) {
              QPixmap::operator=(param_3,(QPixmap *)**(undefined8 **)param_1);
              return true;
            }
            if ((uVar10 != 0x42) || (*(int *)(*(long *)param_1 + 4) != 0x18)) goto LAB_002248d8;
            QBrush::texture();
            uVar6 = *(undefined8 *)(param_3 + 0x18);
            *(undefined8 *)(param_3 + 0x18) = local_8;
            local_8 = uVar6;
          }
          QPixmap::~QPixmap((QPixmap *)local_20);
          return true;
        }
LAB_002248d8:
        lVar5 = qcoreVariantHandler();
        uVar1 = (**(code **)(lVar5 + 0x30))(param_1,param_2,param_3,param_4);
        return (bool)uVar1;
      }
      if (param_2 == 2) {
        if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 0x4b) {
          cVar2 = QKeySequence::isEmpty(param_1);
          if (cVar2 == '\0') {
            uVar4 = QKeySequence::operator[](param_1,0);
          }
          else {
            uVar4 = 0;
          }
          *(undefined4 *)param_3 = uVar4;
          return true;
        }
        goto LAB_002248d8;
      }
      if (param_2 != 10) goto LAB_002248d8;
      uVar10 = *(uint *)(param_1 + 8) & 0x3fffffff;
      if (uVar10 == 0x43) {
        pQVar13 = (QColor *)**(undefined8 **)param_1;
        iVar3 = QColor::alpha(pQVar13);
        QColor::name(local_20,pQVar13,iVar3 != 0xff);
      }
      else if (uVar10 == 0x4b) {
        QKeySequence::toString(local_20,param_1,0);
      }
      else {
        if (uVar10 != 0x40) goto LAB_002248d8;
        QFont::toString();
      }
      pQVar12 = (QString *)local_20;
      pQVar7 = *(QArrayData **)param_3;
      *(QArrayData **)param_3 = local_20[0];
      local_20[0] = pQVar7;
    }
    FUN_001f37ac(pQVar12);
  }
  return true;
}

