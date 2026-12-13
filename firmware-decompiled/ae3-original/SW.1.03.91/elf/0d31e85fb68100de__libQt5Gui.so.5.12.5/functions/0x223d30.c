// 功能：功能未能确认；可见对 QRegion::QRegion、QFont::QFont 的调用。
// rea decompile_all
// name: FUN_00223d30
// address: 0x223d30
// body: available
// range: 0x223d30-0x2243cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00223d30(QRegion *param_1,QRegion *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  uint uVar4;
  QRegion QVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  size_t __n;
  QRegion *local_30;
  QRegion *local_28;
  char local_20 [24];
  char *local_8;
  
  uVar4 = *(uint *)(param_1 + 8) & 0x3fffffff;
  local_30 = param_1;
  local_28 = param_2;
  if (uVar4 == 0x48) {
    if (param_2 == (QRegion *)0x0) {
      QRegion::QRegion(param_1);
    }
    else {
      QRegion::QRegion(param_1,param_2);
    }
    goto LAB_00224018;
  }
  if (uVar4 < 0x49) {
    if (uVar4 == 0x40) {
      if (param_2 != (QRegion *)0x0) {
        puVar7 = operator_new(0x20);
        *puVar7 = (QFont *)(puVar7 + 2);
        *(undefined4 *)(puVar7 + 1) = 1;
        QFont::QFont((QFont *)(puVar7 + 2),(QFont *)param_2);
        goto LAB_00223f74;
      }
      puVar8 = operator_new(0x20);
      *puVar8 = (QFont *)(puVar8 + 2);
      *(undefined4 *)(puVar8 + 1) = 1;
      QFont::QFont((QFont *)(puVar8 + 2));
    }
    else {
      if (uVar4 < 0x41) {
        if (uVar4 < 0x2b) {
          if (uVar4 != 0) {
LAB_00223d78:
            *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xc0000000;
            return;
          }
          goto LAB_00223da0;
        }
        if (uVar4 == 0x2b) {
          local_20[0] = '\x02';
          local_20[1] = '\0';
          local_20[2] = '\0';
          local_20[3] = '\0';
          local_20[4] = '\0';
          local_20[5] = '\0';
          local_20[6] = '\0';
          local_20[7] = '\0';
          local_20[8] = '\0';
          local_20[9] = '\0';
          local_20[10] = '\0';
          local_20[0xb] = '\0';
          local_20[0xc] = '\0';
          local_20[0xd] = '\0';
          local_20[0xe] = '\0';
          local_20[0xf] = '\0';
          local_20[0x10] = '\0';
          local_20[0x11] = '\0';
          local_20[0x12] = '\0';
          local_20[0x13] = '\0';
          local_20[0x14] = '\0';
          local_20[0x15] = '\0';
          local_20[0x16] = '\0';
          local_20[0x17] = '\0';
          local_8 = "default";
          QMessageLogger::warning
                    (local_20,
                     "Trying to create a QVariant instance of QMetaType::Void type, an invalid QVariant will be constructed instead"
                    );
          uVar4 = *(uint *)(local_30 + 8);
          *(uint *)(local_30 + 8) = uVar4 & 0xc0000000;
          local_30[0xb] = (QRegion)((byte)((uVar4 & 0xc0000000) >> 0x18) & 0xbf);
          local_30[0xb] = (QRegion)((local_28 == (QRegion *)0x0) << 7);
          return;
        }
        if (uVar4 < 0x38) goto LAB_00223d78;
LAB_00223d98:
        if (0x3ff < uVar4) {
          return;
        }
LAB_00223da0:
        FUN_002230f0(&local_30);
        return;
      }
      if (uVar4 == 0x44) {
        if (param_2 != (QRegion *)0x0) {
          puVar7 = operator_new(0x20);
          *puVar7 = (QPalette *)(puVar7 + 2);
          *(undefined4 *)(puVar7 + 1) = 1;
          QPalette::QPalette((QPalette *)(puVar7 + 2),(QPalette *)param_2);
          goto LAB_00223f74;
        }
        puVar8 = operator_new(0x20);
        *puVar8 = (QPalette *)(puVar8 + 2);
        *(undefined4 *)(puVar8 + 1) = 1;
        QPalette::QPalette((QPalette *)(puVar8 + 2));
      }
      else if (uVar4 < 0x45) {
        if (uVar4 == 0x42) {
          if (param_2 == (QRegion *)0x0) {
            QBrush::QBrush((QBrush *)param_1);
          }
          else {
            QBrush::QBrush((QBrush *)param_1,(QBrush *)param_2);
          }
          goto LAB_00224018;
        }
        if (uVar4 < 0x43) {
          if (param_2 != (QRegion *)0x0) {
            puVar7 = operator_new(0x30);
            *puVar7 = (QPixmap *)(puVar7 + 2);
            *(undefined4 *)(puVar7 + 1) = 1;
            QPixmap::QPixmap((QPixmap *)(puVar7 + 2),(QPixmap *)param_2);
            goto LAB_00223f74;
          }
          puVar8 = operator_new(0x30);
          *puVar8 = (QPixmap *)(puVar8 + 2);
          *(undefined4 *)(puVar8 + 1) = 1;
          QPixmap::QPixmap((QPixmap *)(puVar8 + 2));
        }
        else {
          if (param_2 != (QRegion *)0x0) {
            plVar6 = operator_new(0x20);
            *plVar6 = (long)plVar6 + 0xc;
            *(undefined4 *)(plVar6 + 1) = 1;
            *(undefined4 *)((long)plVar6 + 0xc) = *(undefined4 *)param_2;
            plVar6[2] = *(long *)(param_2 + 4);
            *(undefined2 *)(plVar6 + 3) = *(undefined2 *)(param_2 + 0xc);
            goto LAB_00223dfc;
          }
          puVar8 = operator_new(0x20);
          *puVar8 = (QColor *)((long)puVar8 + 0xc);
          *(undefined4 *)(puVar8 + 1) = 1;
          QColor::invalidate((QColor *)((long)puVar8 + 0xc));
        }
      }
      else {
        if (uVar4 != 0x46) {
          if (uVar4 < 0x47) {
            if (param_2 == (QRegion *)0x0) {
              QIcon::QIcon((QIcon *)param_1);
            }
            else {
              QIcon::QIcon((QIcon *)param_1,(QIcon *)param_2);
            }
          }
          else {
            if (param_2 == (QRegion *)0x0) goto LAB_002243c0;
            FUN_002254e8();
          }
          goto LAB_00224018;
        }
        if (param_2 != (QRegion *)0x0) {
          puVar7 = operator_new(0x30);
          *puVar7 = (QImage *)(puVar7 + 2);
          *(undefined4 *)(puVar7 + 1) = 1;
          QImage::QImage((QImage *)(puVar7 + 2),(QImage *)param_2);
          goto LAB_00223f74;
        }
        puVar8 = operator_new(0x30);
        *puVar8 = (QImage *)(puVar8 + 2);
        *(undefined4 *)(puVar8 + 1) = 1;
        QImage::QImage((QImage *)(puVar8 + 2));
      }
    }
LAB_00223f98:
    *(undefined8 **)param_1 = puVar8;
  }
  else {
    if (uVar4 == 0x50) {
      if (param_2 != (QRegion *)0x0) {
        puVar7 = operator_new(0x68);
        puVar8 = puVar7 + 2;
        __n = 0x58;
        *puVar7 = puVar8;
        *(undefined4 *)(puVar7 + 1) = 1;
LAB_00224270:
        memcpy(puVar8,param_2,__n);
        goto LAB_00223f74;
      }
      puVar8 = operator_new(0x68);
      *puVar8 = (QTransform *)(puVar8 + 2);
      *(undefined4 *)(puVar8 + 1) = 1;
      QTransform::QTransform((QTransform *)(puVar8 + 2));
      goto LAB_00223f98;
    }
    if (uVar4 < 0x51) {
      if (uVar4 == 0x4c) {
        if (param_2 == (QRegion *)0x0) {
          QPen::QPen((QPen *)param_1);
        }
        else {
          QPen::QPen((QPen *)param_1,(QPen *)param_2);
        }
      }
      else {
        if (0x4c < uVar4) {
          if (uVar4 == 0x4e) {
            if (param_2 != (QRegion *)0x0) {
              puVar7 = operator_new(0x20);
              *puVar7 = (QTextFormat *)(puVar7 + 2);
              *(undefined4 *)(puVar7 + 1) = 1;
              QTextFormat::QTextFormat((QTextFormat *)(puVar7 + 2),(QTextFormat *)param_2);
LAB_00223f74:
              *(undefined8 **)param_1 = puVar7;
              goto LAB_00223f9c;
            }
            puVar8 = operator_new(0x20);
            *puVar8 = (QTextFormat *)(puVar8 + 2);
            *(undefined4 *)(puVar8 + 1) = 1;
            QTextFormat::QTextFormat((QTextFormat *)(puVar8 + 2));
          }
          else {
            if (uVar4 < 0x4f) {
              if (param_2 == (QRegion *)0x0) {
                plVar6 = operator_new(0x20);
                *plVar6 = (long)(plVar6 + 2);
                *(undefined4 *)(plVar6 + 1) = 1;
                *(undefined4 *)(plVar6 + 2) = 0;
                plVar6[3] = 0;
              }
              else {
                plVar6 = operator_new(0x20);
                lVar9 = *(long *)param_2;
                lVar1 = *(long *)(param_2 + 8);
                *plVar6 = (long)(plVar6 + 2);
                plVar6[2] = lVar9;
                plVar6[3] = lVar1;
                *(undefined4 *)(plVar6 + 1) = 1;
              }
              goto LAB_00223dfc;
            }
            if (param_2 != (QRegion *)0x0) {
              puVar7 = operator_new(0x40);
              *puVar7 = (QMatrix *)(puVar7 + 2);
              *(undefined4 *)(puVar7 + 1) = 1;
              QMatrix::QMatrix((QMatrix *)(puVar7 + 2),(QMatrix *)param_2);
              goto LAB_00223f74;
            }
            puVar8 = operator_new(0x40);
            *puVar8 = (QMatrix *)(puVar8 + 2);
            *(undefined4 *)(puVar8 + 1) = 1;
            QMatrix::QMatrix((QMatrix *)(puVar8 + 2));
          }
          goto LAB_00223f98;
        }
        if (uVar4 == 0x4a) {
          if (param_2 == (QRegion *)0x0) {
            QCursor::QCursor((QCursor *)param_1);
          }
          else {
            QCursor::QCursor((QCursor *)param_1,(QCursor *)param_2);
          }
        }
        else {
          if (uVar4 < 0x4b) {
            if (param_2 != (QRegion *)0x0) {
              puVar7 = operator_new(0x30);
              *puVar7 = (QPixmap *)(puVar7 + 2);
              *(undefined4 *)(puVar7 + 1) = 1;
              QPixmap::QPixmap((QPixmap *)(puVar7 + 2),(QPixmap *)param_2);
              puVar7[2] = &PTR__QBitmap_00487be0;
              goto LAB_00223f74;
            }
            puVar8 = operator_new(0x30);
            *puVar8 = (QBitmap *)(puVar8 + 2);
            *(undefined4 *)(puVar8 + 1) = 1;
            QBitmap::QBitmap((QBitmap *)(puVar8 + 2));
            goto LAB_00223f98;
          }
          if (param_2 == (QRegion *)0x0) {
            QKeySequence::QKeySequence((QKeySequence *)param_1);
          }
          else {
            QKeySequence::QKeySequence((QKeySequence *)param_1,(QKeySequence *)param_2);
          }
        }
      }
LAB_00224018:
      QVar5 = (QRegion)((byte)param_1[0xb] & 0xbf);
      goto LAB_00223fa4;
    }
    if (uVar4 == 0x54) {
      if (param_2 == (QRegion *)0x0) {
        plVar6 = operator_new(0x20);
        *plVar6 = (long)plVar6 + 0xc;
        lVar9 = 1;
        goto LAB_00224388;
      }
LAB_00224358:
      plVar6 = operator_new(0x20);
      *plVar6 = (long)plVar6 + 0xc;
      *(undefined4 *)(plVar6 + 1) = 1;
      uVar2 = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)((long)plVar6 + 0xc) = *(undefined8 *)param_2;
      *(undefined8 *)((long)plVar6 + 0x14) = uVar2;
    }
    else if (uVar4 < 0x55) {
      if (uVar4 == 0x52) {
        if (param_2 == (QRegion *)0x0) {
          *(undefined8 *)param_1 = 0;
        }
        else {
          *(undefined8 *)param_1 = *(undefined8 *)param_2;
        }
        param_1[0xb] = (QRegion)((byte)param_1[0xb] & 0xbf);
        param_1[0xb] = (QRegion)((byte)param_1[0xb] & 0x7f | (param_2 == (QRegion *)0x0) << 7);
        return;
      }
      if (uVar4 < 0x53) {
        if (param_2 != (QRegion *)0x0) {
          puVar7 = operator_new(0x50);
          puVar8 = (undefined8 *)((long)puVar7 + 0xc);
          __n = 0x44;
          *puVar7 = puVar8;
          *(undefined4 *)(puVar7 + 1) = 1;
          goto LAB_00224270;
        }
        plVar6 = operator_new(0x50);
        *plVar6 = (long)plVar6 + 0xc;
        plVar6[1] = 0x3f80000000000001;
        plVar6[2] = 0;
        plVar6[3] = 0;
        plVar6[4] = 0x3f800000;
        plVar6[5] = 0;
        plVar6[6] = 0x3f80000000000000;
        plVar6[7] = 0;
        plVar6[8] = 0;
        plVar6[9] = 0x3f800000;
      }
      else if (param_2 == (QRegion *)0x0) {
        plVar6 = operator_new(0x18);
        *plVar6 = (long)plVar6 + 0xc;
        plVar6[1] = 1;
        plVar6[2] = 0;
      }
      else {
        plVar6 = operator_new(0x18);
        *(undefined4 *)(plVar6 + 1) = 1;
        *(undefined8 *)((long)plVar6 + 0xc) = *(undefined8 *)param_2;
        uVar3 = *(undefined4 *)(param_2 + 8);
        *plVar6 = (long)plVar6 + 0xc;
        *(undefined4 *)((long)plVar6 + 0x14) = uVar3;
      }
    }
    else {
      if (uVar4 == 0x56) {
        if (param_2 == (QRegion *)0x0) {
LAB_002243c0:
          *(undefined8 **)param_1 = &QArrayData::shared_null;
        }
        else {
          FUN_001fb070();
        }
        goto LAB_00224018;
      }
      if (0x55 < uVar4) {
        if (uVar4 == 0x79) goto LAB_00223d78;
        goto LAB_00223d98;
      }
      if (param_2 != (QRegion *)0x0) goto LAB_00224358;
      plVar6 = operator_new(0x20);
      *plVar6 = (long)plVar6 + 0xc;
      lVar9 = 0x3f80000000000001;
LAB_00224388:
      plVar6[1] = lVar9;
      plVar6[2] = 0;
      *(undefined4 *)(plVar6 + 3) = 0;
    }
LAB_00223dfc:
    *(long **)param_1 = plVar6;
  }
LAB_00223f9c:
  QVar5 = (QRegion)((byte)param_1[0xb] | 0x40);
LAB_00223fa4:
  param_1[0xb] = QVar5;
  local_30[0xb] = (QRegion)((byte)local_30[0xb] & 0x7f | (local_28 == (QRegion *)0x0) << 7);
  return;
}

