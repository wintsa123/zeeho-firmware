// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_005f15b4
// address: 0x5f15b4
// body: available
// range: 0x5f15b4-0x5f15b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005f15b4(long param_1)

{
  size_t sVar1;
  int iVar2;
  undefined8 *puVar3;
  QTextStream QVar4;
  char cVar5;
  bool bVar6;
  QTextStream *pQVar7;
  ulong uVar8;
  undefined4 uVar9;
  uint uVar10;
  ulong uVar11;
  long *plVar12;
  undefined8 uVar13;
  long lVar14;
  ulong uVar15;
  QArrayData *pQVar16;
  long lVar17;
  long lVar18;
  long lStack_78;
  long lStack_70;
  QTextStream *pQStack_60;
  QTextStream *pQStack_58;
  QArrayData *pQStack_50;
  ulong uStack_48;
  undefined6 uStack_40;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  char cStack_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined1 uStack_35;
  undefined2 uStack_34;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined1 *puStack_30;
  char *pcStack_28;
  char *pcStack_20;
  char **ppcStack_18;
  char **ppcStack_10;
  undefined8 uStack_8;
  
  pcStack_20 = "initPage";
  pcStack_28 = "../../CfZeehoDashboard/base/pagemanager.cpp";
  puStack_30 = (undefined1 *)0xf00000002;
  ppcStack_18 = (char **)0x6d59f0;
  QMessageLogger::debug();
  pQVar7 = pQStack_58;
  QString::fromUtf8_helper("mMainPage: start",0x10);
  QTextStream::operator<<(pQVar7,(QString *)&pQStack_50);
  if (*(int *)pQStack_50 == 0) {
LAB_005f1e78:
    QArrayData::deallocate(pQStack_50,2,8);
    QVar4 = pQStack_58[0x20];
  }
  else {
    if (*(int *)pQStack_50 != -1) {
      do {
        iVar2 = *(int *)pQStack_50;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pQStack_50,0x10);
        if (bVar6) {
          *(int *)pQStack_50 = iVar2 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar2 + -1 == 0) goto LAB_005f1e78;
    }
    QVar4 = pQStack_58[0x20];
  }
  if (QVar4 != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_58,' ');
  }
  QDebug::~QDebug((QDebug *)&pQStack_58);
  FUN_006499c8();
  FUN_0064ac30();
  FUN_006499c8();
  uVar9 = FUN_00649418();
  *(undefined4 *)(param_1 + 0x98) = uVar9;
  lStack_78 = FUN_005ef858();
  pQStack_50 = (QArrayData *)&uStack_40;
  uStack_40 = 0x5f4554415453;
  uStack_3a = 0x42;
  uStack_39 = 0x41;
  cStack_38 = 'R';
  uStack_37 = 0x5f;
  uStack_36 = 0x50;
  uStack_35 = 0x41;
  uStack_34 = 0x4547;
  uStack_48 = 0xe;
  uStack_32 = 0;
  puStack_30 = &DAT_3b00000002;
  pcStack_28 = "../../CfZeehoDashboard/base/pagefactory.h";
  pcStack_20 = "createPage";
  ppcStack_18 = (char **)0x6d59f0;
  QMessageLogger::debug();
  pQVar7 = pQStack_60;
  QString::fromUtf8_helper("createPage:",0xb);
  QTextStream::operator<<(pQVar7,(QString *)&pQStack_58);
  if (*(int *)pQStack_58 == 0) {
LAB_005f1ea0:
    QArrayData::deallocate((QArrayData *)pQStack_58,2,8);
    QVar4 = pQStack_60[0x20];
  }
  else {
    if (*(int *)pQStack_58 != -1) {
      do {
        iVar2 = *(int *)pQStack_58;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pQStack_58,0x10);
        if (bVar6) {
          *(int *)pQStack_58 = iVar2 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar2 + -1 == 0) goto LAB_005f1ea0;
    }
    QVar4 = pQStack_60[0x20];
  }
  if (QVar4 != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_60,' ');
  }
  QTextStream::operator<<(pQStack_60,*(ulong *)(lStack_78 + 0x28));
  if (pQStack_60[0x20] == (QTextStream)0x0) {
    QDebug::~QDebug((QDebug *)&pQStack_60);
    lVar14 = *(long *)(lStack_78 + 0x10);
    if (lVar14 != 0) goto LAB_005f178c;
LAB_005f233c:
    *(undefined8 *)(param_1 + 0x10) = 0;
    pQVar16 = pQStack_50;
    if (pQStack_50 != (QArrayData *)&uStack_40) goto LAB_005f184c;
    goto LAB_005f20d4;
  }
  QTextStream::operator<<(pQStack_60,' ');
  QDebug::~QDebug((QDebug *)&pQStack_60);
  lVar14 = *(long *)(lStack_78 + 0x10);
  if (lVar14 == 0) goto LAB_005f233c;
