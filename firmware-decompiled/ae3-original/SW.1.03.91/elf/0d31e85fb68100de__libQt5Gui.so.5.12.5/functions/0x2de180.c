// 功能：功能未能确认；可见对 QVariant、QBrush::QBrush 的调用。
// rea decompile_all
// name: FUN_002de180
// address: 0x2de180
// body: available
// range: 0x2de180-0x2dec6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

QBrush * FUN_002de180(QBrush *param_1,int *param_2,undefined8 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  QString *pQVar8;
  QVariant *this;
  undefined4 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  undefined1 *puVar14;
  undefined8 uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined1 auStack_130 [8];
  undefined8 *local_128;
  _func_void_Node_ptr *local_120;
  undefined8 *local_118;
  undefined8 *local_110;
  undefined1 auStack_108 [8];
  undefined1 auStack_100 [8];
  undefined1 auStack_f8 [8];
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [8];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined2 local_c4;
  undefined2 uStack_c2;
  undefined1 auStack_c0 [16];
  undefined4 local_b0;
  int local_ac;
  undefined8 local_a8;
  undefined8 auStack_a0 [2];
  undefined8 local_90;
  undefined8 auStack_88 [2];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined2 local_6c;
  undefined2 uStack_6a;
  undefined4 local_68;
  int local_64;
  long local_60;
  int local_58;
  undefined4 uStack_54;
  undefined4 local_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined2 local_2c;
  
  FUN_002e04a0((QBrush *)&local_40,param_2);
  FUN_002dd858(auStack_c0,(QBrush *)&local_40);
  QVariant::~QVariant((QVariant *)&uStack_38);
  if (local_ac == 1) {
    QBrush::QBrush((QBrush *)&local_40,auStack_c0,1);
    QBrush::QBrush(param_1,(QBrush *)&local_40);
    *(undefined4 *)(param_1 + 8) = 0x11;
    *(undefined4 *)(param_1 + 0xc) = 1;
    QBrush::~QBrush((QBrush *)&local_40);
    return param_1;
  }
  if (local_ac == 2) {
    QBrush::QBrush(param_1);
    *(undefined4 *)(param_1 + 8) = local_b0;
    *(undefined4 *)(param_1 + 0xc) = 2;
    return param_1;
  }
  if (*param_2 != 9) {
    FUN_002e01fc(param_1);
    return param_1;
  }
  QVariant::toStringList();
  iVar5 = FUN_001fa21c(auStack_130);
  if (iVar5 != 2) {
    FUN_002e01fc(param_1);
    goto LAB_002de2a0;
  }
  local_128 = &QListData::shared_null;
  FUN_0021e650((Value *)&local_90,"qlineargradient");
  FUN_001f3308(auStack_e8,local_90,auStack_88[0]);
  FUN_001f39f0(&local_128,auStack_e8);
  FUN_0021e650((QBrush *)&local_78,"qradialgradient");
  FUN_001f3308(&local_e0,CONCAT44(uStack_74,local_78),
               CONCAT26(uStack_6a,CONCAT24(local_6c,local_70)));
  FUN_001f39f0(&local_128,&local_e0);
  FUN_0021e650((Parser *)&local_60,"qconicalgradient");
  FUN_001f3308((QColor *)&local_d0,local_60,CONCAT44(uStack_54,local_58));
  FUN_001f39f0(&local_128,(QColor *)&local_d0);
  FUN_0021e650((QBrush *)&local_40,"qgradient");
  FUN_001f3308((Value *)&local_a8,CONCAT44(iStack_3c,local_40),CONCAT44(local_34,uStack_38));
  FUN_001f39f0(&local_128,(Value *)&local_a8);
  FUN_001f37ac((Value *)&local_a8);
  FUN_001f37ac((QColor *)&local_d0);
  FUN_001f37ac(&local_e0);
  FUN_001f37ac(auStack_e8);
  pQVar8 = (QString *)FUN_0020da18(auStack_130,0);
  QString::toLower_helper(pQVar8);
  iVar5 = FUN_002e09bc(&local_128,(QBrush *)&local_40,0);
  FUN_001f37ac((QBrush *)&local_40);
  if (iVar5 == -1) {
    FUN_002e01fc(param_1);
  }
  else {
    local_110 = &QListData::shared_null;
    iVar7 = -1;
    local_120 = (_func_void_Node_ptr *)&QHashData::shared_null;
    local_118 = &QArrayData::shared_null;
    FUN_0021e650((QBrush *)&local_78,&DAT_0043480a);
    FUN_001f3308((QColor *)&local_d0,CONCAT44(uStack_74,local_78),
                 CONCAT26(uStack_6a,CONCAT24(local_6c,local_70)));
    FUN_001f39f0(&local_110,(QColor *)&local_d0);
    FUN_0021e650((Parser *)&local_60,"reflect");
    FUN_001f3308((Value *)&local_a8,local_60,CONCAT44(uStack_54,local_58));
    FUN_001f39f0(&local_110,(Value *)&local_a8);
    FUN_0021e650((QBrush *)&local_40,"repeat");
    FUN_001f3308((Value *)&local_90,CONCAT44(iStack_3c,local_40),CONCAT44(local_34,uStack_38));
    FUN_001f39f0(&local_110,(Value *)&local_90);
    FUN_001f37ac((Value *)&local_90);
    FUN_001f37ac((Value *)&local_a8);
    FUN_001f37ac((QColor *)&local_d0);
    pQVar8 = (QString *)FUN_0020da18(auStack_130,1);
    QCss::Parser::Parser((Parser *)&local_60,pQVar8,false);
    cVar4 = '\0';
    while (local_58 < *(int *)(local_60 + 4)) {
      FUN_002e08cc((Parser *)&local_60);
      cVar3 = QCss::Parser::test((Parser *)&local_60,0x10);
      if (cVar3 == '\0') goto LAB_002de514;
      FUN_002e083c(&local_e0,(Parser *)&local_60);
      FUN_002e08cc((Parser *)&local_60);
      cVar3 = QCss::Parser::test((Parser *)&local_60,0x18);
      if (cVar3 == '\0') {
        FUN_002e01fc(param_1);
LAB_002de550:
        FUN_001f37ac(&local_e0);
        goto LAB_002de558;
      }
      FUN_002e08cc((Parser *)&local_60);
      FUN_0021e650((QBrush *)&local_40,&DAT_00434816);
      iVar6 = QString::compare(&local_e0,CONCAT44(iStack_3c,local_40),CONCAT44(local_34,uStack_38),0
                              );
      if (iVar6 == 0) {
        FUN_002e01c0((Value *)&local_a8);
        FUN_002e01c0((Value *)&local_90);
        FUN_002e0870((Parser *)&local_60);
        cVar3 = QCss::Parser::parseTerm((Parser *)&local_60,(Value *)&local_a8);
        if (cVar3 != '\0') {
          FUN_002e08cc((Parser *)&local_60);
          FUN_002e0870((Parser *)&local_60);
          cVar3 = QCss::Parser::parseTerm((Parser *)&local_60,(Value *)&local_90);
          if (cVar3 != '\0') {
            FUN_002e04a0((QBrush *)&local_40,(Value *)&local_90);
            FUN_002dd858((QBrush *)&local_78,(QBrush *)&local_40);
            QVariant::~QVariant((QVariant *)&uStack_38);
            if (local_64 == 2) {
              cVar4 = cVar3;
            }
            uVar15 = QVariant::toReal((bool *)auStack_a0);
            if (local_64 == 1) {
              local_d0 = local_78;
              uStack_cc = uStack_74;
              uStack_c8 = local_70;
              local_c4 = local_6c;
            }
            else if (local_64 == 2) {
              puVar9 = (undefined4 *)FUN_002e019c(param_3,local_68);
              local_d0 = *puVar9;
              uStack_cc = (undefined4)*(undefined8 *)(puVar9 + 1);
              uStack_c8 = (undefined4)((ulong)*(undefined8 *)(puVar9 + 1) >> 0x20);
              local_c4 = *(undefined2 *)(puVar9 + 3);
            }
            else {
              QColor::invalidate((QColor *)&local_d0);
            }
            uVar2 = local_d0;
            local_34 = uStack_cc;
            uStack_30 = uStack_c8;
            local_2c = local_c4;
            uVar12 = *(int *)((long)local_118 + 4) + 1;
            uVar1 = *(uint *)(local_118 + 1) & 0x7fffffff;
            cVar3 = FUN_001f4c20();
            if (cVar3 == '\0') {
              if (uVar1 < uVar12) {
                lVar13 = 8;
                goto LAB_002de7cc;
              }
            }
            else {
              lVar13 = (ulong)(uVar1 < uVar12) << 3;
LAB_002de7cc:
              if (uVar1 < uVar12) {
                uVar12 = *(int *)((long)local_118 + 4) + 1;
              }
              else {
                uVar12 = *(uint *)(local_118 + 1) & 0x7fffffff;
              }
              FUN_002e0dc0(&local_118,*(int *)((long)local_118 + 4),uVar12,lVar13);
            }
            iVar6 = *(int *)((long)local_118 + 4);
            lVar11 = local_118[2] + (long)iVar6 * 0x18;
            lVar13 = (long)local_118 + lVar11;
            if (lVar13 != 0) {
              *(undefined8 *)((long)local_118 + lVar11) = uVar15;
              *(undefined4 *)(lVar13 + 8) = uVar2;
              *(ulong *)(lVar13 + 0xc) = CONCAT44(uStack_30,local_34);
              *(undefined2 *)(lVar13 + 0x14) = local_2c;
            }
            *(int *)((long)local_118 + 4) = iVar6 + 1;
            QVariant::~QVariant((QVariant *)auStack_88);
            this = (QVariant *)auStack_a0;
            goto LAB_002de750;
          }
        }
        FUN_002e01fc(param_1);
        QVariant::~QVariant((QVariant *)auStack_88);
        QVariant::~QVariant((QVariant *)auStack_a0);
        goto LAB_002de550;
      }
      FUN_002e0870((Parser *)&local_60);
      FUN_002e01c0((QBrush *)&local_40);
      QCss::Parser::parseTerm((Parser *)&local_60,(Value *)&local_40);
      FUN_0021e650((QBrush *)&local_78,"spread");
      iVar6 = QString::compare(&local_e0,CONCAT44(uStack_74,local_78),
                               CONCAT26(uStack_6a,CONCAT24(local_6c,local_70)),0);
      if (iVar6 == 0) {
        QVariant::toString();
        iVar7 = FUN_002e09bc(&local_110,(QBrush *)&local_78,0);
        FUN_001f37ac((QBrush *)&local_78);
      }
      else {
        puVar10 = (undefined8 *)FUN_002e1070(&local_120,&local_e0);
        uVar15 = QVariant::toReal((bool *)&uStack_38);
        *puVar10 = uVar15;
      }
      this = (QVariant *)&uStack_38;
LAB_002de750:
      QVariant::~QVariant(this);
      FUN_002e08cc((Parser *)&local_60);
      QCss::Parser::test((Parser *)&local_60,0xc);
      FUN_001f37ac(&local_e0);
    }
    if (iVar5 == 0) {
      FUN_0021e650((QColor *)&local_d0,"x1");
      puVar14 = auStack_f8;
      FUN_001f3308(puVar14,CONCAT44(uStack_cc,local_d0),
                   CONCAT26(uStack_c2,CONCAT24(local_c4,uStack_c8)));
      dVar16 = (double)FUN_002e11a8(&local_120,puVar14);
      FUN_0021e650((Value *)&local_a8,&DAT_00434822);
      FUN_001f3308(auStack_f0,local_a8,auStack_a0[0]);
      dVar17 = (double)FUN_002e11a8(&local_120,auStack_f0);
      FUN_0021e650((Value *)&local_90,&DAT_0043b1c4);
      FUN_001f3308(auStack_e8,local_90,auStack_88[0]);
      dVar18 = (double)FUN_002e11a8(&local_120,auStack_e8);
      FUN_0021e650((QBrush *)&local_78,&DAT_00434825);
      FUN_001f3308(&local_e0,CONCAT44(uStack_74,local_78),
                   CONCAT26(uStack_6a,CONCAT24(local_6c,local_70)));
      dVar19 = (double)FUN_002e11a8(&local_120,&local_e0);
      QLinearGradient::QLinearGradient((QLinearGradient *)&local_40,dVar16,dVar17,dVar18,dVar19);
      FUN_001f37ac(&local_e0);
      FUN_001f37ac(auStack_e8);
      FUN_001f37ac(auStack_f0);
LAB_002de9bc:
      FUN_001f37ac(puVar14);
LAB_002de9c8:
      QGradient::setCoordinateMode((QGradient *)&local_40,2);
      QGradient::setStops((QGradient *)&local_40,(QVector *)&local_118);
      if (iVar7 != -1) {
        iStack_3c = iVar7;
      }
      QBrush::QBrush((QBrush *)&local_90,(QGradient *)&local_40);
      QBrush::QBrush((QBrush *)&local_78,(QBrush *)&local_90);
      local_70 = 0x11;
      local_6c = 1;
      uStack_6a = 0;
      QBrush::~QBrush((QBrush *)&local_90);
      if (cVar4 != '\0') {
        local_6c = 3;
        uStack_6a = 0;
      }
      FUN_002e04ac(param_1,(QBrush *)&local_78);
      QBrush::~QBrush((QBrush *)&local_78);
      FUN_002e0664(&uStack_38);
    }
    else {
      if (iVar5 == 1) {
        FUN_0021e650(&local_e0,&DAT_00434828);
        puVar14 = auStack_108;
        FUN_001f3308(puVar14,local_e0,uStack_d8);
        dVar16 = (double)FUN_002e11a8(&local_120,puVar14);
        FUN_0021e650((QColor *)&local_d0,"cy");
        FUN_001f3308(auStack_100,CONCAT44(uStack_cc,local_d0),
                     CONCAT26(uStack_c2,CONCAT24(local_c4,uStack_c8)));
        dVar17 = (double)FUN_002e11a8(&local_120,auStack_100);
        FUN_0021e650((Value *)&local_a8,"radius");
        FUN_001f3308(auStack_f8,local_a8,auStack_a0[0]);
        dVar18 = (double)FUN_002e11a8(&local_120,auStack_f8);
        FUN_0021e650((Value *)&local_90,&DAT_00434832);
        FUN_001f3308(auStack_f0,local_90,auStack_88[0]);
        dVar19 = (double)FUN_002e11a8(&local_120,auStack_f0);
        FUN_0021e650((QBrush *)&local_78,&DAT_00434835);
        FUN_001f3308(auStack_e8,CONCAT44(uStack_74,local_78),
                     CONCAT26(uStack_6a,CONCAT24(local_6c,local_70)));
        dVar20 = (double)FUN_002e11a8(&local_120,auStack_e8);
        QRadialGradient::QRadialGradient
                  ((QRadialGradient *)&local_40,dVar16,dVar17,dVar18,dVar19,dVar20);
        FUN_001f37ac(auStack_e8);
        FUN_001f37ac(auStack_f0);
        FUN_001f37ac(auStack_f8);
        FUN_001f37ac(auStack_100);
        goto LAB_002de9bc;
      }
      if (iVar5 == 2) {
        FUN_0021e650((Value *)&local_a8,&DAT_00434828);
        FUN_001f3308(auStack_e8,local_a8,auStack_a0[0]);
        dVar16 = (double)FUN_002e11a8(&local_120,auStack_e8);
        FUN_0021e650((Value *)&local_90,"cy");
        FUN_001f3308(&local_e0,local_90,auStack_88[0]);
        dVar17 = (double)FUN_002e11a8(&local_120,&local_e0);
        FUN_0021e650((QBrush *)&local_78,"angle");
        FUN_001f3308((QColor *)&local_d0,CONCAT44(uStack_74,local_78),
                     CONCAT26(uStack_6a,CONCAT24(local_6c,local_70)));
        dVar18 = (double)FUN_002e11a8(&local_120,(QColor *)&local_d0);
        QConicalGradient::QConicalGradient((QConicalGradient *)&local_40,dVar16,dVar17,dVar18);
        FUN_001f37ac((QColor *)&local_d0);
        FUN_001f37ac(&local_e0);
        FUN_001f37ac(auStack_e8);
        goto LAB_002de9c8;
      }
LAB_002de514:
      FUN_002e01fc(param_1);
    }
LAB_002de558:
    FUN_002e045c((Parser *)&local_60);
    FUN_001fdc70(&local_110);
    FUN_002e0664(&local_118);
    cVar4 = FUN_001f3758(local_120 + 0x10);
    if (cVar4 == '\0') {
      QHashData::free_helper(local_120);
    }
  }
  FUN_001fdc70(&local_128);
LAB_002de2a0:
  FUN_001fdc70(auStack_130);
  return param_1;
}

