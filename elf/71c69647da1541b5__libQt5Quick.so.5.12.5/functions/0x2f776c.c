// 功能：调用 QQuickText::truncatedChanged 处理状态变化。
// rea decompile_all
// name: QQuickTextPrivate::setupTextLayout
// address: 0x2f776c
// body: available
// range: 0x2f776c-0x2f8def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextPrivate::setupTextLayout(double*) */

undefined1  [16] QQuickTextPrivate::setupTextLayout(double *param_1)

{
  QTextOption *pQVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined *puVar6;
  QTextOption QVar7;
  bool bVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  byte bVar12;
  short sVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  uint uVar24;
  uint uVar25;
  QTextOption *pQVar26;
  ulong uVar27;
  double *in_x1;
  QQuickItem *this;
  uint uVar28;
  QTextLayout *pQVar29;
  QFont *pQVar30;
  int iVar31;
  double dVar32;
  double dVar33;
  undefined8 uVar34;
  undefined8 *puVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double in_d1;
  double in_d2;
  double dVar40;
  double in_d3;
  double dVar41;
  undefined1 auVar42 [16];
  int local_174;
  uint local_15c;
  int local_150;
  int local_14c;
  uint local_148;
  uint local_144;
  uint local_138;
  int local_134;
  int local_130;
  int local_12c;
  undefined *local_100;
  double local_f8;
  undefined8 *local_f0;
  int local_e8 [2];
  QFont aQStack_e0 [16];
  undefined1 local_d0 [16];
  QTextOption local_c0;
  byte local_bf;
  undefined8 *local_a0;
  double local_98;
  double local_90;
  double local_88;
  undefined1 local_80 [8];
  undefined8 local_78;
  double local_70;
  double local_68;
  undefined8 *local_60;
  double dStack_58;
  undefined1 local_40 [32];
  undefined1 local_20 [32];
  
  this = (QQuickItem *)param_1[1];
  if (*(int *)((long)param_1 + 0x1dc) == 3) {
    local_144 = 0;
  }
  else {
    local_144 = QQuickItem::widthValid(this);
    local_144 = local_144 & 0xff;
  }
  if ((*(int *)((long)param_1 + 0x1dc) == 1) &&
     (cVar9 = QQuickItem::widthValid(this), cVar9 != '\0')) {
    uVar14 = QQuickItem::heightValid(this);
    uVar28 = uVar14 & 0xff;
    if ((uVar14 & 0xff) == 0) {
      uVar28 = *(byte *)(param_1 + 0x41) & 1;
    }
  }
  else {
    uVar28 = 0;
  }
  if (((-1 < *(char *)(param_1 + 0x41)) ||
      (((*(byte *)((long)param_1 + 0x209) & 1) != 0 &&
       ((*(byte *)((long)param_1 + 0x209) >> 1 & 1) != 0)))) &&
     (((local_144 != 0 &&
       (dVar32 = (double)availableWidth((QQuickTextPrivate *)param_1), dVar32 <= 0.0)) ||
      (((uVar28 != 0 && (cVar9 = QQuickItem::heightValid(this), cVar9 != '\0')) &&
       (dVar32 = (double)availableHeight((QQuickTextPrivate *)param_1), dVar32 <= 0.0)))))) {
    cVar9 = QQuickItem::widthValid(this);
    bVar8 = false;
    if (cVar9 != '\0') {
      dVar32 = (double)availableWidth((QQuickTextPrivate *)param_1);
      bVar8 = dVar32 <= 0.0;
    }
    *(byte *)(param_1 + 0x41) =
         *(byte *)(param_1 + 0x41) & 0xe0 | *(byte *)(param_1 + 0x41) & 0xf | bVar8 << 4;
    cVar9 = QQuickItem::heightValid(this);
    bVar8 = false;
    if (cVar9 != '\0') {
      dVar32 = (double)availableHeight((QQuickTextPrivate *)param_1);
      bVar8 = dVar32 <= 0.0;
    }
    *(byte *)(param_1 + 0x41) =
         *(byte *)(param_1 + 0x41) & 0xc0 | *(byte *)(param_1 + 0x41) & 0x1f | bVar8 << 5;
    if ((*(byte *)((long)param_1 + 0x209) >> 2 & 1) == 0) {
      *(byte *)((long)param_1 + 0x209) = *(byte *)((long)param_1 + 0x209) | 4;
      QQuickText::truncatedChanged((QQuickText *)this);
    }
    if (*(int *)((long)param_1 + 0x1d4) != 0) {
      *(undefined4 *)((long)param_1 + 0x1d4) = 0;
      QQuickText::lineCountChanged((QQuickText *)this);
    }
    dVar32 = (double)QQuickItem::width(this);
    if (dVar32 < 0.0) {
      dVar32 = -dVar32;
    }
    if (dVar32 <= 1e-12) {
      local_20._0_8_ = &QArrayData::shared_null;
      QTextLayout::setText((QString *)(param_1 + 0x35));
      FUN_0021a56c((QFont *)local_20);
      *(byte *)((long)param_1 + 0x209) = *(byte *)((long)param_1 + 0x209) | 0x40;
    }
    QFontMetricsF::QFontMetricsF((QFontMetricsF *)local_20,(QFont *)(param_1 + 0x30));
    iVar15 = FUN_002fc1dc(param_1);
    if (iVar15 == 1) {
      dVar32 = (double)FUN_002fc1a4(param_1);
    }
    else {
      dVar33 = (double)QFontMetricsF::height();
      dVar32 = (double)FUN_002fc1a4(param_1);
      dVar32 = (double)(int)(double)(long)dVar33 * dVar32;
    }
    dVar33 = (double)QFontMetricsF::ascent();
    local_80 = (undefined1  [8])0x0;
    local_78 = 0.0;
    local_70 = 0.0;
    *in_x1 = dVar33;
    local_68 = dVar32;
    QFontMetricsF::~QFontMetricsF((QFontMetricsF *)local_20);
    goto LAB_002f7e50;
  }
  bVar8 = *(int *)((long)param_1 + 500) != 1;
  if (((ulong)param_1[0x2e] & 0xfffffffffffffffc) != 0) {
    FUN_002fc308(((ulong)param_1[0x2e] & 0xfffffffffffffffc) + 0x78);
  }
  pQVar1 = (QTextOption *)(param_1 + 0x35);
  QTextLayout::setCacheEnabled(SUB81(pQVar1,0));
  pQVar26 = (QTextOption *)QTextLayout::textOption();
  QTextOption::QTextOption(&local_c0,pQVar26);
  QVar7 = local_c0;
  uVar14 = QQuickText::effectiveHAlign((QQuickText *)this);
  if (((uVar14 != (byte)QVar7) || ((local_bf & 0xf) != *(uint *)((long)param_1 + 0x1ec))) ||
     (bVar8 != (bool)(local_bf >> 4 & 1))) {
    local_c0 = (QTextOption)QQuickText::effectiveHAlign((QQuickText *)this);
    local_bf = local_bf & 0xe0 | (byte)*(undefined4 *)((long)param_1 + 0x1ec) & 0xf | bVar8 << 4;
    QTextLayout::setTextOption(pQVar1);
  }
  QTextLayout::font();
  cVar9 = QFont::operator!=((QFont *)local_20,(QFont *)(param_1 + 0x30));
  QFont::~QFont((QFont *)local_20);
  if (cVar9 != '\0') {
    QTextLayout::setFont((QFont *)pQVar1);
  }
  cVar9 = QQuickItem::widthValid(this);
  if (((cVar9 == '\0') && ((*(byte *)((long)param_1 + 0x209) & 1) == 0)) ||
     (dVar32 = (double)QQuickItem::width(this), dVar32 <= 0.0)) {
    dVar32 = 3.4028234663852886e+38;
  }
  else {
    dVar32 = (double)QQuickItem::width(this);
  }
  param_1[0x38] = dVar32;
  cVar9 = QQuickItem::heightValid(this);
  if (cVar9 == '\0') {
    dVar32 = 3.4028234663852886e+38;
  }
  else {
    dVar32 = (double)availableHeight((QQuickTextPrivate *)param_1);
  }
  cVar9 = isLineLaidOutConnected((QQuickTextPrivate *)param_1);
  bVar3 = *(byte *)((long)param_1 + 0x209);
  if (*(int *)((long)param_1 + 0x1ec) == 0) {
    uVar14 = 0;
  }
  else {
    uVar14 = QQuickItem::widthValid(this);
    uVar14 = uVar14 & 0xff;
  }
  uVar27 = FUN_002fc1f8(param_1);
  if ((uVar27 & 1) == 0) {
    local_148 = 0;
  }
  else {
    local_148 = QQuickItem::widthValid(this);
    local_148 = local_148 & 0xff;
  }
  uVar27 = FUN_002fc1f8(param_1);
  if ((uVar27 & 2) == 0) {
LAB_002f79a4:
    uVar25 = 0;
  }
  else {
    uVar21 = QQuickItem::heightValid(this);
    uVar25 = uVar21 & 0xff;
    if ((uVar21 & 0xff) == 0) {
      if (((ulong)param_1[0x41] & 1) == 0) goto LAB_002f79a4;
      uVar25 = uVar14;
    }
  }
  iVar15 = QFont::pixelSize();
  QTextLayout::text();
  if (iVar15 == -1) {
    local_130 = QFont::pointSize();
  }
  else {
    local_130 = QFont::pixelSize();
  }
  iVar16 = FUN_002fc1f8(param_1);
  local_14c = local_130;
  if (iVar16 == 0) goto LAB_002f7a0c;
  uVar27 = (ulong)param_1[0x2e] & 0xfffffffffffffffc;
  if (iVar15 == -1) {
    if (uVar27 == 0) goto LAB_002f7f18;
    iVar16 = *(int *)(uVar27 + 0x54);
  }
  else if (uVar27 == 0) {
LAB_002f7f18:
    iVar16 = 0xc;
  }
  else {
    iVar16 = *(int *)(uVar27 + 0x50);
  }
  if (iVar16 < local_130) {
    local_14c = iVar16;
  }
LAB_002f7a0c:
  dVar33 = (double)availableWidth((QQuickTextPrivate *)param_1);
  if (0.0 < dVar33) {
    uVar21 = 0;
  }
  else {
    uVar21 = local_144 | uVar14;
    if ((local_144 | uVar14) == 0) {
      uVar21 = local_148;
    }
  }
  *(byte *)(param_1 + 0x41) =
       *(byte *)(param_1 + 0x41) & 0xe0 |
       *(byte *)(param_1 + 0x41) & 0xf | (byte)((uVar21 & 1) << 4);
  dVar33 = (double)availableHeight((QQuickTextPrivate *)param_1);
  uVar21 = uVar28 | uVar25;
  local_a0 = (undefined8 *)0x0;
  local_98 = 0.0;
  local_90 = 0.0;
  local_88 = 0.0;
  if (0.0 < dVar33) {
    uVar21 = 0;
  }
  *(byte *)(param_1 + 0x41) =
       *(byte *)(param_1 + 0x41) & 0xc0 |
       *(byte *)(param_1 + 0x41) & 0x1f | (byte)((uVar21 & 1) << 5);
  QFont::QFont(aQStack_e0,(QFont *)(param_1 + 0x30));
  local_174 = 0;
  local_150 = 0;
  local_f0 = &QArrayData::shared_null;
  local_12c = *(int *)(param_1 + 0x3b);
  bVar5 = 1;
  bVar12 = 0;
  local_f8 = 0.0;
  iVar16 = local_130;
  do {
    QTextLayout::beginLayout();
    *(byte *)((long)param_1 + 0x209) = *(byte *)((long)param_1 + 0x209) & 0xfb;
    iVar17 = FUN_002fc1c0(param_1);
    local_f8 = 0.0;
    local_d0._0_8_ = 0.0;
    local_a0 = (undefined8 *)0x0;
    local_98 = 0.0;
    local_90 = 0.0;
    local_88 = 0.0;
    auVar42 = QTextLayout::createLine();
    dVar33 = 0.0;
    iVar31 = 1;
    local_15c = 0;
    local_134 = 1;
    _local_80 = auVar42;
    while( true ) {
      if (cVar9 == '\0') {
        setLineGeometry((QQuickTextPrivate *)param_1,(QTextLine *)local_80,param_1[0x38],
                        (double *)local_d0);
        dVar37 = in_d1;
        dVar40 = in_d2;
        dVar41 = in_d3;
      }
      else {
        setupCustomLineGeometry
                  ((QQuickTextPrivate *)param_1,(QTextLine *)local_80,(double *)local_d0,0);
        dVar37 = in_d1;
        dVar40 = in_d2;
        dVar41 = in_d3;
      }
      uVar34 = QTextLine::naturalTextRect();
      local_20._0_8_ = uVar34;
      local_20._8_8_ = dVar37;
      puVar35 = (undefined8 *)QRectF::operator|((QRectF *)&local_a0,(QRectF *)local_20);
      iVar18 = (int)pQVar1;
      in_d1 = dVar37;
      in_d2 = dVar40;
      in_d3 = dVar41;
      local_138 = uVar28;
      local_60 = puVar35;
      dStack_58 = dVar37;
      if (((uVar28 != 0) && (dVar32 < (double)local_d0._0_8_)) && (iVar31 != 1)) {
        *(byte *)(param_1 + 0x41) = *(byte *)(param_1 + 0x41) | 0x20;
        if (local_12c == -1) {
          iVar31 = iVar31 + -1;
          *(byte *)((long)param_1 + 0x209) = *(byte *)((long)param_1 + 0x209) | 4;
          local_20._0_16_ = QTextLayout::lineAt(iVar18);
          iVar19 = QTextLine::textStart();
          sVar13 = FUN_002fc108(&local_100,iVar19 + -1);
          if (sVar13 == 0x2028) {
            dVar36 = (double)QTextLine::width();
          }
          else {
            dVar36 = (double)QTextLine::width();
          }
          elidedText(dVar36,(QTextLine *)param_1,(QTextLine *)local_20);
          puVar35 = local_f0;
          local_f0 = (undefined8 *)local_40._0_8_;
          local_40._0_8_ = puVar35;
          FUN_0021a56c(local_40);
          local_150 = QTextLine::textStart();
          in_d1 = dVar37;
          uVar21 = uVar28;
          local_f8 = dVar33;
        }
        else {
          uVar21 = 0;
        }
        goto LAB_002f7c3c;
      }
      local_20._0_16_ = _local_80;
      auVar42 = QTextLayout::createLine();
      _local_80 = auVar42;
      if (auVar42._8_8_ == 0) {
        local_138 = local_144 & iVar31 == 1;
        if (local_138 == 0) goto LAB_002f7f98;
        dVar33 = (double)QTextLine::naturalTextWidth();
        dVar36 = (double)QTextLine::width();
        if (dVar33 <= dVar36) goto LAB_002f7f98;
        *(byte *)(param_1 + 0x41) = *(byte *)(param_1 + 0x41) | 0x10;
        if (local_12c == -1) {
          uVar2 = *(undefined4 *)((long)param_1 + 0x1dc);
          dVar33 = param_1[0x35];
          *(byte *)((long)param_1 + 0x209) = *(byte *)((long)param_1 + 0x209) | 4;
          dVar37 = (double)QTextLine::width();
          local_e8[0] = (int)(dVar37 * 64.0);
          uVar22 = QTextLine::textStart();
          uVar23 = QTextLine::textLength();
          QTextEngine::elidedText(local_40,dVar33,uVar2,local_e8,0,uVar22,uVar23);
          puVar35 = local_f0;
          local_f0 = (undefined8 *)local_40._0_8_;
          local_40._0_8_ = puVar35;
          FUN_0021a56c(local_40);
          local_150 = QTextLine::textStart();
          local_174 = QTextLine::textLength();
          local_174 = local_174 + local_150;
        }
        uVar21 = 0;
        iVar31 = 1;
        goto LAB_002f7c3c;
      }
      iVar19 = QTextLine::textStart();
      sVar13 = FUN_002fc108(&local_100,iVar19 + -1);
      dVar33 = local_f8;
      uVar21 = (uint)(sVar13 != 0x2028);
      uVar24 = local_15c | uVar21;
      if (sVar13 == 0x2028) {
        local_134 = local_134 + 1;
      }
      if (iVar31 == iVar17) break;
      iVar31 = iVar31 + 1;
      local_f8 = (double)local_d0._0_8_;
      local_15c = uVar24;
      local_a0 = puVar35;
      local_98 = dVar37;
      local_90 = dVar40;
      local_88 = dVar41;
    }
    *(byte *)((long)param_1 + 0x209) = *(byte *)((long)param_1 + 0x209) | 4;
    bVar4 = *(byte *)(param_1 + 0x41);
    *(byte *)(param_1 + 0x41) =
         bVar4 & 0xc0 | bVar4 & 0x1f | (byte)((local_15c | uVar21 | bVar4 >> 5 & 1) << 5);
    local_15c = uVar24;
    if (uVar28 == 0) {
LAB_002f7f98:
      uVar21 = 0;
      local_138 = 0;
      local_f8 = (double)local_d0._0_8_;
      local_a0 = puVar35;
      local_98 = dVar37;
      local_90 = dVar40;
      local_88 = dVar41;
    }
    else {
      if (local_12c == -1) {
        if (sVar13 == 0x2028) {
          dVar33 = (double)QTextLine::width();
        }
        else {
          dVar33 = (double)QTextLine::width();
        }
        elidedText(dVar33,(QTextLine *)param_1,(QTextLine *)local_20);
        puVar35 = local_f0;
        local_f0 = (undefined8 *)local_40._0_8_;
        local_40._0_8_ = puVar35;
        FUN_0021a56c(local_40);
        local_150 = QTextLine::textStart();
      }
      uVar21 = 0;
    }
LAB_002f7c3c:
    bVar4 = *(byte *)(param_1 + 0x41);
    *(byte *)(param_1 + 0x41) =
         bVar4 & 0xe0 | bVar4 & 0xf | (byte)((local_15c | bVar4 >> 4 & 1) << 4);
    if (bVar5 == 0) {
      if (bVar12 == 0) {
        QTextLayout::endLayout();
        dVar33 = dVar32;
      }
      else {
        auVar42 = _local_80;
        if (local_78 != 0.0) {
          iVar19 = QTextLayout::lineCount();
          auVar42 = _local_80;
          for (; iVar19 < iVar17; iVar19 = iVar19 + 1) {
            _local_80 = auVar42;
            auVar42 = QTextLayout::createLine();
            if (auVar42._8_8_ == 0) break;
            _local_80 = auVar42;
            setLineGeometry((QQuickTextPrivate *)param_1,(QTextLine *)local_80,param_1[0x38],
                            (double *)local_d0);
            auVar42 = _local_80;
          }
        }
        _local_80 = auVar42;
        QTextLayout::endLayout();
        bVar12 = *(byte *)(param_1 + 0x41);
        *(byte *)(param_1 + 0x41) = bVar12 | 0x40;
        dVar33 = (double)QQuickText::topPadding((QQuickText *)this);
        dVar33 = dVar33 + (double)local_d0._0_8_;
        dVar37 = (double)QQuickText::bottomPadding((QQuickText *)this);
        QQuickItem::setImplicitHeight(this,dVar33 + dVar37);
        *(byte *)(param_1 + 0x41) =
             *(byte *)(param_1 + 0x41) & 0x80 |
             *(byte *)(param_1 + 0x41) & 0x3f | (bVar12 >> 6 & 1) << 6;
        if (*(int *)((long)param_1 + 0x1dc) == 1) {
          cVar10 = QQuickItem::widthValid(this);
          if (cVar10 == '\0') goto LAB_002f867c;
          uVar25 = QQuickItem::heightValid(this);
          uVar28 = uVar25 & 0xff;
          if ((uVar25 & 0xff) == 0) {
            uVar28 = *(byte *)(param_1 + 0x41) & 1;
          }
        }
        else {
LAB_002f867c:
          uVar28 = 0;
        }
        uVar27 = FUN_002fc1f8(param_1);
        if ((uVar27 & 2) == 0) {
LAB_002f8690:
          uVar25 = 0;
        }
        else {
          uVar24 = QQuickItem::heightValid(this);
          uVar25 = uVar24 & 0xff;
          if ((uVar24 & 0xff) == 0) {
            if (((ulong)param_1[0x41] & 1) == 0) goto LAB_002f8690;
            uVar25 = uVar14;
          }
        }
        cVar10 = QQuickItem::heightValid(this);
        if (cVar10 == '\0') {
          dVar33 = 3.4028234663852886e+38;
        }
        else {
          dVar33 = (double)availableHeight((QQuickTextPrivate *)param_1);
        }
        dVar37 = (double)local_d0._0_8_;
        if (dVar32 < (double)local_d0._0_8_) {
          dVar37 = dVar32;
        }
        if (dVar33 < dVar37) {
LAB_002f86e0:
          if (uVar28 == 0) {
            if (uVar14 == 0) {
              bVar12 = 0;
              uVar28 = 0;
            }
            else {
              bVar12 = *(byte *)(param_1 + 0x41) & 1;
              if ((*(byte *)(param_1 + 0x41) & 1) != 0) goto LAB_002f86fc;
            }
            goto LAB_002f84f8;
          }
LAB_002f86fc:
          bVar12 = 0;
          *(byte *)(param_1 + 0x41) = *(byte *)(param_1 + 0x41) & 0xcf;
          goto LAB_002f83c0;
        }
        bVar12 = *(byte *)(param_1 + 0x41) >> 5 & 1;
        if ((*(byte *)(param_1 + 0x41) >> 5 & 1) != 0) {
          if (dVar32 < dVar33) goto LAB_002f86e0;
          bVar12 = 0;
        }
      }
      goto LAB_002f84f8;
    }
    auVar42 = _local_80;
    if ((((char)bVar4 < '\0') && (local_78 != 0.0)) && (local_134 < iVar17)) {
      iVar19 = QTextLayout::lineCount();
      auVar42 = _local_80;
      while (iVar19 < iVar17) {
        _local_80 = auVar42;
        auVar42 = QTextLayout::createLine();
        if (auVar42._8_8_ == 0) break;
        _local_80 = auVar42;
        iVar20 = QTextLine::textStart();
        iVar19 = iVar19 + 1;
        sVar13 = FUN_002fc108(&local_100,iVar20 + -1);
        if (sVar13 == 0x2028) {
          local_134 = local_134 + 1;
        }
        setLineGeometry((QQuickTextPrivate *)param_1,(QTextLine *)local_80,param_1[0x38],
                        (double *)local_d0);
        auVar42 = _local_80;
      }
      local_78 = auVar42._8_8_;
      if (local_78 == 0.0) {
        iVar19 = *(int *)(local_100 + 4);
      }
      else {
        _local_80 = auVar42;
        iVar19 = QTextLine::textStart();
        iVar20 = QTextLine::textLength();
        iVar19 = iVar19 + iVar20;
        auVar42 = _local_80;
      }
      if (iVar19 < *(int *)(local_100 + 4)) {
        _local_80 = auVar42;
        sVar13 = FUN_002fc108(&local_100);
        auVar42 = _local_80;
        if (sVar13 != 0x2028) {
          auVar42 = QTextLayout::createLine();
        }
      }
      for (; (local_78 = auVar42._8_8_, local_78 != 0.0 && (local_134 <= iVar17));
          local_134 = local_134 + 1) {
        _local_80 = auVar42;
        auVar42 = QTextLayout::createLine();
      }
    }
    _local_80 = auVar42;
    QTextLayout::endLayout();
    dVar37 = (double)QTextLayout::maximumWidth();
    bVar4 = *(byte *)(param_1 + 0x41);
    *(byte *)(param_1 + 0x41) = bVar4 | 0x40;
    dVar33 = (double)QQuickText::leftPadding((QQuickText *)this);
    dVar36 = (double)QQuickText::rightPadding((QQuickText *)this);
    dVar38 = (double)QQuickText::topPadding((QQuickText *)this);
    dVar38 = dVar38 + (double)local_d0._0_8_;
    dVar39 = (double)QQuickText::bottomPadding((QQuickText *)this);
    QQuickItem::setImplicitSize(this,dVar37 + dVar33 + dVar36,dVar38 + dVar39);
    *(byte *)(param_1 + 0x41) =
         *(byte *)(param_1 + 0x41) & 0x80 | *(byte *)(param_1 + 0x41) & 0x3f | (bVar4 >> 6 & 1) << 6
    ;
    if (*(int *)((long)param_1 + 0x1dc) == 3) {
      local_144 = 0;
    }
    else {
      local_144 = QQuickItem::widthValid(this);
      local_144 = local_144 & 0xff;
    }
    if (*(int *)((long)param_1 + 0x1dc) == 1) {
      cVar10 = QQuickItem::widthValid(this);
      if (cVar10 == '\0') goto LAB_002f82c0;
      uVar14 = QQuickItem::heightValid(this);
      uVar28 = uVar14 & 0xff;
      if ((uVar14 & 0xff) == 0) {
        uVar28 = *(byte *)(param_1 + 0x41) & 1;
      }
    }
    else {
LAB_002f82c0:
      uVar28 = 0;
    }
    if (*(int *)((long)param_1 + 0x1ec) == 0) {
      uVar14 = 0;
    }
    else {
      uVar14 = QQuickItem::widthValid(this);
      uVar14 = uVar14 & 0xff;
    }
    uVar27 = FUN_002fc1f8(param_1);
    if ((uVar27 & 1) == 0) {
      local_148 = 0;
    }
    else {
      local_148 = QQuickItem::widthValid(this);
      local_148 = local_148 & 0xff;
    }
    uVar27 = FUN_002fc1f8(param_1);
    if ((uVar27 & 2) == 0) {
LAB_002f830c:
      uVar25 = 0;
    }
    else {
      uVar24 = QQuickItem::heightValid(this);
      uVar25 = uVar24 & 0xff;
      if ((uVar24 & 0xff) == 0) {
        if (((ulong)param_1[0x41] & 1) == 0) goto LAB_002f830c;
        uVar25 = uVar14;
      }
    }
    dVar38 = param_1[0x38];
    dVar36 = (double)availableWidth((QQuickTextPrivate *)param_1);
    dVar33 = (double)availableHeight((QQuickTextPrivate *)param_1);
    cVar10 = QQuickItem::widthValid(this);
    if (cVar10 == '\0') {
      dVar36 = dVar37;
    }
    else if (dVar36 <= 0.0) {
      dVar36 = dVar37;
    }
    param_1[0x38] = dVar36;
    cVar10 = QQuickItem::heightValid(this);
    dVar36 = param_1[0x38];
    if (cVar10 == '\0') {
      dVar33 = 3.4028234663852886e+38;
    }
    in_d1 = dVar38;
    cVar10 = FUN_002f4a20(dVar36);
    if ((cVar10 == '\0') || (((*(byte *)(param_1 + 0x41) >> 4 & 1) != 0 && (dVar38 < dVar36)))) {
      if ((local_144 == 0 && uVar28 == 0) && (uVar14 == 0 && local_148 == 0)) {
        iVar17 = QQuickText::effectiveHAlign((QQuickText *)this);
        if (iVar17 == 1) goto LAB_002f84b0;
      }
      if (dVar37 <= dVar38) {
        dVar38 = dVar37;
      }
      *(byte *)(param_1 + 0x41) =
           *(byte *)(param_1 + 0x41) & 0xc0 |
           *(byte *)(param_1 + 0x41) & 0xf | (dVar38 <= param_1[0x38]) << 4;
      bVar12 = bVar5;
LAB_002f83c0:
      if (iVar15 == -1) goto LAB_002f88b4;
      QFont::setPixelSize((int)aQStack_e0);
    }
    else {
LAB_002f84b0:
      dVar37 = (double)local_d0._0_8_;
      if (dVar32 < (double)local_d0._0_8_) {
        dVar37 = dVar32;
      }
      if (((dVar33 < dVar37) || (((*(byte *)(param_1 + 0x41) >> 5 & 1) != 0 && (dVar32 < dVar33))))
         && ((uVar28 != 0 || ((uVar14 != 0 && (((ulong)param_1[0x41] & 1) != 0)))))) {
LAB_002f85bc:
        *(byte *)(param_1 + 0x41) = *(byte *)(param_1 + 0x41) & 0xcf;
        goto LAB_002f83c0;
      }
      cVar10 = QQuickItem::widthValid(this);
      if ((cVar10 == '\0') && (((*(byte *)((long)param_1 + 0x209) & 1) == 0 && (1 < local_134)))) {
        iVar17 = QQuickText::effectiveHAlign((QQuickText *)this);
        if (iVar17 != 1) goto LAB_002f85bc;
      }
LAB_002f84f8:
      if (local_138 != 0 && local_12c != -1) {
        iVar31 = local_12c + 1;
        local_12c = QString::indexOf(param_1 + 0x2f,0x9c,iVar31,1);
        QString::mid((int)(param_1 + 0x2f),iVar31);
        puVar6 = local_100;
        local_100 = (undefined *)local_20._0_8_;
        local_20._0_8_ = puVar6;
        FUN_0021a56c((QString *)local_20);
        QString::replace(&local_100,10,0x2028,1);
        QTextLayout::setText((QString *)pQVar1);
        *(byte *)((long)param_1 + 0x209) = *(byte *)((long)param_1 + 0x209) | 0x40;
        goto LAB_002f83c0;
      }
      local_98 = 0.0;
      iVar17 = QTextLayout::lineCount();
      if (iVar17 < 1) {
        dVar32 = -1.0;
        param_1[0x2c] = -1.0;
      }
      else {
        auVar42 = QTextLayout::lineAt(iVar18);
        local_40._0_16_ = auVar42;
        QTextLayout::lineCount();
        auVar42 = QTextLayout::lineAt(iVar18);
        local_20._0_16_ = auVar42;
        dVar37 = (double)QTextLine::horizontalAdvance();
        dVar32 = (double)QTextLine::y();
        dVar36 = (double)QTextLine::y();
        dVar32 = dVar32 - dVar36;
        param_1[0x2c] = dVar37;
      }
      param_1[0x2d] = dVar32;
      if (local_148 == 0 && uVar25 == 0) break;
      if (local_148 == 0) {
LAB_002f88c4:
        if ((uVar21 != 0) || (dVar33 < dVar41)) {
          *(byte *)(param_1 + 0x41) = *(byte *)(param_1 + 0x41) | 0x20;
          local_130 = iVar16 + -1;
          if (local_130 < local_14c) break;
          iVar31 = local_130 + local_14c;
        }
        else {
joined_r0x002f88d8:
          if (local_130 == iVar16) break;
          iVar31 = local_130 + iVar16 + 1;
          local_14c = iVar16;
        }
        iVar16 = iVar31 / 2;
        goto LAB_002f83c0;
      }
      if ((dVar40 <= param_1[0x38]) && ((local_15c & (uVar25 ^ 1)) == 0)) {
        if (uVar25 != 0) goto LAB_002f88c4;
        goto joined_r0x002f88d8;
      }
      *(byte *)(param_1 + 0x41) = *(byte *)(param_1 + 0x41) | 0x10;
      local_130 = iVar16 + -1;
      if (local_130 < local_14c) break;
      iVar16 = (local_130 + local_14c) / 2;
      iVar31 = (int)aQStack_e0;
      if (iVar15 != -1) {
        QFont::setPixelSize(iVar31);
        goto LAB_002f83c0;
      }
      QFont::setPointSize(iVar31);
LAB_002f88b4:
      QFont::setPointSize((int)aQStack_e0);
    }
    QTextLayout::font();
    cVar10 = QFont::operator!=((QFont *)local_20,aQStack_e0);
    QFont::~QFont((QFont *)local_20);
    if (cVar10 != '\0') {
      QTextLayout::setFont((QFont *)pQVar1);
    }
    bVar5 = 0;
    dVar32 = dVar33;
  } while( true );
  *(byte *)((long)param_1 + 0x209) = *(byte *)((long)param_1 + 0x209) | 3;
  QFontInfo::QFontInfo((QFontInfo *)local_e8,aQStack_e0);
  iVar15 = QFontInfo::weight();
  iVar16 = QFontInfo::weight();
  if (iVar15 == iVar16) {
    iVar15 = QFontInfo::pixelSize();
    iVar16 = QFontInfo::pixelSize();
    if (iVar15 != iVar16) goto LAB_002f8a20;
    cVar10 = QFontInfo::italic();
    cVar11 = QFontInfo::italic();
    if (cVar10 != cVar11) goto LAB_002f8a20;
    uVar34 = QFontInfo::pointSizeF();
    in_d1 = (double)QFontInfo::pointSizeF();
    bVar12 = FUN_002f4a20(uVar34);
    if (bVar12 == 0) goto LAB_002f8a20;
    QFontInfo::family();
    QFontInfo::family();
    cVar10 = ::operator==((QString *)local_d0,(QString *)local_80);
    if (cVar10 != '\0') {
      QFontInfo::styleName();
      QFontInfo::styleName();
      bVar12 = ::operator==((QString *)local_40,(QString *)local_20);
      bVar12 = bVar12 ^ 1;
      FUN_0021a56c((QString *)local_20);
      FUN_0021a56c((QString *)local_40);
    }
    FUN_0021a56c((QString *)local_80);
    FUN_0021a56c((QString *)local_d0);
    if (bVar12 != 0) goto LAB_002f8a20;
  }
  else {
LAB_002f8a20:
    QFontInfo::operator=((QFontInfo *)(param_1 + 0x34),(QFontInfo *)local_e8);
    QQuickText::fontInfoChanged((QQuickText *)this);
  }
  if (*(int *)(param_1 + 0x3b) != local_12c) {
    *(byte *)((long)param_1 + 0x209) = *(byte *)((long)param_1 + 0x209) | 4;
  }
  QFontInfo::QFontInfo((QFontInfo *)local_40,(QFont *)(param_1 + 0x30));
  QFontInfo::family();
  puVar35 = (undefined8 *)param_1[0x40];
  param_1[0x40] = (double)local_20._0_8_;
  local_20._0_8_ = puVar35;
  FUN_0021a56c((QString *)local_20);
  QFontInfo::~QFontInfo((QFontInfo *)local_40);
  pQVar29 = (QTextLayout *)param_1[0x36];
  if (local_138 == 0) {
    if (pQVar29 != (QTextLayout *)0x0) {
      QTextLayout::~QTextLayout(pQVar29);
      operator_delete(pQVar29);
    }
    param_1[0x36] = 0.0;
LAB_002f8c10:
    pQVar26 = pQVar1;
  }
  else {
    if (pQVar29 == (QTextLayout *)0x0) {
      pQVar29 = operator_new(8);
      QTextLayout::QTextLayout(pQVar29);
      param_1[0x36] = (double)pQVar29;
      QTextLayout::setCacheEnabled(SUB81(pQVar29,0));
    }
    dVar32 = param_1[0x35];
    if ((dVar32 != 0.0) &&
       ((*(long *)((long)dVar32 + 0x48) != 0 ||
        ((*(long *)((long)dVar32 + 0xb8) != 0 &&
         (*(int *)(*(long *)(*(long *)((long)dVar32 + 0xb8) + 0x10) + 4) != 0)))))) {
      local_20._0_8_ = &QArrayData::shared_null;
      iVar15 = *(int *)((long)param_1 + 0x1dc);
      if (iVar15 == 1) {
        iVar15 = 0;
        iVar16 = *(int *)((long)local_f0 + 4) + -1;
LAB_002f8c78:
        elideFormats((QQuickTextPrivate *)param_1,local_150,iVar16,iVar15,(QVector *)local_20);
      }
      else {
        if (iVar15 == 0) {
          iVar16 = *(int *)((long)local_f0 + 4) + -1;
          iVar15 = 1;
          local_150 = (local_174 - *(int *)((long)local_f0 + 4)) + 1;
          goto LAB_002f8c78;
        }
        if (iVar15 == 2) {
          iVar17 = QString::indexOf(&local_f0,0x2026,0,1);
          if (iVar17 != -1) {
            elideFormats((QQuickTextPrivate *)param_1,local_150,iVar17,0,(QVector *)local_20);
            iVar15 = iVar17 + 1;
            iVar16 = (*(int *)((long)local_f0 + 4) - iVar17) + -1;
            local_150 = (local_174 - *(int *)((long)local_f0 + 4)) + iVar17 + 1;
            goto LAB_002f8c78;
          }
        }
      }
      QTextLayout::setFormats((QVector *)param_1[0x36]);
      FUN_002fc214((QString *)local_20);
    }
    pQVar30 = (QFont *)param_1[0x36];
    QTextLayout::font();
    QTextLayout::setFont(pQVar30);
    QFont::~QFont((QFont *)local_20);
    pQVar26 = (QTextOption *)param_1[0x36];
    QTextLayout::textOption();
    QTextLayout::setTextOption(pQVar26);
    QTextLayout::setText((QString *)param_1[0x36]);
    QTextLayout::beginLayout();
    local_d0 = QTextLayout::createLine();
    local_20._0_8_ = 0;
    local_20._8_8_ = local_f8;
    QTextLine::setPosition((QPointF *)local_d0);
    if (cVar9 == '\0') {
      setLineGeometry((QQuickTextPrivate *)param_1,(QTextLine *)local_d0,param_1[0x38],&local_f8);
    }
    else {
      setupCustomLineGeometry
                ((QQuickTextPrivate *)param_1,(QTextLine *)local_d0,&local_f8,iVar31 + -1);
    }
    QTextLayout::endLayout();
    uVar34 = QTextLine::naturalTextRect();
    local_80 = (undefined1  [8])uVar34;
    local_78 = in_d1;
    local_a0 = (undefined8 *)QRectF::operator|((QRectF *)&local_a0,(QRectF *)local_80);
    local_40._8_8_ = in_d1;
    local_40._0_8_ = local_a0;
    local_98 = in_d1;
    local_90 = in_d2;
    local_88 = in_d3;
    local_20._0_8_ = local_a0;
    local_20._8_8_ = in_d1;
    if (iVar31 != 1) goto LAB_002f8c10;
    QTextLayout::clearLayout();
    pQVar26 = (QTextOption *)param_1[0x36];
    if (pQVar26 == (QTextOption *)0x0) goto LAB_002f8c10;
  }
  auVar42 = QTextLayout::lineAt((int)pQVar26);
  local_d0 = auVar42;
  dVar32 = (double)QTextLine::y();
  dVar33 = (double)QTextLine::ascent();
  *in_x1 = dVar32 + dVar33;
  if (cVar9 == '\0') {
    local_88 = local_f8;
  }
  if (*(int *)((long)param_1 + 0x1d4) != iVar31) {
    *(int *)((long)param_1 + 0x1d4) = iVar31;
    QQuickText::lineCountChanged((QQuickText *)this);
  }
  if ((*(byte *)((long)param_1 + 0x209) >> 2 & 1) != (bVar3 >> 2 & 1)) {
    QQuickText::truncatedChanged((QQuickText *)this);
  }
  local_80 = (undefined1  [8])local_a0;
  local_78 = local_98;
  local_70 = local_90;
  local_68 = local_88;
  QFontInfo::~QFontInfo((QFontInfo *)local_e8);
  FUN_0021a56c(&local_f0);
  QFont::~QFont(aQStack_e0);
  FUN_0021a56c(&local_100);
  QTextOption::~QTextOption(&local_c0);
LAB_002f7e50:
  auVar42._8_8_ = 0;
  auVar42._0_8_ = local_80;
  return auVar42;
}