LAB_005f178c:
  uVar8 = uStack_48;
  pQVar16 = pQStack_50;
  lStack_78 = lStack_78 + 8;
  lVar17 = lStack_78;
  do {
    while( true ) {
      lVar18 = lVar14;
      uVar15 = *(ulong *)(lVar18 + 0x28);
      sVar1 = uVar15;
      if (uVar8 < uVar15) {
        sVar1 = uVar8;
      }
      if (sVar1 != 0) break;
LAB_005f17c0:
      uVar11 = uVar15 - uVar8;
      if (0x7fffffff < (long)uVar11) goto LAB_005f1e60;
      if (-0x80000001 < (long)uVar11) goto LAB_005f17dc;
LAB_005f17e0:
      plVar12 = (long *)(lVar18 + 0x18);
      lVar14 = *plVar12;
      lVar18 = lVar17;
      if (*plVar12 == 0) goto LAB_005f17e8;
    }
    uVar10 = memcmp(*(void **)(lVar18 + 0x20),pQVar16,sVar1);
    uVar11 = (ulong)uVar10;
    if (uVar10 == 0) goto LAB_005f17c0;
LAB_005f17dc:
    if ((int)uVar11 < 0) goto LAB_005f17e0;
LAB_005f1e60:
    lVar14 = *(long *)(lVar18 + 0x10);
    lVar17 = lVar18;
  } while (*(long *)(lVar18 + 0x10) != 0);
LAB_005f17e8:
  if (lStack_78 != lVar18) {
    uVar15 = *(ulong *)(lVar18 + 0x28);
    sVar1 = uVar8;
    if (uVar15 < uVar8) {
      sVar1 = uVar15;
    }
    if (sVar1 == 0) {
LAB_005f181c:
      uVar11 = uVar8 - uVar15;
      if ((long)uVar11 < 0x80000000) {
        if ((long)uVar11 < -0x80000000) goto LAB_005f183c;
        goto LAB_005f1838;
      }
    }
    else {
      uVar10 = memcmp(pQVar16,*(void **)(lVar18 + 0x20),sVar1);
      uVar11 = (ulong)uVar10;
      if (uVar10 == 0) goto LAB_005f181c;
LAB_005f1838:
      if ((int)uVar11 < 0) goto LAB_005f183c;
    }
    if (*(long *)(lVar18 + 0x50) != 0) {
      plVar12 = (long *)(**(code **)(lVar18 + 0x58))();
      *(long **)(param_1 + 0x10) = plVar12;
      if (pQStack_50 != (QArrayData *)&uStack_40) {
        operator_delete(pQStack_50);
        plVar12 = *(long **)(param_1 + 0x10);
      }
      goto LAB_005f1858;
    }
LAB_005f246c:
    uVar13 = std::__throw_bad_function_call();
    QDebug::~QDebug((QDebug *)&pQStack_60);
    if (pQStack_50 != (QArrayData *)&uStack_40) {
      operator_delete(pQStack_50);
    }
    goto LAB_005f2488;
  }
