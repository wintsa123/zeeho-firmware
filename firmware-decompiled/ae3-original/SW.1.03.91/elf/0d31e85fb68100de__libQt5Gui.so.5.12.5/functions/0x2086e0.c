// 功能：QGuiApplicationPrivate：创建 PlatformIntegration。
// rea decompile_all
// name: QGuiApplicationPrivate::createPlatformIntegration
// address: 0x2086e0
// body: available
// range: 0x2086e0-0x20957b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGuiApplicationPrivate::createPlatformIntegration() */

void __thiscall QGuiApplicationPrivate::createPlatformIntegration(QGuiApplicationPrivate *this)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  QByteArray *pQVar7;
  uint *puVar8;
  char *pcVar9;
  char *pcVar10;
  undefined8 *puVar11;
  int *piVar12;
  char **ppcVar13;
  undefined8 uVar14;
  long *plVar15;
  QChar *pQVar16;
  QString *pQVar17;
  QString *pQVar18;
  long lVar19;
  QPlatformTheme *this_00;
  undefined8 *puVar20;
  QString *extraout_x1;
  undefined8 *extraout_x1_00;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  uint uVar24;
  ulong uVar25;
  undefined1 auVar26 [16];
  QDebug *local_150;
  long *local_130;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined4 local_d0;
  undefined8 *local_b8;
  undefined8 *local_b0;
  long local_a8;
  long local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined8 local_88;
  undefined1 auStack_80 [8];
  undefined8 *local_78;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  undefined8 *local_60;
  QStringList aQStack_58 [8];
  long local_50;
  undefined8 *local_48;
  long local_40;
  undefined *local_38;
  undefined *local_30;
  char *local_28;
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  QHighDpiScaling::initHighDpiScaling();
  qgetenv("QT_QPA_PLATFORM_PLUGIN_PATH");
  FUN_0020d97c((QPlatformIntegrationFactory *)&local_b8,(QByteArray *)&local_20);
  FUN_002016dc((QByteArray *)&local_20);
  local_b0 = &QArrayData::shared_null;
  QByteArray::operator=((QByteArray *)&local_b0,"eglfs");
  qgetenv("XDG_SESSION_TYPE");
  if (*(int *)(local_a8 + 4) == 0) goto LAB_002087ec;
  local_30 = &DAT_0041f9d8;
  cVar3 = FUN_0020d8a0(&local_a8,(QDebug *)&local_30);
  iVar6 = (int)(QByteArray *)&local_20;
  bVar2 = false;
  if (cVar3 != '\0') {
    local_20 = (undefined8 *)&DAT_0041f9f8;
    iVar5 = QByteArray::indexOf((QByteArray *)&local_b0,iVar6);
    bVar2 = iVar5 == -1;
    FUN_002016dc((QByteArray *)&local_20);
  }
  FUN_002016dc((QDebug *)&local_30);
  if (bVar2) {
    local_20 = local_b0;
    local_b0 = (undefined8 *)&DAT_0041fa18;
    pQVar7 = (QByteArray *)&local_20;
  }
  else {
    local_30 = &DAT_0041fa38;
    cVar3 = FUN_0020d8a0(&local_a8,(QDebug *)&local_30);
    bVar2 = false;
    if (cVar3 != '\0') {
      local_20 = (undefined8 *)&DAT_0041fa58;
      iVar6 = QByteArray::indexOf((QByteArray *)&local_b0,iVar6);
      bVar2 = iVar6 == -1;
      FUN_002016dc((QByteArray *)&local_20);
    }
    FUN_002016dc((QDebug *)&local_30);
    if (!bVar2) goto LAB_002087ec;
    pQVar7 = (QByteArray *)&local_40;
    qgetenv("XDG_CURRENT_DESKTOP");
    QByteArray::toLower_helper((QByteArray *)&local_20);
    FUN_002016dc((QByteArray *)&local_20);
    qgetenv("XDG_SESSION_DESKTOP");
    QByteArray::toLower_helper((QByteArray *)&local_20);
    FUN_002016dc((QByteArray *)&local_20);
    iVar6 = QByteArray::indexOf((char *)pQVar7,0x42071f);
    if (iVar6 == -1) {
      iVar6 = QByteArray::indexOf((char *)&local_38,0x42071f);
      local_20 = local_b0;
      if (iVar6 != -1) goto LAB_00208a08;
      local_b0 = (undefined8 *)&DAT_0041fa78;
      FUN_002016dc((QByteArray *)&local_20);
    }
    else {
LAB_00208a08:
      local_20 = (undefined8 *)0x2;
      uStack_18 = 0;
      local_8 = "default";
      local_10 = 0;
      QMessageLogger::info();
      uVar14 = FUN_001f37f0((QDebug *)&local_30,
                            "Warning: Ignoring XDG_SESSION_TYPE=wayland on Gnome.");
      FUN_001f37f0(uVar14,"Use QT_QPA_PLATFORM=wayland to run on Wayland anyway.");
      QDebug::~QDebug((QDebug *)&local_30);
    }
    FUN_002016dc(&local_38);
  }
  FUN_002016dc(pQVar7);
