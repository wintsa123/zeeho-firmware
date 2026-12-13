// 功能：功能未能确认；可见对 status、QQuickPixmap::isError 的调用。
// rea decompile_all
// name: QQuickSpriteEngine::assembledImage
// address: 0x3855d4
// body: available
// range: 0x3855d4-0x385e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickSpriteEngine::assembledImage(int) */

void QQuickSpriteEngine::assembledImage(int param_1)

{
  QQuickSpriteEngine *pQVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  QQuickSpriteEngine *this;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  long *plVar13;
  int in_w1;
  char *pcVar14;
  int iVar15;
  int iVar16;
  QImage *in_x8;
  int iVar17;
  uint uVar18;
  int iVar19;
  QImage *this_00;
  int iVar20;
  QObject *pQVar21;
  long lVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  long *local_90;
  int local_80;
  int local_7c;
  long local_78;
  QDebug aQStack_70 [8];
  undefined8 local_68;
  undefined8 local_60;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  QTextStream *local_40 [3];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *pcStack_8;
  
  this = (QQuickSpriteEngine *)(ulong)(uint)param_1;
  iVar5 = status(this);
  if ((this[0x6a] == (QQuickSpriteEngine)0x0) && (iVar5 == 2)) {
    puVar10 = (undefined8 *)FUN_00229d14(this + 0x60);
    puVar11 = (undefined8 *)FUN_00229d28(this + 0x60);
    for (; puVar10 != puVar11; puVar10 = puVar10 + 1) {
      pQVar21 = (QObject *)*puVar10;
      cVar4 = QQuickPixmap::isError((QQuickPixmap *)(pQVar21 + 0x88));
      if (cVar4 != '\0') {
        QtQml::qmlWarning(pQVar21);
        QQuickPixmap::error();
        FUN_00229ea8((QQmlInfo *)&local_20,local_40);
        FUN_0021a56c(local_40);
        QQmlInfo::~QQmlInfo((QQmlInfo *)&local_20);
      }
    }
    this[0x6a] = (QQuickSpriteEngine)0x1;
  }
  else if (iVar5 == 1) {
    *(undefined8 *)(this + 0x50) = 0;
    pQVar1 = this + 0x60;
    this_00 = (QImage *)&local_20;
    puVar10 = (undefined8 *)FUN_00229d14(pQVar1);
    puVar11 = (undefined8 *)FUN_00229d28(pQVar1);
    iVar20 = 0;
    iVar5 = 0;
    dVar25 = 1.0;
    for (; puVar11 != puVar10; puVar10 = puVar10 + 1) {
      pQVar21 = (QObject *)*puVar10;
      if (*(int *)(this + 0x50) < *(int *)(pQVar21 + 0x54)) {
        *(int *)(this + 0x50) = *(int *)(pQVar21 + 0x54);
      }
      QQuickPixmap::image();
      local_7c = *(int *)(pQVar21 + 0x4c);
      local_80 = *(int *)(pQVar21 + 0x50);
      uVar12 = QImage::size();
      if (((int)uVar12 - local_80 < 0) || ((int)((ulong)uVar12 >> 0x20) - local_7c < 0)) {
        QtQml::qmlWarning(pQVar21);
        local_40[0][0x20] = (QTextStream)0x0;
        plVar13 = (long *)FUN_00229d88(local_40,"SpriteEngine: Invalid frame size ");
        local_78 = *plVar13;
        *(int *)(local_78 + 0x18) = *(int *)(local_78 + 0x18) + 1;
        ::operator<<(aQStack_70,(QDebug *)&local_78,&local_80);
        plVar13 = (long *)FUN_00229d88(aQStack_70,". It\'s bigger than image size ");
        local_60 = *plVar13;
        *(int *)(local_60 + 0x18) = *(int *)(local_60 + 0x18) + 1;
        local_68 = QImage::size();
        ::operator<<((QDebug *)&local_50,(QDebug *)&local_60);
        FUN_00229d88((QDebug *)&local_50,".");
        QDebug::~QDebug((QDebug *)&local_50);
        QDebug::~QDebug((QDebug *)&local_60);
        QDebug::~QDebug(aQStack_70);
        QDebug::~QDebug((QDebug *)&local_78);
LAB_00385948:
        QQmlInfo::~QQmlInfo((QQmlInfo *)local_40);
        QImage::QImage(in_x8);
        goto LAB_00385954;
      }
      if (*(int *)(pQVar21 + 0x50) == 0) {
        iVar6 = QImage::width();
        iVar8 = 0;
        if (*(int *)(pQVar21 + 0x54) != 0) {
          iVar8 = iVar6 / *(int *)(pQVar21 + 0x54);
        }
        *(int *)(pQVar21 + 0x50) = iVar8;
      }
      if (*(int *)(pQVar21 + 0x4c) == 0) {
        uVar7 = QImage::height();
        *(undefined4 *)(pQVar21 + 0x4c) = uVar7;
      }
      iVar8 = *(int *)(pQVar21 + 0x50);
      iVar6 = iVar8 * *(int *)(pQVar21 + 0x54);
      dVar23 = *(double *)(pQVar21 + 0x80);
      if (*(double *)(pQVar21 + 0x80) <= dVar25) {
        dVar23 = dVar25;
      }
      dVar25 = dVar23;
      if (in_w1 < iVar6) {
        iVar6 = 0;
        if (iVar8 != 0) {
          iVar6 = in_w1 / iVar8;
        }
        iVar9 = 0;
        if (iVar6 != 0) {
          iVar9 = (iVar6 + *(int *)(pQVar21 + 0x54) + -1) / iVar6;
        }
        iVar16 = *(int *)(pQVar21 + 0x4c) * iVar9;
        iVar5 = iVar5 + iVar16;
        if (in_w1 < iVar5) {
          if (in_w1 < iVar16) {
            QtQml::qmlWarning(pQVar21);
            pcVar14 = "SpriteEngine: Animation too large to fit in one texture:";
          }
          else {
            QtQml::qmlWarning(pQVar21);
            pcVar14 = 
            "SpriteEngine: Animations too large to fit in one texture, pushed over the edge by:";
          }
          FUN_00229d88((QQmlInfo *)local_40,pcVar14);
          QUrl::QUrl((QUrl *)&local_60,(QUrl *)(pQVar21 + 0x40));
          QUrl::toLocalFile();
          FUN_00229ea8((QQmlInfo *)local_40,&local_50);
          FUN_0021a56c(&local_50);
          QUrl::~QUrl((QUrl *)&local_60);
          QQmlInfo::~QQmlInfo((QQmlInfo *)local_40);
          QtQml::qmlWarning(pQVar21);
          FUN_00229d88((QQmlInfo *)local_40,"SpriteEngine: Your texture max size today is ");
          QTextStream::operator<<(local_40[0],in_w1);
          FUN_00229d54((QQmlInfo *)local_40);
          goto LAB_00385948;
        }
        if (iVar20 < iVar6 * iVar8) {
          iVar20 = iVar6 * iVar8;
        }
        iVar8 = *(int *)(this + 0x54);
        *(int *)(pQVar21 + 0x2c) = iVar9;
        iVar8 = iVar8 + iVar9;
      }
      else {
        iVar5 = iVar5 + *(int *)(pQVar21 + 0x4c);
        if (iVar20 < iVar6) {
          iVar20 = iVar6;
        }
        iVar8 = *(int *)(this + 0x54) + 1;
      }
      *(int *)(this + 0x54) = iVar8;
      QImage::~QImage(this_00);
    }
    this_00 = (QImage *)local_40;
    if (iVar5 <= in_w1) {
      QImage::QImage(this_00,(int)((double)iVar20 * dVar25),(int)((double)iVar5 * dVar25),6);
      QImage::setDevicePixelRatio(dVar25);
      QImage::fill((uint)this_00);
      QPainter::QPainter((QPainter *)&local_68,(QPaintDevice *)this_00);
      local_90 = (long *)FUN_00229d14(pQVar1);
      plVar13 = (long *)FUN_00229d28(pQVar1);
      uVar18 = 0;
      for (; local_90 != plVar13; local_90 = local_90 + 1) {
        lVar22 = *local_90;
        QQuickPixmap::image();
        iVar5 = *(int *)(lVar22 + 0x4c);
        iVar8 = *(int *)(lVar22 + 0x50);
        iVar9 = QImage::height();
        dVar25 = (double)FUN_00297554((QImage *)&local_20);
        iVar6 = QImage::width();
        dVar23 = (double)FUN_00297554((QImage *)&local_20);
        iVar16 = (int)((double)iVar6 / dVar23);
        iVar6 = *(int *)(lVar22 + 0x58);
        if ((int)((double)iVar9 / dVar25) == iVar5 && iVar16 < in_w1) {
          local_60 = (ulong)uVar18 << 0x20;
          local_58 = iVar8 * *(int *)(lVar22 + 0x54) + -1;
          local_54 = (uVar18 + iVar5) - 1;
          dVar25 = (double)FUN_00297554((QImage *)&local_20);
          iVar9 = *(int *)(lVar22 + 0x54);
          dVar23 = (double)FUN_00297554((QImage *)&local_20);
          dVar24 = (double)FUN_00297554((QImage *)&local_20);
          local_4c = 0;
          local_48 = (int)((double)(iVar8 * iVar9) * dVar23) + (int)((double)iVar6 * dVar25) + -1;
          local_44 = (int)((double)iVar5 * dVar24) + -1;
          local_50 = (int)((double)iVar6 * dVar25);
          FUN_0038876c((QPainter *)&local_68,&local_60,(QImage *)&local_20,&local_50,0);
          *(uint *)(lVar22 + 0x34) = uVar18;
          *(undefined4 *)(lVar22 + 0x38) = 0;
          uVar18 = uVar18 + iVar5;
        }
        else {
          iVar9 = 0;
          if (iVar8 != 0) {
            iVar9 = iVar20 / iVar8;
          }
          iVar17 = *(int *)(lVar22 + 0x54);
          iVar2 = *(int *)(lVar22 + 0x5c);
          *(int *)(lVar22 + 0x30) = iVar9;
          *(uint *)(lVar22 + 0x34) = uVar18;
          iVar9 = 0;
          for (; 0 < iVar17; iVar17 = iVar17 - iVar3) {
            iVar15 = iVar20 - iVar9;
            iVar19 = iVar15 + iVar6;
            local_54 = (uVar18 + iVar5) - 1;
            if (iVar16 < iVar19) {
              iVar19 = iVar16 - iVar6;
              local_60 = CONCAT44(uVar18,iVar9);
              iVar9 = iVar9 + iVar19;
              iVar3 = 0;
              if (iVar8 != 0) {
                iVar3 = iVar19 / iVar8;
              }
              local_58 = iVar9 + -1;
              dVar25 = (double)FUN_00297554((QImage *)&local_20);
              iVar15 = (int)(dVar25 * (double)iVar6);
              dVar25 = (double)FUN_00297554((QImage *)&local_20);
              iVar6 = (int)((double)iVar2 * dVar25);
              dVar25 = (double)FUN_00297554((QImage *)&local_20);
              dVar23 = (double)FUN_00297554((QImage *)&local_20);
              local_48 = (int)((double)iVar19 * dVar25) + iVar15 + -1;
              local_44 = (int)((double)iVar5 * dVar23) + iVar6 + -1;
              local_50 = iVar15;
              local_4c = iVar6;
              FUN_0038876c((QPainter *)&local_68,&local_60,(QImage *)&local_20,&local_50,0);
              iVar6 = 0;
              iVar2 = iVar2 + iVar5;
            }
            else {
              iVar3 = 0;
              if (iVar8 != 0) {
                iVar3 = iVar15 / iVar8;
              }
              local_60 = CONCAT44(uVar18,iVar9);
              local_58 = iVar20 + -1;
              dVar25 = (double)FUN_00297554((QImage *)&local_20);
              iVar6 = (int)(dVar25 * (double)iVar6);
              dVar25 = (double)FUN_00297554((QImage *)&local_20);
              iVar9 = (int)((double)iVar2 * dVar25);
              dVar25 = (double)FUN_00297554((QImage *)&local_20);
              dVar23 = (double)FUN_00297554((QImage *)&local_20);
              local_48 = (int)((double)iVar15 * dVar25) + iVar6 + -1;
              local_44 = (int)((double)iVar5 * dVar23) + iVar9 + -1;
              local_50 = iVar6;
              local_4c = iVar9;
              FUN_0038876c((QPainter *)&local_68,&local_60,(QImage *)&local_20,&local_50,0);
              if (iVar19 == iVar16) {
                iVar2 = iVar2 + iVar5;
                iVar19 = 0;
              }
              iVar9 = 0;
              uVar18 = uVar18 + iVar5;
              iVar6 = iVar19;
            }
          }
          if (iVar9 != 0) {
            uVar18 = uVar18 + iVar5;
          }
        }
        QImage::~QImage((QImage *)&local_20);
      }
      this[0x68] = (QQuickSpriteEngine)0x0;
      this[0x69] = (QQuickSpriteEngine)0x1;
      QPaintDevice::QPaintDevice((QPaintDevice *)in_x8);
      *(code **)in_x8 = QVariant::QVariant;
      *(undefined8 *)(in_x8 + 0x18) = local_28;
      local_28 = 0;
      QPainter::~QPainter((QPainter *)&local_68);
LAB_00385954:
      QImage::~QImage(this_00);
      return;
    }
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    pcStack_8 = "default";
    QMessageLogger::warning();
    FUN_00229d88(this_00,"SpriteEngine: Too many animations to fit in one texture...");
    QDebug::~QDebug((QDebug *)this_00);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    pcStack_8 = "default";
    QMessageLogger::warning();
    puVar10 = (undefined8 *)FUN_00229d88(this_00,"SpriteEngine: Your texture max size today is ");
    QTextStream::operator<<((QTextStream *)*puVar10,in_w1);
    FUN_00229d54(puVar10);
    QDebug::~QDebug((QDebug *)this_00);
  }
  QImage::QImage(in_x8);
  return;
}