LAB_005f183c:
  *(undefined8 *)(param_1 + 0x10) = 0;
  if (pQVar16 == (QArrayData *)&uStack_40) {
LAB_005f20d4:
    pcStack_20 = "initPage";
    puStack_30 = (undefined1 *)0x1800000002;
    pcStack_28 = "../../CfZeehoDashboard/base/pagemanager.cpp";
    ppcStack_18 = (char **)0x6d59f0;
    QMessageLogger::warning();
    pQVar7 = pQStack_58;
    QString::fromUtf8_helper("PageManager::initPage: create mStateBarPage failed",0x32);
    QTextStream::operator<<(pQVar7,(QString *)&pQStack_50);
    if (*(int *)pQStack_50 == 0) {
LAB_005f2420:
      QArrayData::deallocate(pQStack_50,2,8);
    }
    else if (*(int *)pQStack_50 != -1) {
      do {
        iVar2 = *(int *)pQStack_50;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pQStack_50,0x10);
        if (bVar6) {
          *(int *)pQStack_50 = iVar2 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar2 + -1 == 0) goto LAB_005f2420;
    }
    if (pQStack_58[0x20] != (QTextStream)0x0) {
      QTextStream::operator<<(pQStack_58,' ');
    }
    QDebug::~QDebug((QDebug *)&pQStack_58);
  }
  else {
LAB_005f184c:
    operator_delete(pQVar16);
    plVar12 = *(long **)(param_1 + 0x10);
LAB_005f1858:
    if (plVar12 == (long *)0x0) goto LAB_005f20d4;
    (**(code **)(*plVar12 + 0x70))(plVar12,*(undefined4 *)(param_1 + 0x98));
    (**(code **)(**(long **)(param_1 + 0x10) + 0x98))(*(long **)(param_1 + 0x10));
  }
  lStack_78 = FUN_005ef858();
  pQStack_50 = (QArrayData *)&uStack_40;
  cStack_38 = 'E';
  uStack_48 = 9;
  uStack_40 = 0x505f4e49414d;
  uStack_3a = 0x41;
  uStack_39 = 0x47;
  uStack_37 = 0;
  puStack_30 = &DAT_3b00000002;
  pcStack_28 = "../../CfZeehoDashboard/base/pagefactory.h";
  pcStack_20 = "createPage";
  ppcStack_18 = (char **)0x6d59f0;
  QMessageLogger::debug();
  pQVar7 = pQStack_60;
  QString::fromUtf8_helper("createPage:",0xb);
  QTextStream::operator<<(pQVar7,(QString *)&pQStack_58);
  if (*(int *)pQStack_58 == 0) {
LAB_005f1ee0:
    QArrayData::deallocate((QArrayData *)pQStack_58,2,8);
    QVar4 = pQStack_60[0x20];
  }
  else {
    if (*(int *)pQStack_58 != -1) {
      do {
        iVar2 = *(int *)pQStack_58;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pQStack_58,0x10);
        if (bVar6) {
          *(int *)pQStack_58 = iVar2 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar2 + -1 == 0) goto LAB_005f1ee0;
    }
    QVar4 = pQStack_60[0x20];
  }
  if (QVar4 != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_60,' ');
  }
  QTextStream::operator<<(pQStack_60,*(ulong *)(lStack_78 + 0x28));
  if (pQStack_60[0x20] == (QTextStream)0x0) {
    QDebug::~QDebug((QDebug *)&pQStack_60);
    lVar14 = *(long *)(lStack_78 + 0x10);
    if (lVar14 != 0) goto LAB_005f1964;
LAB_005f2304:
    *(undefined8 *)(param_1 + 8) = 0;
    pQVar16 = pQStack_50;
    if (pQStack_50 != (QArrayData *)&uStack_40) goto LAB_005f1a24;
LAB_005f1f8c:
    pcStack_20 = "initPage";
    puStack_30 = (undefined1 *)0x2100000002;
    pcStack_28 = "../../CfZeehoDashboard/base/pagemanager.cpp";
    ppcStack_18 = (char **)0x6d59f0;
    QMessageLogger::warning();
    pQVar7 = pQStack_58;
    QString::fromUtf8_helper("PageManager::initPage: create mMainPage failed",0x2e);
    QTextStream::operator<<(pQVar7,(QString *)&pQStack_50);
    if (*(int *)pQStack_50 == 0) {
LAB_005f23c8:
      QArrayData::deallocate(pQStack_50,2,8);
      QVar4 = pQStack_58[0x20];
    }
    else {
      if (*(int *)pQStack_50 != -1) {
        do {
          iVar2 = *(int *)pQStack_50;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pQStack_50,0x10);
          if (bVar6) {
            *(int *)pQStack_50 = iVar2 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar2 + -1 == 0) goto LAB_005f23c8;
      }
      QVar4 = pQStack_58[0x20];
    }
    if (QVar4 != (QTextStream)0x0) {
      QTextStream::operator<<(pQStack_58,' ');
    }
    QDebug::~QDebug((QDebug *)&pQStack_58);
  }
  else {
    QTextStream::operator<<(pQStack_60,' ');
    QDebug::~QDebug((QDebug *)&pQStack_60);
    lVar14 = *(long *)(lStack_78 + 0x10);
    if (lVar14 == 0) goto LAB_005f2304;
LAB_005f1964:
    uVar8 = uStack_48;
    pQVar16 = pQStack_50;
    lStack_78 = lStack_78 + 8;
    lVar17 = lStack_78;
    do {
      while( true ) {
        lVar18 = lVar14;
        uVar15 = *(ulong *)(lVar18 + 0x28);
        sVar1 = uVar15;
        if (uVar8 < uVar15) {
          sVar1 = uVar8;
        }
        if (sVar1 != 0) break;
LAB_005f1998:
        uVar11 = uVar15 - uVar8;
        if (0x7fffffff < (long)uVar11) goto LAB_005f1ecc;
        if (-0x80000001 < (long)uVar11) goto LAB_005f19b4;
LAB_005f19b8:
        plVar12 = (long *)(lVar18 + 0x18);
        lVar14 = *plVar12;
        lVar18 = lVar17;
        if (*plVar12 == 0) goto LAB_005f19c0;
      }
      uVar10 = memcmp(*(void **)(lVar18 + 0x20),pQVar16,sVar1);
      uVar11 = (ulong)uVar10;
      if (uVar10 == 0) goto LAB_005f1998;
LAB_005f19b4:
      if ((int)uVar11 < 0) goto LAB_005f19b8;
LAB_005f1ecc:
      lVar14 = *(long *)(lVar18 + 0x10);
      lVar17 = lVar18;
    } while (*(long *)(lVar18 + 0x10) != 0);
LAB_005f19c0:
    if (lVar18 == lStack_78) {
LAB_005f1a14:
      *(undefined8 *)(param_1 + 8) = 0;
      if (pQVar16 == (QArrayData *)&uStack_40) goto LAB_005f1f8c;
LAB_005f1a24:
      operator_delete(pQVar16);
      lVar14 = *(long *)(param_1 + 8);
    }
    else {
      uVar15 = *(ulong *)(lVar18 + 0x28);
      sVar1 = uVar8;
      if (uVar15 < uVar8) {
        sVar1 = uVar15;
      }
      if (sVar1 == 0) {
LAB_005f19f4:
        uVar11 = uVar8 - uVar15;
        if ((long)uVar11 < 0x80000000) {
          if ((long)uVar11 < -0x80000000) goto LAB_005f1a14;
          goto LAB_005f1a10;
        }
      }
      else {
        uVar10 = memcmp(pQVar16,*(void **)(lVar18 + 0x20),sVar1);
        uVar11 = (ulong)uVar10;
        if (uVar10 == 0) goto LAB_005f19f4;
LAB_005f1a10:
        if ((int)uVar11 < 0) goto LAB_005f1a14;
      }
      if (*(long *)(lVar18 + 0x50) == 0) {
        std::__throw_bad_function_call();
        goto LAB_005f246c;
      }
      lVar14 = (**(code **)(lVar18 + 0x58))();
      *(long *)(param_1 + 8) = lVar14;
      if (pQStack_50 != (QArrayData *)&uStack_40) {
        operator_delete(pQStack_50);
        lVar14 = *(long *)(param_1 + 8);
      }
    }
    if (lVar14 == 0) goto LAB_005f1f8c;
    ppcStack_18 = &pcStack_28;
    pcStack_28 = (char *)((ulong)pcStack_28 & 0xffffffff00000000);
    pcStack_20 = (char *)0x0;
    uStack_8 = 0;
    ppcStack_10 = ppcStack_18;
    FUN_005f07a8(param_1,lVar14,&puStack_30,0,0,0xffffffff);
    FUN_005b9fd0(&puStack_30,pcStack_20);
  }
  lStack_78 = FUN_005ef858();
  pQStack_50 = (QArrayData *)&uStack_40;
  uStack_40 = 0x50555f504f50;
  uStack_3a = 0x5f;
  uStack_39 = 0x50;
  cStack_38 = 'A';
  uStack_37 = 0x47;
  uStack_36 = 0x45;
  uStack_48 = 0xb;
  uStack_35 = 0;
  puStack_30 = &DAT_3b00000002;
  pcStack_28 = "../../CfZeehoDashboard/base/pagefactory.h";
  pcStack_20 = "createPage";
  ppcStack_18 = (char **)0x6d59f0;
  QMessageLogger::debug();
  pQVar7 = pQStack_60;
  QString::fromUtf8_helper("createPage:",0xb);
  QTextStream::operator<<(pQVar7,(QString *)&pQStack_58);
  if (*(int *)pQStack_58 == 0) {
LAB_005f1f20:
    QArrayData::deallocate((QArrayData *)pQStack_58,2,8);
    QVar4 = pQStack_60[0x20];
  }
  else {
    if (*(int *)pQStack_58 != -1) {
      do {
        iVar2 = *(int *)pQStack_58;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pQStack_58,0x10);
        if (bVar6) {
          *(int *)pQStack_58 = iVar2 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar2 + -1 == 0) goto LAB_005f1f20;
    }
    QVar4 = pQStack_60[0x20];
  }
  if (QVar4 != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_60,' ');
  }
  QTextStream::operator<<(pQStack_60,*(ulong *)(lStack_78 + 0x28));
  if (pQStack_60[0x20] == (QTextStream)0x0) {
    QDebug::~QDebug((QDebug *)&pQStack_60);
    lVar14 = *(long *)(lStack_78 + 0x10);
    if (lVar14 != 0) goto LAB_005f1b5c;
LAB_005f2374:
    *(undefined8 *)(param_1 + 0x18) = 0;
    pQVar16 = pQStack_50;
    if (pQStack_50 != (QArrayData *)&uStack_40) goto LAB_005f1c1c;
    goto LAB_005f216c;
  }
  QTextStream::operator<<(pQStack_60,' ');
  QDebug::~QDebug((QDebug *)&pQStack_60);
  lVar14 = *(long *)(lStack_78 + 0x10);
  if (lVar14 == 0) goto LAB_005f2374;
