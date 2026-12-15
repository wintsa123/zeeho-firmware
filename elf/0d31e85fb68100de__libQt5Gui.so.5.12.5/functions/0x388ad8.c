// 功能：QShaderGenerator：创建 ShaderCode。
// rea decompile_all
// name: QShaderGenerator::createShaderCode
// address: 0x388ad8
// body: available
// range: 0x388ad8-0x389cef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QShaderGenerator::createShaderCode(QStringList const&) const */

undefined8 QShaderGenerator::createShaderCode(QStringList *param_1)

{
  QShaderFormat *this;
  QShaderFormat *pQVar1;
  Statement *pSVar2;
  char *pcVar3;
  QRegularExpressionMatch *pQVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  QString *this_00;
  undefined *puVar18;
  long *plVar19;
  QArrayData *pQVar20;
  QStringList *in_x1;
  uint uVar21;
  uint uVar22;
  undefined8 in_x8;
  int iVar23;
  int iVar24;
  QShaderFormat *this_01;
  long *plVar25;
  char *pcVar26;
  undefined8 *puVar27;
  uint uVar28;
  Statement *pSVar29;
  undefined8 *local_100;
  undefined1 auStack_f8 [8];
  undefined8 *local_f0;
  QRegularExpression aQStack_e8 [8];
  QArrayData *local_e0;
  QRegularExpression aQStack_d8 [8];
  QRegularExpression aQStack_d0 [8];
  QRegularExpression aQStack_c8 [8];
  QRegularExpression aQStack_c0 [8];
  undefined8 *local_b8;
  undefined8 *local_b0;
  undefined8 **ppuStack_a8;
  undefined8 **local_a0;
  long local_98;
  QRegularExpressionMatch *local_90;
  long local_88;
  long local_80;
  QByteArray aQStack_78 [8];
  undefined8 *local_70;
  QRegularExpressionMatch *local_68;
  QRegularExpression *local_60;
  undefined8 ***local_58;
  QRegularExpressionMatch *local_50;
  QByteArray *local_48;
  QRegularExpressionMatch *local_40;
  QByteArray *local_38;
  undefined8 local_30;
  QRegularExpressionMatch *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_100 = &QListData::shared_null;
  this = (QShaderFormat *)(param_1 + 0x10);
  cVar6 = QShaderFormat::isValid(this);
  if (cVar6 == '\0') goto LAB_00388c78;
  iVar7 = QShaderFormat::api(this);
  QShaderFormat::version();
  iVar8 = FUN_00389ecc((QShaderFormat *)&local_30);
  FUN_003871d8((QShaderFormat *)&local_30);
  QShaderFormat::version();
  if (((ulong)local_30 & 1) == 0) {
    lVar9 = (long)*local_30;
    if (*(int *)(lVar9 + 4) < 2) {
      iVar24 = 0;
    }
    else {
      iVar24 = *(int *)(lVar9 + *(long *)(lVar9 + 0x10) + 4);
    }
  }
  else {
    iVar24 = (int)local_30._2_1_;
    if ((char)local_30._0_1_ < '\x04') {
      iVar24 = 0;
    }
  }
  FUN_003871d8((QShaderFormat *)&local_30);
  if (iVar7 == 4 && iVar8 == 2) {
    iVar23 = 100;
  }
  else if (iVar7 == 4 && iVar8 == 3) {
    iVar23 = 300;
  }
  else if (iVar8 == 2) {
    iVar23 = iVar24 * 10 + 0x6e;
  }
  else {
    iVar23 = iVar24 * 10 + iVar8 * 100;
    if (iVar8 == 3 && iVar24 < 3) {
      iVar23 = (iVar24 + 3) * 10 + 100;
    }
  }
  if (iVar23 < 0x65 || iVar7 != 4) {
    if (iVar23 < 0x96) {
LAB_00388ed8:
      local_70 = &QArrayData::shared_null;
    }
    else {
      iVar7 = QShaderFormat::api(this);
      if (iVar7 == 2) {
        local_70 = (undefined8 *)&DAT_0043ae20;
      }
      else {
        iVar7 = QShaderFormat::api(this);
        if (iVar7 != 3) goto LAB_00388ed8;
        local_70 = (undefined8 *)&DAT_0043ae40;
      }
    }
  }
  else {
    local_70 = (undefined8 *)&DAT_0043ae00;
  }
  local_68 = (QRegularExpressionMatch *)&DAT_0043ae68;
  QByteArray::number(iVar23,10);
  local_30 = &local_40;
  local_40 = (QRegularExpressionMatch *)&local_68;
  local_38 = (QByteArray *)&local_60;
  local_28 = (QRegularExpressionMatch *)&local_70;
  FUN_0038a2d8(&local_50,(QShaderFormat *)&local_30);
  FUN_00248e1c(&local_100,&local_50);
  FUN_002016dc(&local_50);
  FUN_002016dc((QByteArray *)&local_60);
  FUN_002016dc((QRegularExpressionMatch *)&local_68);
  local_30 = (QRegularExpressionMatch **)&QArrayData::shared_null;
  FUN_00248e1c(&local_100,(QShaderFormat *)&local_30);
  FUN_002016dc((QShaderFormat *)&local_30);
  FUN_002016dc((QRegularExpressionMatch *)&local_70);
LAB_00388c78:
  FUN_00200494(auStack_f8,in_x1);
  local_f0 = &QArrayData::shared_null;
  local_30 = (QRegularExpressionMatch **)&DAT_0043ae90;
  QRegularExpression::QRegularExpression(aQStack_e8,(QShaderFormat *)&local_30,0);
  FUN_001f37ac((QShaderFormat *)&local_30);
  QShaderGraph::nodes();
  pQVar1 = (QShaderFormat *)
           (local_e0 + *(long *)(local_e0 + 0x10) + (long)*(int *)(local_e0 + 4) * 0x30);
  for (this_01 = (QShaderFormat *)(local_e0 + *(long *)(local_e0 + 0x10)); this_01 != pQVar1;
      this_01 = this_01 + 0x30) {
    QShaderNode::layers();
    if (*(int *)(local_80 + 0xc) == *(int *)(local_80 + 8)) {
      bVar5 = true;
    }
    else {
      puVar10 = (undefined8 *)FUN_001f3330(&local_80);
      puVar11 = (undefined8 *)FUN_001f3344(&local_80);
      FUN_00200494(aQStack_78,auStack_f8);
      FUN_00200494(&local_70,aQStack_78);
      FUN_00200494(&local_68,&local_70);
      FUN_00200494(&local_60,&local_68);
      FUN_00200494((QShaderFormat *)&local_30,&local_60);
      FUN_00200494(&local_50,(QShaderFormat *)&local_30);
      FUN_001fdc70((QShaderFormat *)&local_30);
      FUN_00200494(&local_40,&local_50);
      for (lVar9 = (long)((int)((long)puVar11 - (long)puVar10 >> 3) >> 2); puVar27 = puVar10,
          0 < lVar9; lVar9 = lVar9 + -1) {
        local_30 = (QRegularExpressionMatch **)puVar10;
        cVar6 = FUN_0038721c(&local_40,(QShaderFormat *)&local_30);
        if (cVar6 != '\0') goto LAB_00388f20;
        local_30 = (QRegularExpressionMatch **)(puVar10 + 1);
        cVar6 = FUN_0038721c(&local_40,(QShaderFormat *)&local_30);
        puVar27 = puVar10 + 1;
        if (cVar6 != '\0') goto LAB_00388f20;
        local_30 = (QRegularExpressionMatch **)(puVar10 + 2);
        cVar6 = FUN_0038721c(&local_40,(QShaderFormat *)&local_30);
        puVar27 = puVar10 + 2;
        if (cVar6 != '\0') goto LAB_00388f20;
        puVar27 = puVar10 + 3;
        puVar10 = puVar10 + 4;
        local_30 = (QRegularExpressionMatch **)puVar27;
        cVar6 = FUN_0038721c(&local_40,(QShaderFormat *)&local_30);
        if (cVar6 != '\0') goto LAB_00388f20;
      }
      iVar7 = (int)((long)puVar11 - (long)puVar10 >> 3);
      if (iVar7 == 2) {
LAB_00389164:
        local_30 = (QRegularExpressionMatch **)puVar10;
        cVar6 = FUN_0038721c(&local_40,(QShaderFormat *)&local_30);
        puVar27 = puVar10;
        if (cVar6 == '\0') {
          puVar10 = puVar10 + 1;
LAB_00388f04:
          local_30 = (QRegularExpressionMatch **)puVar10;
          cVar6 = FUN_0038721c(&local_40,(QShaderFormat *)&local_30);
          puVar27 = puVar10;
          if (cVar6 == '\0') goto LAB_00388f1c;
        }
      }
      else if (iVar7 == 3) {
        local_30 = (QRegularExpressionMatch **)puVar10;
        cVar6 = FUN_0038721c(&local_40,(QShaderFormat *)&local_30);
        if (cVar6 == '\0') {
          puVar10 = puVar10 + 1;
          goto LAB_00389164;
        }
      }
      else {
        if (iVar7 == 1) goto LAB_00388f04;
LAB_00388f1c:
        puVar27 = puVar11;
      }
LAB_00388f20:
      FUN_001fdc70(&local_40);
      FUN_001fdc70(&local_50);
      FUN_001fdc70(&local_60);
      FUN_001fdc70(&local_68);
      FUN_001fdc70(&local_70);
      bVar5 = puVar27 != puVar11;
      FUN_001fdc70(aQStack_78);
    }
    FUN_001fdc70(&local_80);
    if (bVar5) {
      QShaderNode::rule(this_01);
      local_50 = local_28;
      local_28 = (QRegularExpressionMatch *)&QListData::shared_null;
      FUN_0020df48(&local_28);
      FUN_002016dc((QShaderFormat *)&local_30);
      lVar9 = FUN_001f3330(&local_50);
      lVar12 = FUN_001f3344(&local_50);
      for (; lVar9 != lVar12; lVar9 = lVar9 + 8) {
        FUN_003880f0((QShaderFormat *)&local_30,lVar9,this_01,this);
        FUN_00248e1c(&local_100,(QShaderFormat *)&local_30);
        FUN_002016dc((QShaderFormat *)&local_30);
        cVar6 = QShaderNode::type((QShaderNode *)this_01);
        if (cVar6 == '\x01') {
          cVar6 = FUN_001f4c20(local_100);
          if (cVar6 != '\0') {
            uVar13 = FUN_001f3330(&local_100);
            uVar14 = QListData::detach((int)&local_100);
            uVar15 = FUN_001f3330(&local_100);
            uVar16 = FUN_001f3344(&local_100);
            FUN_003872ec(uVar15,uVar16,uVar13);
            cVar6 = FUN_001f3758(uVar14);
            if (cVar6 == '\0') {
              FUN_00387404(uVar14);
            }
          }
          lVar17 = FUN_001f3344(&local_100);
          FUN_00389de0((QShaderFormat *)&local_30,lVar17 + -8);
          QRegularExpression::match
                    ((QRegularExpressionMatch *)&local_40,aQStack_e8,(QShaderFormat *)&local_30,0,0,
                     0);
          FUN_001f37ac((QShaderFormat *)&local_30);
          cVar6 = QRegularExpressionMatch::hasMatch();
          if (cVar6 != '\0') {
            QRegularExpressionMatch::captured((int)(QRegularExpressionMatch *)&local_40);
            uVar21 = *(int *)((long)local_f0 + 4) + 1;
            uVar28 = *(uint *)(local_f0 + 1) & 0x7fffffff;
            cVar6 = FUN_001f4c20();
            if (cVar6 == '\0') {
              if (uVar28 < uVar21) {
                lVar17 = 8;
                goto LAB_00389198;
              }
            }
            else {
              lVar17 = (ulong)(uVar28 < uVar21) << 3;
LAB_00389198:
              if (uVar28 < uVar21) {
                uVar21 = *(int *)((long)local_f0 + 4) + 1;
              }
              else {
                uVar21 = *(uint *)(local_f0 + 1) & 0x7fffffff;
              }
              FUN_0038a39c(&local_f0,*(int *)((long)local_f0 + 4),uVar21,lVar17);
            }
            iVar7 = *(int *)((long)local_f0 + 4);
            lVar17 = local_f0[2] + (long)iVar7 * 8;
            if ((long)local_f0 + lVar17 != 0) {
              *(QRegularExpressionMatch ***)((long)local_f0 + lVar17) = local_30;
              local_30 = (QRegularExpressionMatch **)&QArrayData::shared_null;
            }
            *(int *)((long)local_f0 + 4) = iVar7 + 1;
            FUN_001f37ac((QShaderFormat *)&local_30);
          }
          QRegularExpressionMatch::~QRegularExpressionMatch((QRegularExpressionMatch *)&local_40);
        }
      }
      FUN_0020df48(&local_50);
    }
  }
  local_30 = (QRegularExpressionMatch **)&QArrayData::shared_null;
  FUN_00248e1c((QList *)&local_100,(QShaderFormat *)&local_30);
  FUN_002016dc((QShaderFormat *)&local_30);
  local_30 = (QRegularExpressionMatch **)&DAT_0043aec8;
  FUN_00248e1c((QList *)&local_100,(QShaderFormat *)&local_30);
  FUN_002016dc((QShaderFormat *)&local_30);
  local_30 = (QRegularExpressionMatch **)&DAT_0043aef0;
  FUN_00248e1c((QList *)&local_100,(QShaderFormat *)&local_30);
  FUN_002016dc((QShaderFormat *)&local_30);
  local_30 = (QRegularExpressionMatch **)&DAT_0043af10;
  QRegularExpression::QRegularExpression(aQStack_d8,(QShaderFormat *)&local_30,0);
  FUN_001f37ac((QShaderFormat *)&local_30);
  local_30 = (QRegularExpressionMatch **)&DAT_0043af88;
  QRegularExpression::QRegularExpression(aQStack_d0,(QShaderFormat *)&local_30,0);
  FUN_001f37ac((QShaderFormat *)&local_30);
  local_30 = (QRegularExpressionMatch **)&DAT_0043afd8;
  QRegularExpression::QRegularExpression(aQStack_c8,(QShaderFormat *)&local_30,0);
  FUN_001f37ac((QShaderFormat *)&local_30);
  local_30 = (QRegularExpressionMatch **)&DAT_0043b010;
  QRegularExpression::QRegularExpression(aQStack_c0,(QShaderFormat *)&local_30,0);
  FUN_001f37ac((QShaderFormat *)&local_30);
  local_b8 = &QArrayData::shared_null;
  if ((int)(_typeinfo & 0x7fffffff) < *(int *)(local_e0 + 4) * 8) {
    FUN_003877f4(&local_b8,QArrayData::shared_null._4_4_,*(int *)(local_e0 + 4) * 8,0);
  }
  cVar6 = FUN_001f4c20(local_b8);
  puVar10 = local_b8;
  if ((cVar6 == '\0') &&
     (puVar11 = (undefined8 *)QArrayData::allocate(0x30,8,0,2), puVar10 != puVar11)) {
    *(byte *)((long)local_b8 + 0xb) = *(byte *)((long)local_b8 + 0xb) | 0x80;
  }
  local_b0 = &QArrayData::shared_null;
  local_58 = &local_a0;
  ppuStack_a8 = &local_b8;
  local_a0 = &local_b8;
  local_60 = aQStack_c8;
  QShaderGraph::createStatements((QShaderGraph *)param_1,in_x1);
  FUN_0038aad4(&local_98);
  pSVar29 = (Statement *)(local_98 + *(long *)(local_98 + 0x10));
  FUN_0038aad4(&local_98);
  pSVar2 = (Statement *)
           (local_98 + *(long *)(local_98 + 0x10) + (long)*(int *)(local_98 + 4) * 0x40);
  do {
    if (pSVar29 == pSVar2) {
      cVar6 = FUN_001f3758(local_98);
      if (cVar6 == '\0') {
        FUN_00388870(local_98);
      }
      FUN_003876cc(&local_b0);
      puVar10 = (undefined8 *)((long)local_b0 + local_b0[2]);
      FUN_003876cc(&local_b0);
      puVar11 = (undefined8 *)FUN_00387228(local_b0);
      for (; puVar11 != puVar10; puVar10 = puVar10 + 2) {
        lVar12 = puVar10[1];
        lVar9 = FUN_00388070();
        cVar6 = FUN_002850bc(lVar9 + 0x10);
        if (cVar6 != '\0') {
          lVar9 = FUN_00388070();
          uStack_18 = *(undefined8 *)(lVar9 + 8);
          local_30 = (QRegularExpressionMatch **)0x2;
          local_28 = (QRegularExpressionMatch *)0x0;
          local_20 = 0;
          QMessageLogger::debug();
          FUN_0021c2b0((QDebug *)&local_40,puVar10);
          QDebug::~QDebug((QDebug *)&local_40);
        }
        if (lVar12 != 0) {
          FUN_003888b0(lVar12);
          lVar9 = FUN_00388070();
          cVar6 = FUN_002850bc(lVar9 + 0x10);
          if (cVar6 != '\0') {
            lVar9 = FUN_00388070();
            uStack_18 = *(undefined8 *)(lVar9 + 8);
            local_30 = (QRegularExpressionMatch **)0x2;
            local_28 = (QRegularExpressionMatch *)0x0;
            local_20 = 0;
            QMessageLogger::debug();
            uVar13 = FUN_001f37f0((QDebug *)&local_40,"Line ");
            uVar13 = FUN_0021c2b0(uVar13,puVar10);
            uVar13 = FUN_001f37f0(uVar13,"is assigned to temporary");
            FUN_001f33f4(uVar13,lVar12);
            QDebug::~QDebug((QDebug *)&local_40);
          }
          if ((*(int *)(lVar12 + 0x10) == 1) || (*(int *)(lVar12 + 0x28) == 0)) {
            QByteArray::clear();
          }
          else {
            local_68 = (QRegularExpressionMatch *)&DAT_0043b0b8;
            QString::arg(&local_50,&local_68,lVar12 + 8,0,0x20);
            QString::arg((QDebug *)&local_40,&local_50,lVar12 + 0x18,0,0x20);
            QString::toUtf8_helper((QString *)&local_40);
            puVar18 = (undefined *)*puVar10;
            *puVar10 = local_30;
            local_30 = (QRegularExpressionMatch **)puVar18;
            FUN_002016dc((QShaderFormat *)&local_30);
            FUN_001f37ac((QDebug *)&local_40);
            FUN_001f37ac(&local_50);
            FUN_001f37ac(&local_68);
          }
          lVar9 = FUN_00388070();
          cVar6 = FUN_002850bc(lVar9 + 0x10);
          if (cVar6 != '\0') {
            lVar9 = FUN_00388070();
            uStack_18 = *(undefined8 *)(lVar9 + 8);
            local_30 = (QRegularExpressionMatch **)0x2;
            local_28 = (QRegularExpressionMatch *)0x0;
            local_20 = 0;
            QMessageLogger::debug();
            uVar13 = FUN_001f37f0((QDebug *)&local_40,"Updated Line is ");
            FUN_0021c2b0(uVar13,puVar10);
            QDebug::~QDebug((QDebug *)&local_40);
          }
        }
      }
      plVar25 = (long *)((long)local_b0 + local_b0[2]);
      plVar19 = (long *)FUN_00387228();
      for (; plVar19 != plVar25; plVar25 = plVar25 + 2) {
        if (*(int *)(*plVar25 + 4) != 0) {
          FUN_00248e1c((QList *)&local_100,plVar25);
        }
      }
      local_30 = (QRegularExpressionMatch **)&DAT_0043b0f0;
      FUN_00248e1c((QList *)&local_100,(QShaderFormat *)&local_30);
      FUN_002016dc((QShaderFormat *)&local_30);
      local_30 = (QRegularExpressionMatch **)&QArrayData::shared_null;
      FUN_00248e1c((QList *)&local_100,(QShaderFormat *)&local_30);
      FUN_002016dc((QShaderFormat *)&local_30);
      local_30 = (QRegularExpressionMatch **)CONCAT71(local_30._1_7_,10);
      QtPrivate::QByteArrayList_join((QList *)&local_100,(char *)&local_30,1);
      cVar6 = FUN_001f3758(local_b0);
      if (cVar6 == '\0') {
        FUN_00387458(local_b0);
      }
      cVar6 = FUN_001f3758(local_b8);
      if (cVar6 == '\0') {
        FUN_003877b0(local_b8);
      }
      QRegularExpression::~QRegularExpression(aQStack_c0);
      QRegularExpression::~QRegularExpression(aQStack_c8);
      QRegularExpression::~QRegularExpression(aQStack_d0);
      QRegularExpression::~QRegularExpression(aQStack_d8);
      cVar6 = FUN_001f3758(local_e0);
      if (cVar6 == '\0') {
        lVar9 = *(long *)(local_e0 + 0x10);
        iVar7 = *(int *)(local_e0 + 4);
        for (pQVar20 = local_e0 + lVar9; pQVar20 != local_e0 + lVar9 + (long)iVar7 * 0x30;
            pQVar20 = pQVar20 + 0x30) {
          FUN_0038a210();
        }
        QArrayData::deallocate(local_e0,0x30,8);
      }
      QRegularExpression::~QRegularExpression(aQStack_e8);
      cVar6 = FUN_001f3758(local_f0);
      if (cVar6 == '\0') {
        FUN_00388014(local_f0);
      }
      FUN_001fdc70(auStack_f8);
      FUN_0020df48((QList *)&local_100);
      return in_x8;
    }
    FUN_0038a734((QShaderFormat *)&local_30,pSVar29);
    QShaderNode::rule((QShaderFormat *)&local_30);
    local_90 = local_40;
    local_40 = (QRegularExpressionMatch *)&QArrayData::shared_null;
    FUN_0020df48(&local_38);
    FUN_002016dc((QString *)&local_40);
    QShaderNode::ports();
    pcVar3 = (char *)(local_88 + *(long *)(local_88 + 0x10) + (long)*(int *)(local_88 + 4) * 0x10);
    for (pcVar26 = (char *)(local_88 + *(long *)(local_88 + 0x10)); pcVar3 != pcVar26;
        pcVar26 = pcVar26 + 0x10) {
      local_80 = *(long *)(pcVar26 + 8);
      FUN_001f36c8();
      cVar6 = *pcVar26;
      iVar7 = QShaderGraph::Statement::portIndex(pSVar29,cVar6,(QString *)&local_80);
      if (cVar6 == '\0') {
        lVar9 = *(long *)(pSVar29 + 0x30);
      }
      else {
        lVar9 = *(long *)(pSVar29 + 0x38);
      }
      iVar7 = *(int *)(lVar9 + *(long *)(lVar9 + 0x10) + (long)iVar7 * 4);
      if (-1 < iVar7) {
        local_68 = (QRegularExpressionMatch *)&DAT_0043b058;
        QString::toUtf8_helper((QString *)&local_80);
        local_40 = (QRegularExpressionMatch *)&local_68;
        local_38 = (QByteArray *)&local_50;
        FUN_00389e8c(aQStack_78,(QString *)&local_40);
        FUN_002016dc((QByteArray *)&local_50);
        FUN_002016dc((QRegularExpressionMatch *)&local_68);
        local_68 = (QRegularExpressionMatch *)&DAT_0043b078;
        QByteArray::number(iVar7,10);
        local_40 = (QRegularExpressionMatch *)&local_68;
        local_38 = (QByteArray *)&local_50;
        FUN_00389e8c(&local_70,(QString *)&local_40);
        FUN_002016dc((QByteArray *)&local_50);
        FUN_002016dc((QRegularExpressionMatch *)&local_68);
        QByteArray::replace((QByteArray *)&local_90,aQStack_78);
        FUN_002016dc(&local_70);
        FUN_002016dc(aQStack_78);
      }
      FUN_001f37ac((QString *)&local_80);
    }
    FUN_003880f0(aQStack_78,&local_90,(QShaderFormat *)&local_30,this);
    cVar6 = QShaderNode::type((QShaderNode *)&local_30);
    iVar7 = (int)(QRegularExpressionMatch *)&local_70;
    if (cVar6 == '\x02') {
      FUN_00389de0((QString *)&local_40,aQStack_78);
      QRegularExpression::match
                ((QRegularExpressionMatch *)&local_70,aQStack_c0,(QString *)&local_40,0,0,0);
      FUN_001f37ac((QString *)&local_40);
      cVar6 = QRegularExpressionMatch::hasMatch();
      if (cVar6 == '\0') goto LAB_0038988c;
      QRegularExpressionMatch::captured(iVar7);
      QRegularExpressionMatch::captured(iVar7);
      this_00 = (QString *)FUN_00387fa0(&ppuStack_a8);
      QString::operator=(this_00,(QString *)&local_68);
      QString::operator=(this_00 + 8,(QString *)&local_68);
      *(undefined4 *)(this_00 + 0x28) = 2;
      local_40 = (QRegularExpressionMatch *)&QArrayData::shared_null;
      local_38 = (QByteArray *)&QArrayData::shared_null;
      QString::operator=((QString *)&local_40,(QString *)&local_50);
      FUN_00387380(this_00 + 0x18,(QString *)&local_40);
      FUN_00387b44(&local_60,this_00,(QString *)&local_50);
LAB_00389630:
      FUN_0038733c(&local_38);
LAB_003896e8:
      FUN_001f37ac((QString *)&local_40);
      FUN_001f37ac((QString *)&local_50);
      FUN_001f37ac((QString *)&local_68);
LAB_00389700:
      QRegularExpressionMatch::~QRegularExpressionMatch((QRegularExpressionMatch *)&local_70);
    }
    else {
      if (cVar6 == '\x03') {
        FUN_00389de0((QString *)&local_40,aQStack_78);
        QRegularExpression::match
                  ((QRegularExpressionMatch *)&local_70,aQStack_d0,(QString *)&local_40,0,0,0);
        FUN_001f37ac((QString *)&local_40);
        cVar6 = QRegularExpressionMatch::hasMatch();
        if (cVar6 != '\0') {
          QRegularExpressionMatch::captured(iVar7);
          QRegularExpressionMatch::captured(iVar7);
          QRegularExpressionMatch::captured(iVar7);
          this_00 = (QString *)FUN_00387fa0(&ppuStack_a8);
          QString::operator=(this_00,(QString *)&local_50);
          QString::operator=(this_00 + 8,(QString *)&local_68);
          QString::operator=(this_00 + 0x18,(QString *)&local_40);
          FUN_00387b44(&local_60,this_00,(QString *)&local_40);
          goto LAB_003896e8;
        }
LAB_0038988c:
        this_00 = (QString *)0x0;
        goto LAB_00389700;
      }
      if (cVar6 == '\x01') {
        FUN_00389de0((QString *)&local_40,aQStack_78);
        QRegularExpression::match
                  ((QRegularExpressionMatch *)&local_70,aQStack_d8,(QString *)&local_40,0,0,0);
        FUN_001f37ac((QString *)&local_40);
        cVar6 = QRegularExpressionMatch::hasMatch();
        if (cVar6 != '\0') {
          QRegularExpressionMatch::captured(iVar7);
          QRegularExpressionMatch::captured(iVar7);
          this_00 = (QString *)FUN_00387fa0(&ppuStack_a8);
          QString::operator=(this_00,(QString *)&local_68);
          *(undefined4 *)(this_00 + 0x28) = 0;
          local_40 = (QRegularExpressionMatch *)&QArrayData::shared_null;
          local_38 = (QByteArray *)&QArrayData::shared_null;
          QString::operator=((QString *)&local_40,(QString *)&local_50);
          FUN_00387380(this_00 + 0x18,(QString *)&local_40);
          goto LAB_00389630;
        }
        goto LAB_0038988c;
      }
      this_00 = (QString *)0x0;
    }
    local_50 = (QRegularExpressionMatch *)&QArrayData::shared_null;
    local_48 = (QByteArray *)0x0;
    local_70 = (undefined8 *)&DAT_0043b098;
    local_40 = (QRegularExpressionMatch *)&local_70;
    local_38 = aQStack_78;
    FUN_00389e8c((QString *)&local_68,(QString *)&local_40);
    pQVar4 = local_68;
    local_68 = local_50;
    local_50 = pQVar4;
    FUN_002016dc((QString *)&local_68);
    FUN_002016dc((QRegularExpressionMatch *)&local_70);
    uVar28 = *(uint *)(local_b0 + 1);
    iVar7 = *(int *)((long)local_b0 + 4);
    local_48 = (QByteArray *)this_00;
    cVar6 = FUN_001f4c20();
    uVar28 = uVar28 & 0x7fffffff;
    uVar21 = iVar7 + 1;
    if ((cVar6 == '\0') && (uVar21 <= uVar28)) {
      puVar10 = (undefined8 *)FUN_00387228(local_b0);
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = local_50;
        FUN_001f36c8();
        puVar10[1] = local_48;
      }
    }
    else {
      local_40 = local_50;
      FUN_001f36c8();
      local_38 = local_48;
      if (uVar28 > uVar21 || uVar21 == uVar28) {
        uVar22 = *(uint *)(local_b0 + 1) & 0x7fffffff;
      }
      else {
        uVar22 = *(int *)((long)local_b0 + 4) + 1;
      }
      FUN_003874b0(&local_b0,*(int *)((long)local_b0 + 4),uVar22,
                   (ulong)(uVar28 <= uVar21 && uVar21 != uVar28) << 3);
      puVar10 = (undefined8 *)FUN_00387228(local_b0);
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = local_40;
        local_40 = (QRegularExpressionMatch *)&QArrayData::shared_null;
        puVar10[1] = local_38;
      }
      FUN_002016dc((QString *)&local_40);
    }
    pSVar29 = pSVar29 + 0x40;
    *(int *)((long)local_b0 + 4) = *(int *)((long)local_b0 + 4) + 1;
    FUN_002016dc((QString *)&local_50);
    FUN_002016dc(aQStack_78);
    FUN_0038a190(&local_88);
    FUN_002016dc(&local_90);
    FUN_0038a210((QShaderFormat *)&local_30);
  } while( true );
}