LAB_002087ec:
  iVar6 = QByteArray::indexOf((char *)&local_b0,0x4206e0);
  if (iVar6 == -1) {
    local_20 = (undefined8 *)&DAT_0041fa98;
    QByteArray::append((QByteArray *)&local_b0);
    FUN_002016dc((QByteArray *)&local_20);
  }
  qgetenv("QT_QPA_PLATFORM");
  if (*(int *)(local_a0 + 4) != 0) {
    QByteArray::operator=((QByteArray *)&local_b0,(QByteArray *)&local_a0);
  }
  qgetenv("QT_QPA_PLATFORMTHEME");
  FUN_0020d97c(&local_98,(QByteArray *)&local_20);
  uVar25 = 1;
  FUN_002016dc((QByteArray *)&local_20);
  local_90 = &QArrayData::shared_null;
  uVar24 = (uint)(**(int **)(this + 0x78) != 0);
  while( true ) {
    puVar8 = *(uint **)(this + 0x78);
    uVar1 = *puVar8;
    if ((int)uVar1 <= (int)uVar25) break;
    uVar23 = -(uVar25 >> 0x1f) & 0xfffffff800000000 | uVar25 << 3;
    pcVar9 = *(char **)(*(long *)(this + 0x80) + uVar23);
    if (pcVar9 != (char *)0x0) {
      if (*pcVar9 == '-') {
        uVar1 = (int)uVar25 + 1;
        uVar22 = (ulong)uVar1;
        cVar3 = QByteArray::startsWith((char *)&local_b0);
        lVar21 = *(long *)(this + 0x80);
        pcVar10 = *(char **)(lVar21 + uVar23);
        pcVar9 = pcVar10;
        if (pcVar10[1] == '-') {
          pcVar9 = pcVar10 + 1;
        }
        iVar5 = strcmp(pcVar9,"-platformpluginpath");
        iVar6 = **(int **)(this + 0x78);
        if (iVar5 == 0) {
          uVar25 = uVar22;
          if ((int)uVar1 < iVar6) {
            FUN_0020d938((QByteArray *)&local_20,*(undefined8 *)(lVar21 + uVar23 + 8),0xffffffff);
            puVar11 = local_b8;
            local_b8 = local_20;
            goto LAB_00208ad0;
          }
        }
        else {
          iVar5 = strcmp(pcVar9,"-platform");
          if (iVar5 == 0) {
            uVar25 = uVar22;
            if ((int)uVar1 < iVar6) {
              QByteArray::operator=((QByteArray *)&local_b0,*(char **)(lVar21 + uVar23 + 8));
            }
          }
          else {
            iVar5 = strcmp(pcVar9,"-platformtheme");
            if (iVar5 == 0) {
              uVar25 = uVar22;
              if ((int)uVar1 < iVar6) {
                FUN_0020d938((QByteArray *)&local_20,*(undefined8 *)(lVar21 + uVar23 + 8),0xffffffff
                            );
                puVar11 = local_98;
                local_98 = local_20;
                goto LAB_00208ad0;
              }
            }
            else {
              iVar5 = strcmp(pcVar9,"-qwindowgeometry");
              if ((iVar5 == 0) ||
                 ((cVar3 != '\0' && (iVar5 = strcmp(pcVar9,"-geometry"), iVar5 == 0)))) {
                uVar25 = uVar22;
                if ((int)uVar1 < iVar6) {
                  QByteArray::QByteArray((QByteArray *)&local_20,*(char **)(lVar21 + uVar23 + 8),-1)
                  ;
                  FUN_00206eb8(&local_e0,(QByteArray *)&local_20);
                  DAT_00498910 = local_e0;
                  DAT_00498918 = uStack_d8;
                  DAT_00498920 = local_d0;
                  FUN_002016dc((QByteArray *)&local_20);
                }
              }
              else {
                iVar5 = strcmp(pcVar9,"-qwindowtitle");
                if ((iVar5 == 0) ||
                   ((cVar3 != '\0' && (iVar5 = strcmp(pcVar9,"-title"), iVar5 == 0)))) {
                  uVar25 = uVar22;
                  if ((int)uVar1 < iVar6) {
                    FUN_0020d938((QByteArray *)&local_20,*(undefined8 *)(lVar21 + uVar23 + 8),
                                 0xffffffff);
                    puVar11 = *(undefined8 **)(this + 0xd0);
                    *(undefined8 **)(this + 0xd0) = local_20;
LAB_00208ad0:
                    local_20 = puVar11;
                    FUN_001f37ac((QByteArray *)&local_20);
                    uVar25 = uVar22;
                  }
                }
                else {
                  iVar5 = strcmp(pcVar9,"-qwindowicon");
                  if ((iVar5 != 0) &&
                     ((cVar3 == '\0' || (iVar5 = strcmp(pcVar9,"-icon"), iVar5 != 0)))) {
                    *(char **)(lVar21 + (long)(int)uVar24 * 8) = pcVar10;
                    goto LAB_002088f4;
                  }
                  uVar25 = uVar22;
                  if ((int)uVar1 < iVar6) {
                    FUN_0020d938((QByteArray *)&local_20,*(undefined8 *)(lVar21 + uVar23 + 8),
                                 0xffffffff);
                    puVar11 = local_90;
                    local_90 = local_20;
                    goto LAB_00208ad0;
                  }
                }
              }
            }
          }
        }
      }
      else {
        *(char **)(*(long *)(this + 0x80) + (long)(int)uVar24 * 8) = pcVar9;
LAB_002088f4:
        uVar24 = uVar24 + 1;
      }
    }
    uVar25 = (ulong)((int)uVar25 + 1);
  }
  if ((int)uVar24 < (int)uVar1) {
    *(undefined8 *)(*(long *)(this + 0x80) + (long)(int)uVar24 * 8) = 0;
    *puVar8 = uVar24;
  }
  FUN_0020d8f0(&local_30,(QByteArray *)&local_b0);
  local_88 = QString::fromLatin1_helper(local_28,(int)local_30);
  piVar12 = *(int **)(this + 0x78);
  ppcVar13 = *(char ***)(this + 0x80);
  QString::split(auStack_80,&local_88,0x3b,0,1);
  local_78 = &QListData::shared_null;
  QPlatformIntegrationFactory::keys((QPlatformIntegrationFactory *)&local_b8,extraout_x1);
  FUN_001fde1c(&local_60,auStack_80);
  FUN_00200770(auStack_80);
  puVar11 = (undefined8 *)FUN_001f3344(auStack_80);
  for (; local_60 != puVar11; local_60 = local_60 + 1) {
    local_68 = *local_60;
    FUN_001f36c8();
    QString::split(aQStack_58,&local_68,0x3a,0,1);
    FUN_001fde6c((QByteArray *)&local_20,aQStack_58);
    QString::toLower_helper((QString *)&local_20);
    FUN_001f37ac((QByteArray *)&local_20);
    local_48 = (undefined8 *)local_50;
    FUN_001f36c8();
    puVar20 = local_48;
    uVar4 = QChar::toUpper((uint)*(ushort *)((long)local_48 + *(long *)((long)local_48 + 0x10)));
    if (*(int *)((long)puVar20 + 4) < 1) {
      QString::resize((QString *)&local_48,1,0x20);
    }
    else {
      cVar3 = FUN_001f4c20(puVar20);
      if ((cVar3 != '\0') || (*(long *)((long)local_48 + 0x10) != 0x18)) {
        QString::reallocData
                  ((uint)(QString *)&local_48,
                   (bool)((char)*(undefined4 *)((long)local_48 + 4) + '\x01'));
      }
    }
    *(undefined2 *)((long)local_48 + *(long *)((long)local_48 + 0x10)) = uVar4;
    QLibraryInfo::platformPluginArguments((QString *)&local_48);
    FUN_002005d0(aQStack_58,(QByteArray *)&local_20);
    FUN_001fdc70((QByteArray *)&local_20);
    platform_integration =
         (long *)QPlatformIntegrationFactory::create
                           ((QString *)&local_50,aQStack_58,piVar12,ppcVar13,(QString *)&local_b8);
    if (platform_integration != (long *)0x0) {
      plVar15 = operator_new(8);
      *plVar15 = local_50;
      FUN_001f36c8();
      platform_name = plVar15;
      FUN_0020deec(&local_78,aQStack_58);
      FUN_001f37ac((QString *)&local_48);
      FUN_001f37ac((QString *)&local_50);
      FUN_001fdc70(aQStack_58);
      FUN_001f37ac(&local_68);
      break;
    }
    cVar3 = QtPrivate::QStringList_contains(auStack_70,(QString *)&local_50,1);
    if (cVar3 == '\0') {
      lVar21 = FUN_00206160();
      if (*(char *)(lVar21 + 0x11) != '\0') {
        lVar21 = FUN_00206160();
        local_8 = *(char **)(lVar21 + 8);
        local_20 = (undefined8 *)0x2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::warning();
        local_38[0x20] = 0;
        if (1 < *(int *)(local_38 + 0x28)) {
          *(uint *)(local_38 + 0x48) = *(uint *)(local_38 + 0x48) | 1;
        }
        uVar14 = FUN_001f37f0(&local_38,"Could not find the Qt platform plugin \"");
        uVar14 = FUN_001f33f4(uVar14,(QString *)&local_50);
        uVar14 = FUN_001f37f0(uVar14,"\" in \"");
        QDir::toNativeSeparators((QString *)&local_b8);
        uVar14 = FUN_001f33f4(uVar14,&local_40);
        pcVar9 = "\"";
        goto LAB_00208f44;
      }
    }
    else {
      lVar21 = FUN_00206160();
      if (*(char *)(lVar21 + 0x13) != '\0') {
        lVar21 = FUN_00206160();
        local_8 = *(char **)(lVar21 + 8);
        local_20 = (undefined8 *)0x2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::info();
        local_38[0x20] = 0;
        if (1 < *(int *)(local_38 + 0x28)) {
          *(uint *)(local_38 + 0x48) = *(uint *)(local_38 + 0x48) | 1;
        }
        uVar14 = FUN_001f37f0(&local_38,"Could not load the Qt platform plugin \"");
        uVar14 = FUN_001f33f4(uVar14,(QString *)&local_50);
        uVar14 = FUN_001f37f0(uVar14,"\" in \"");
        QDir::toNativeSeparators((QString *)&local_b8);
        uVar14 = FUN_001f33f4(uVar14,&local_40);
        pcVar9 = "\" even though it was found.";
LAB_00208f44:
        local_130 = &local_40;
        local_150 = (QDebug *)&local_38;
        FUN_001f37f0(uVar14,pcVar9);
        FUN_001f37ac(local_130);
        QDebug::~QDebug(local_150);
      }
    }
    FUN_001f37ac((QString *)&local_48);
    FUN_001f37ac((QString *)&local_50);
    FUN_001fdc70(aQStack_58);
    FUN_001f37ac(&local_68);
  }
  if (platform_integration == (long *)0x0) {
    local_48 = (undefined8 *)&DAT_0041fab8;
    cVar3 = FUN_0020da00(auStack_70);
    if (cVar3 == '\0') {
      local_38 = &DAT_0041fbe8;
      QtPrivate::QStringList_join(&local_40,auStack_70,2,&DAT_00437081);
      QString::arg((QByteArray *)&local_20,&local_38,&local_40,0,0x20);
      QString::append((QString *)&local_48);
      FUN_001f37ac((QByteArray *)&local_20);
      FUN_001f37ac(&local_40);
      FUN_001f37ac(&local_38);
    }
    local_20 = (undefined8 *)0x2;
    uStack_18 = 0;
    local_8 = "default";
    local_10 = 0;
    puVar11 = local_48;
    if (local_48 == &QArrayData::shared_null) goto LAB_002091d0;
    pQVar16 = (QChar *)((long)local_48 + local_48[2]);
    do {
      QString::toLocal8Bit_helper(pQVar16,*(int *)((long)puVar11 + 4));
      QMessageLogger::fatal((char *)&local_20,"%s",local_38 + *(long *)(local_38 + 0x10));
      puVar11 = extraout_x1_00;
LAB_002091d0:
      pQVar16 = (QChar *)0x0;
    } while( true );
  }
  lVar21 = QGuiApplication::primaryScreen();
  if (lVar21 != 0) {
    highDpiScalingUpdated = 1;
    QHighDpiScaling::updateHighDpiScaling();
  }
  local_48 = &QListData::shared_null;
  if (*(int *)((long)local_98 + 4) != 0) {
    cVar3 = FUN_001f4c20();
    puVar11 = local_98;
    if (cVar3 == '\0') {
      FUN_001f36c8(local_98);
      puVar20 = (undefined8 *)QListData::append();
      *puVar20 = puVar11;
    }
    else {
      puVar11 = (undefined8 *)FUN_001f38e8((QString *)&local_48,0x7fffffff,1);
      if (puVar11 != (undefined8 *)0x0) {
        *puVar11 = local_98;
        FUN_001f36c8();
      }
    }
  }
  (**(code **)(*platform_integration + 0xc0))((QByteArray *)&local_20);
  FUN_002005d0((QString *)&local_48,(QByteArray *)&local_20);
  FUN_001fdc70((QByteArray *)&local_20);
  pQVar17 = (QString *)FUN_001f3330((QString *)&local_48);
  pQVar18 = (QString *)FUN_001f3344((QString *)&local_48);
  do {
    if (pQVar17 == pQVar18) break;
    platform_theme = (QPlatformTheme *)QPlatformThemeFactory::create(pQVar17,(QString *)&local_b8);
    pQVar17 = pQVar17 + 8;
  } while (platform_theme == (QPlatformTheme *)0x0);
  if (platform_theme == (QPlatformTheme *)0x0) {
    lVar21 = FUN_001f3330((QString *)&local_48);
    lVar19 = FUN_001f3344((QString *)&local_48);
    do {
      if (lVar21 == lVar19) break;
      platform_theme =
           (QPlatformTheme *)(**(code **)(*platform_integration + 200))(platform_integration,lVar21)
      ;
      lVar21 = lVar21 + 8;
    } while (platform_theme == (QPlatformTheme *)0x0);
  }
  if (platform_theme == (QPlatformTheme *)0x0) {
    this_00 = operator_new(0x10);
    QPlatformTheme::QPlatformTheme(this_00);
    platform_theme = this_00;
  }
  cVar3 = FUN_0020da00(&local_78);
  if ((cVar3 == '\0') &&
     (pcVar9 = (char *)(**(code **)(*platform_integration + 0x90))(), pcVar9 != (char *)0x0)) {
    pQVar17 = (QString *)FUN_001f3330(&local_78);
    pQVar18 = (QString *)FUN_001f3344(&local_78);
    for (; pQVar17 != pQVar18; pQVar17 = pQVar17 + 8) {
      iVar6 = QString::indexOf(pQVar17,0x3d,0,1);
      if (iVar6 == -1) {
        QString::toUtf8_helper(pQVar17);
        ::QVariant::QVariant((QVariant *)&local_20,true);
      }
      else {
        QString::left((int)pQVar17);
        QString::toUtf8_helper((QString *)&local_20);
        FUN_001f37ac((QByteArray *)&local_20);
        QString::mid((int)pQVar17,iVar6 + 1);
        ::QVariant::QVariant((QVariant *)&local_20,(QString *)&local_38);
        FUN_001f37ac((QString *)&local_38);
      }
      QObject::setProperty(pcVar9,(QVariant *)(local_40 + *(long *)(local_40 + 0x10)));
      ::QVariant::~QVariant((QVariant *)&local_20);
      FUN_002016dc(&local_40);
    }
  }
  (**(code **)(*platform_integration + 0xa0))((QByteArray *)&local_20,platform_integration,8);
  DAT_00498928 = ::QVariant::toReal((bool *)&local_20);
  ::QVariant::~QVariant((QVariant *)&local_20);
  FUN_001fdc70((QString *)&local_48);
  FUN_001fdc70(auStack_70);
  FUN_001fdc70(&local_78);
  FUN_001fdc70(auStack_80);
  FUN_001f37ac(&local_88);
  if (*(int *)((long)local_90 + 4) != 0) {
    auVar26 = QDir::isRelativePath((QString *)&local_90);
    if ((auVar26._0_8_ & 0xff) == 0) {
      QIcon::QIcon((QIcon *)&local_20,(QString *)&local_90);
    }
    else {
      QIcon::fromTheme((QIcon *)&local_90,auVar26._8_8_);
    }
    puVar11 = *(undefined8 **)(this + 0xd8);
    *(undefined8 **)(this + 0xd8) = local_20;
    local_20 = puVar11;
    QIcon::~QIcon((QIcon *)&local_20);
  }
  FUN_001f37ac((QString *)&local_90);
  FUN_001f37ac(&local_98);
  FUN_002016dc((QByteArray *)&local_a0);
  FUN_002016dc(&local_a8);
  FUN_002016dc((QByteArray *)&local_b0);
  FUN_001f37ac((QPlatformIntegrationFactory *)&local_b8);
  return;
}