LAB_005f1b5c:
  uVar8 = uStack_48;
  pQVar16 = pQStack_50;
  lStack_78 = lStack_78 + 8;
  lVar17 = lStack_78;
  do {
    while( true ) {
      lVar18 = lVar14;
      uVar15 = *(ulong *)(lVar18 + 0x28);
      sVar1 = uVar15;
      if (uVar8 < uVar15) {
        sVar1 = uVar8;
      }
      if (sVar1 != 0) break;
LAB_005f1b90:
      uVar11 = uVar15 - uVar8;
      if (0x7fffffff < (long)uVar11) goto LAB_005f1f0c;
      if (-0x80000001 < (long)uVar11) goto LAB_005f1bac;
LAB_005f1bb0:
      plVar12 = (long *)(lVar18 + 0x18);
      lVar14 = *plVar12;
      lVar18 = lVar17;
      if (*plVar12 == 0) goto LAB_005f1bb8;
    }
    uVar10 = memcmp(*(void **)(lVar18 + 0x20),pQVar16,sVar1);
    uVar11 = (ulong)uVar10;
    if (uVar10 == 0) goto LAB_005f1b90;
LAB_005f1bac:
    if ((int)uVar11 < 0) goto LAB_005f1bb0;
LAB_005f1f0c:
    lVar14 = *(long *)(lVar18 + 0x10);
    lVar17 = lVar18;
  } while (*(long *)(lVar18 + 0x10) != 0);
LAB_005f1bb8:
  if (lVar18 != lStack_78) {
    uVar15 = *(ulong *)(lVar18 + 0x28);
    sVar1 = uVar8;
    if (uVar15 < uVar8) {
      sVar1 = uVar15;
    }
    if (sVar1 == 0) {
LAB_005f1bec:
      uVar11 = uVar8 - uVar15;
      if ((long)uVar11 < 0x80000000) {
        if ((long)uVar11 < -0x80000000) goto LAB_005f1c0c;
        goto LAB_005f1c08;
      }
    }
    else {
      uVar10 = memcmp(pQVar16,*(void **)(lVar18 + 0x20),sVar1);
      uVar11 = (ulong)uVar10;
      if (uVar10 == 0) goto LAB_005f1bec;
LAB_005f1c08:
      if ((int)uVar11 < 0) goto LAB_005f1c0c;
    }
    if (*(long *)(lVar18 + 0x50) != 0) {
      plVar12 = (long *)(**(code **)(lVar18 + 0x58))();
      *(long **)(param_1 + 0x18) = plVar12;
      if (pQStack_50 != (QArrayData *)&uStack_40) {
        operator_delete(pQStack_50);
        plVar12 = *(long **)(param_1 + 0x18);
      }
      goto LAB_005f1c28;
    }
    std::__throw_bad_function_call();
LAB_005f2494:
    uVar13 = std::__throw_bad_function_call();
    QDebug::~QDebug((QDebug *)&pQStack_58);
LAB_005f2488:
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar13);
  }
LAB_005f1c0c:
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (pQVar16 == (QArrayData *)&uStack_40) {
LAB_005f216c:
    pcStack_20 = "initPage";
    puStack_30 = (undefined1 *)0x2c00000002;
    pcStack_28 = "../../CfZeehoDashboard/base/pagemanager.cpp";
    ppcStack_18 = (char **)0x6d59f0;
    QMessageLogger::warning();
    pQVar7 = pQStack_58;
    QString::fromUtf8_helper("PageManager::initPage: create mPopupPage failed",0x2f);
    QTextStream::operator<<(pQVar7,(QString *)&pQStack_50);
    if (*(int *)pQStack_50 == 0) {
LAB_005f2408:
      QArrayData::deallocate(pQStack_50,2,8);
    }
    else if (*(int *)pQStack_50 != -1) {
      do {
        iVar2 = *(int *)pQStack_50;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pQStack_50,0x10);
        if (bVar6) {
          *(int *)pQStack_50 = iVar2 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar2 + -1 == 0) goto LAB_005f2408;
    }
    if (pQStack_58[0x20] != (QTextStream)0x0) {
      QTextStream::operator<<(pQStack_58,' ');
    }
    QDebug::~QDebug((QDebug *)&pQStack_58);
  }
  else {
LAB_005f1c1c:
    operator_delete(pQVar16);
    plVar12 = *(long **)(param_1 + 0x18);
LAB_005f1c28:
    if (plVar12 == (long *)0x0) goto LAB_005f216c;
    (**(code **)(*plVar12 + 0x70))(plVar12,*(undefined4 *)(param_1 + 0x98));
    (**(code **)(**(long **)(param_1 + 0x18) + 0x98))(*(long **)(param_1 + 0x18));
    puVar3 = *(undefined8 **)(param_1 + 0x78);
    if (puVar3 == *(undefined8 **)(param_1 + 0x80)) {
      FUN_005f3058(param_1 + 0x70,puVar3,param_1 + 0x18);
    }
    else {
      *puVar3 = *(undefined8 *)(param_1 + 0x18);
      *(undefined8 **)(param_1 + 0x78) = puVar3 + 1;
    }
  }
  lStack_70 = FUN_005ef858();
  pQStack_50 = (QArrayData *)&uStack_40;
  uStack_40 = 0x465f4c4c4143;
  uStack_3a = 0x4c;
  uStack_39 = 0x4f;
  cStack_38 = 'A';
  uStack_37 = 0x54;
  uStack_36 = 0x5f;
  uStack_35 = 0x50;
  uStack_34 = 0x4741;
  uStack_32 = 0x45;
  uStack_48 = 0xf;
  uStack_31 = 0;
  puStack_30 = &DAT_3b00000002;
  pcStack_28 = "../../CfZeehoDashboard/base/pagefactory.h";
  pcStack_20 = "createPage";
  ppcStack_18 = (char **)0x6d59f0;
  QMessageLogger::debug();
  pQVar7 = pQStack_60;
  QString::fromUtf8_helper("createPage:",0xb);
  QTextStream::operator<<(pQVar7,(QString *)&pQStack_58);
  if (*(int *)pQStack_58 == 0) {
LAB_005f1f60:
    QArrayData::deallocate((QArrayData *)pQStack_58,2,8);
    QVar4 = pQStack_60[0x20];
  }
  else {
    if (*(int *)pQStack_58 != -1) {
      do {
        iVar2 = *(int *)pQStack_58;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pQStack_58,0x10);
        if (bVar6) {
          *(int *)pQStack_58 = iVar2 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar2 + -1 == 0) goto LAB_005f1f60;
    }
    QVar4 = pQStack_60[0x20];
  }
  if (QVar4 != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_60,' ');
  }
  QTextStream::operator<<(pQStack_60,*(ulong *)(lStack_70 + 0x28));
  if (pQStack_60[0x20] == (QTextStream)0x0) {
    QDebug::~QDebug((QDebug *)&pQStack_60);
    lVar14 = *(long *)(lStack_70 + 0x10);
    if (lVar14 != 0) goto LAB_005f1d58;
LAB_005f23ac:
    *(undefined8 *)(param_1 + 0x20) = 0;
    pQVar16 = pQStack_50;
    if (pQStack_50 != (QArrayData *)&uStack_40) goto LAB_005f1e0c;
  }
  else {
    QTextStream::operator<<(pQStack_60,' ');
    QDebug::~QDebug((QDebug *)&pQStack_60);
    lVar14 = *(long *)(lStack_70 + 0x10);
    if (lVar14 == 0) goto LAB_005f23ac;
LAB_005f1d58:
    uVar8 = uStack_48;
    pQVar16 = pQStack_50;
    lStack_70 = lStack_70 + 8;
    lVar17 = lStack_70;
    do {
      while( true ) {
        lVar18 = lVar14;
        uVar15 = *(ulong *)(lVar18 + 0x28);
        sVar1 = uVar15;
        if (uVar8 < uVar15) {
          sVar1 = uVar8;
        }
        if (sVar1 != 0) break;
LAB_005f1d88:
        uVar11 = uVar15 - uVar8;
        if (0x7fffffff < (long)uVar11) goto LAB_005f1f4c;
        if (-0x80000001 < (long)uVar11) goto LAB_005f1da4;
LAB_005f1da8:
        plVar12 = (long *)(lVar18 + 0x18);
        lVar18 = lVar17;
        lVar14 = *plVar12;
        if (*plVar12 == 0) goto LAB_005f1db0;
      }
      uVar10 = memcmp(*(void **)(lVar18 + 0x20),pQVar16,sVar1);
      uVar11 = (ulong)uVar10;
      if (uVar10 == 0) goto LAB_005f1d88;
LAB_005f1da4:
      if ((int)uVar11 < 0) goto LAB_005f1da8;
LAB_005f1f4c:
      lVar17 = lVar18;
      lVar14 = *(long *)(lVar18 + 0x10);
    } while (*(long *)(lVar18 + 0x10) != 0);
LAB_005f1db0:
    if (lStack_70 == lVar18) {
LAB_005f1dfc:
      *(undefined8 *)(param_1 + 0x20) = 0;
      if (pQVar16 == (QArrayData *)&uStack_40) goto LAB_005f2024;
LAB_005f1e0c:
      operator_delete(pQVar16);
      plVar12 = *(long **)(param_1 + 0x20);
    }
    else {
      uVar15 = *(ulong *)(lVar18 + 0x28);
      sVar1 = uVar8;
      if (uVar15 < uVar8) {
        sVar1 = uVar15;
      }
      if (sVar1 == 0) {
LAB_005f1ddc:
        uVar11 = uVar8 - uVar15;
        if ((long)uVar11 < 0x80000000) {
          if ((long)uVar11 < -0x80000000) goto LAB_005f1dfc;
          goto LAB_005f1df8;
        }
      }
      else {
        uVar10 = memcmp(pQVar16,*(void **)(lVar18 + 0x20),sVar1);
        uVar11 = (ulong)uVar10;
        if (uVar10 == 0) goto LAB_005f1ddc;
LAB_005f1df8:
        if ((int)uVar11 < 0) goto LAB_005f1dfc;
      }
      if (*(long *)(lVar18 + 0x50) == 0) goto LAB_005f2494;
      plVar12 = (long *)(**(code **)(lVar18 + 0x58))();
      *(long **)(param_1 + 0x20) = plVar12;
      if (pQStack_50 != (QArrayData *)&uStack_40) {
        operator_delete(pQStack_50);
        plVar12 = *(long **)(param_1 + 0x20);
      }
    }
    if (plVar12 != (long *)0x0) {
      (**(code **)(*plVar12 + 0x70))(plVar12,*(undefined4 *)(param_1 + 0x98));
      (**(code **)(**(long **)(param_1 + 0x20) + 0x98))(*(long **)(param_1 + 0x20));
      return;
    }
  }
LAB_005f2024:
  puStack_30 = (undefined1 *)0x3600000002;
  pcStack_28 = "../../CfZeehoDashboard/base/pagemanager.cpp";
  pcStack_20 = "initPage";
  ppcStack_18 = (char **)0x6d59f0;
  QMessageLogger::warning();
  pQVar7 = pQStack_58;
  QString::fromUtf8_helper("PageManager::initPage: create mCallFloatPage failed",0x33);
  QTextStream::operator<<(pQVar7,(QString *)&pQStack_50);
  if (*(int *)pQStack_50 != 0) {
    if (*(int *)pQStack_50 == -1) goto LAB_005f20a0;
    do {
      iVar2 = *(int *)pQStack_50;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pQStack_50,0x10);
      if (bVar6) {
        *(int *)pQStack_50 = iVar2 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar2 + -1 != 0) goto LAB_005f20a0;
  }
  QArrayData::deallocate(pQStack_50,2,8);
LAB_005f20a0:
  if (pQStack_58[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_58,' ');
  }
  QDebug::~QDebug((QDebug *)&pQStack_58);
  return;
}

