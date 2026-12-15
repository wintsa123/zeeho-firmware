// 功能：功能未能确认；可见对 QByteArray::toLower_helper、QMutex::QMutex 的调用。
// rea decompile_all
// name: FUN_0024570c
// address: 0x24570c
// body: available
// range: 0x24570c-0x2461d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QImageIOHandler * FUN_0024570c(QIODevice *param_1,QByteArray *param_2,byte param_3,byte param_4)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  QByteArray *pQVar4;
  int iVar5;
  undefined8 *puVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  QImageIOHandler *this;
  long *plVar10;
  ulong uVar11;
  uint uVar12;
  undefined8 uVar13;
  code *pcVar14;
  long lVar15;
  ulong uVar16;
  long local_58;
  undefined8 *local_50;
  QMapNodeBase *local_48;
  QString aQStack_40 [8];
  QFileInfo aQStack_38 [8];
  undefined8 *local_30;
  undefined8 *local_28;
  undefined1 local_20 [8];
  void *local_18;
  undefined8 *local_10 [2];
  
  if ((param_3 == 0) && (*(int *)(*(long *)param_2 + 4) == 0)) {
    return (QImageIOHandler *)0x0;
  }
  QByteArray::toLower_helper(param_2);
  local_50 = &QArrayData::shared_null;
  if (((DAT_0049de40 & 1) == 0) && (iVar8 = __cxa_guard_acquire(&DAT_0049de40), iVar8 != 0)) {
    QMutex::QMutex((QMutex *)&DAT_0049de48,0);
    __cxa_guard_release(&DAT_0049de40);
    __cxa_atexit(QMutex::~QMutex,&DAT_0049de48,&PTR_LOOP_004988d8);
  }
  QMutex::lock();
  FUN_00247f04(local_20);
  QFactoryLoader::keyMap();
  if ((((param_1 == (QIODevice *)0x0) || (*(int *)(*(long *)param_2 + 4) != 0)) ||
      ((param_3 & (param_4 ^ 1)) == 0)) ||
     (plVar10 = (long *)QMetaObject::cast((QObject *)&QFile::staticMetaObject),
     plVar10 == (long *)0x0)) {
LAB_002457e0:
    iVar8 = -1;
  }
  else {
    (**(code **)(*plVar10 + 0xe0))(aQStack_40);
    QFileInfo::QFileInfo(aQStack_38,aQStack_40);
    QFileInfo::suffix();
    QString::toLower_helper((QString *)&local_30);
    QString::toLatin1_helper_inplace((QString *)&local_28);
    puVar6 = local_10[0];
    local_10[0] = local_50;
    iVar8 = *(int *)((long)puVar6 + 4);
    local_50 = puVar6;
    FUN_002016dc(local_10);
    FUN_001f37ac((QString *)&local_28);
    FUN_001f37ac((QString *)&local_30);
    QFileInfo::~QFileInfo(aQStack_38);
    FUN_001f37ac(aQStack_40);
    if (iVar8 == 0) goto LAB_002457e0;
    FUN_00247a28(local_10,&local_50);
    local_28 = (undefined8 *)CONCAT44(local_28._4_4_,0xffffffff);
    iVar8 = FUN_00247b44(&local_48,local_10,(QString *)&local_28);
    FUN_001f37ac(local_10);
  }
  pQVar4 = (QByteArray *)&local_50;
  if (*(int *)(local_58 + 4) != 0) {
    pQVar4 = (QByteArray *)&local_58;
  }
  local_30 = *(undefined8 **)pQVar4;
  FUN_001f36c8();
  puVar6 = local_30;
  if (param_4 != 0) {
    local_30 = &QArrayData::shared_null;
    local_10[0] = puVar6;
    FUN_002016dc();
  }
  if (iVar8 == -1) {
LAB_00245828:
    if ((*(int *)((long)local_30 + 4) != 0) && (param_4 == 0)) {
      if (param_1 == (QIODevice *)0x0) {
        uVar13 = 0;
      }
      else {
        uVar13 = (**(code **)(*(long *)param_1 + 0x78))(param_1);
      }
      if (param_3 == 0) {
        pcVar2 = (char *)((long)local_30 + local_30[2]);
        if (pcVar2 == (char *)0x0) {
          uVar12 = 0;
        }
        else {
          lVar15 = 0;
          do {
            uVar12 = (uint)lVar15;
            if (*(uint *)((long)local_30 + 4) <= uVar12) break;
            pcVar1 = pcVar2 + lVar15;
            lVar15 = lVar15 + 1;
          } while (*pcVar1 != '\0');
        }
        local_10[0] = (undefined8 *)QString::fromLatin1_helper(pcVar2,uVar12);
        local_28 = (undefined8 *)CONCAT44(local_28._4_4_,0xffffffff);
        iVar9 = FUN_00247b44(&local_48,local_10);
        FUN_001f37ac(local_10);
        if (iVar9 == -1) goto LAB_002461c8;
        QFactoryLoader::instance(local_20._0_4_);
        plVar10 = (long *)QMetaObject::cast((QObject *)&QImageIOPlugin::staticMetaObject);
        if ((plVar10 == (long *)0x0) ||
           (uVar11 = (**(code **)(*plVar10 + 0x60))(plVar10,param_1,&local_30), (uVar11 & 1) == 0))
        goto LAB_002461c8;
        pcVar14 = *(code **)(*plVar10 + 0x68);
LAB_00245b44:
        this = (QImageIOHandler *)(*pcVar14)(plVar10,param_1,&local_30);
        if (param_1 != (QIODevice *)0x0) goto LAB_00245b50;
      }
      else {
        iVar5 = *(int *)(local_48 + 4);
        for (iVar9 = 0; iVar9 < iVar5; iVar9 = iVar9 + 1) {
          if (iVar8 != iVar9) {
            QFactoryLoader::instance(local_20._0_4_);
            plVar10 = (long *)QMetaObject::cast((QObject *)&QImageIOPlugin::staticMetaObject);
            if ((plVar10 != (long *)0x0) &&
               (uVar11 = (**(code **)(*plVar10 + 0x60))(plVar10,param_1,&local_30),
               (uVar11 & 1) != 0)) {
              pcVar14 = *(code **)(*plVar10 + 0x68);
              goto LAB_00245b44;
            }
          }
        }
LAB_002461c8:
        this = (QImageIOHandler *)0x0;
        if (param_1 == (QIODevice *)0x0) goto LAB_00245834;
LAB_00245b50:
        cVar7 = (**(code **)(*(long *)param_1 + 0x60))(param_1);
        if (cVar7 == '\0') {
          (**(code **)(*(long *)param_1 + 0x88))(param_1,uVar13);
        }
      }
      if (this != (QImageIOHandler *)0x0) goto LAB_00245a70;
    }
LAB_00245834:
    if (*(int *)((long)local_30 + 4) == 0) {
LAB_00245e04:
      if ((param_3 | param_4) == 0) {
LAB_002460e8:
        this = (QImageIOHandler *)0x0;
        goto LAB_002460ec;
      }
      if (param_1 == (QIODevice *)0x0) {
        uVar13 = 0;
      }
      else {
        uVar13 = (**(code **)(*(long *)param_1 + 0x78))(param_1);
      }
      iVar5 = *(int *)(local_48 + 4);
      for (iVar9 = 0; iVar9 < iVar5; iVar9 = iVar9 + 1) {
        if (iVar8 != iVar9) {
          QFactoryLoader::instance(local_20._0_4_);
          plVar10 = (long *)QMetaObject::cast((QObject *)&QImageIOPlugin::staticMetaObject);
          if (plVar10 != (long *)0x0) {
            local_10[0] = &QArrayData::shared_null;
            uVar11 = (**(code **)(*plVar10 + 0x60))(plVar10,param_1,local_10);
            bVar3 = param_3 | param_4;
            if ((uVar11 & 1) == 0) {
              bVar3 = 0;
            }
            FUN_002016dc(local_10);
            if (bVar3 != 0) {
              this = (QImageIOHandler *)(**(code **)(*plVar10 + 0x68))(plVar10,param_1,&local_30);
              goto LAB_00245ecc;
            }
          }
        }
      }
      this = (QImageIOHandler *)0x0;
LAB_00245ecc:
      if ((param_1 != (QIODevice *)0x0) &&
         (cVar7 = (**(code **)(*(long *)param_1 + 0x60))(param_1), cVar7 == '\0')) {
        (**(code **)(*(long *)param_1 + 0x88))(param_1,uVar13);
      }
      if (this == (QImageIOHandler *)0x0) {
        if (*(int *)((long)local_50 + 4) != 0) {
          uVar11 = 0;
          do {
            uVar16 = uVar11 & 0xffffffff;
            iVar8 = qstrcmp((QByteArray *)&local_50,&DAT_0042780f + uVar11 * 0x18);
            if (iVar8 == 0) goto LAB_00245f44;
            uVar11 = uVar11 + 1;
          } while (uVar11 != 7);
        }
        uVar16 = 0;
LAB_00245f44:
        local_28 = &QArrayData::shared_null;
        iVar8 = 7;
        while ((param_1 != (QIODevice *)0x0 && iVar8 < 0) == (param_1 == (QIODevice *)0x0)) {
          uVar13 = (**(code **)(*(long *)param_1 + 0x78))(param_1);
          switch(uVar16) {
          case 0:
            cVar7 = FUN_00268d54(param_1);
            if (cVar7 == '\0') break;
            this = operator_new(0x18);
            FUN_00268cd8();
            goto LAB_00245fd8;
          case 1:
            cVar7 = FUN_00262fe4(param_1);
            if (cVar7 != '\0') {
              this = operator_new(0xb0);
              FUN_00262d8c(this,1);
              goto LAB_00245fd8;
            }
            break;
          case 2:
          case 3:
          case 4:
            cVar7 = FUN_00264aec(param_1,(QByteArray *)&local_28);
            if (cVar7 != '\0') {
              this = operator_new(0x30);
              FUN_002648a0();
              QVariant::QVariant((QVariant *)local_10,(QByteArray *)&local_28);
              FUN_002647d0(this,9,(QVariant *)local_10);
              QVariant::~QVariant((QVariant *)local_10);
              goto LAB_00245fd8;
            }
            break;
          case 5:
            cVar7 = FUN_00266030(param_1);
            if (cVar7 != '\0') {
              this = operator_new(0x28);
              FUN_00265c5c();
              goto LAB_00245fd8;
            }
            break;
          case 6:
            cVar7 = FUN_00266b6c(param_1);
            if (cVar7 != '\0') {
              this = operator_new(0x40);
              FUN_00266a04();
              goto LAB_00245fd8;
            }
          }
          this = (QImageIOHandler *)0x0;
LAB_00245fd8:
          cVar7 = (**(code **)(*(long *)param_1 + 0x60))(param_1);
          if (cVar7 == '\0') {
            (**(code **)(*(long *)param_1 + 0x88))(param_1,uVar13);
          }
          if (this != (QImageIOHandler *)0x0) goto LAB_002460dc;
          uVar12 = (int)uVar16 + 1;
          iVar8 = iVar8 + -1;
          if (6 < (int)uVar12) {
            uVar12 = 0;
          }
          uVar16 = (ulong)uVar12;
        }
        this = (QImageIOHandler *)0x0;
LAB_002460dc:
        FUN_002016dc(&local_28);
        if (this == (QImageIOHandler *)0x0) goto LAB_002460e8;
      }
    }
    else {
      cVar7 = FUN_002479f4((QByteArray *)&local_30,"png");
      if (cVar7 == '\0') {
        cVar7 = FUN_002479f4((QByteArray *)&local_30,&DAT_00426f78);
        if (cVar7 == '\0') {
          cVar7 = FUN_002479f4((QByteArray *)&local_30,&DAT_004278d2);
          if (cVar7 == '\0') {
            cVar7 = FUN_002479f4((QByteArray *)&local_30,&DAT_00428690);
            if (cVar7 == '\0') {
              cVar7 = FUN_002479f4((QByteArray *)&local_30,&DAT_004278d6);
              if (cVar7 == '\0') {
                cVar7 = FUN_002479f4((QByteArray *)&local_30,&DAT_004278da);
                if ((((cVar7 == '\0') &&
                     (cVar7 = FUN_002479f4((QByteArray *)&local_30,"pbmraw"), cVar7 == '\0')) &&
                    (cVar7 = FUN_002479f4((QByteArray *)&local_30,&DAT_004278e5), cVar7 == '\0')) &&
                   (((cVar7 = FUN_002479f4((QByteArray *)&local_30,"pgmraw"), cVar7 == '\0' &&
                     (cVar7 = FUN_002479f4((QByteArray *)&local_30,&DAT_004278f0), cVar7 == '\0'))
                    && (cVar7 = FUN_002479f4((QByteArray *)&local_30,"ppmraw"), cVar7 == '\0'))))
                goto LAB_00245e04;
                this = operator_new(0x30);
                FUN_002648a0();
                QVariant::QVariant((QVariant *)local_10,(QByteArray *)&local_30);
                FUN_002647d0(this,9,(QVariant *)local_10);
              }
              else {
                this = operator_new(0x28);
                FUN_00265c5c();
                QVariant::QVariant((QVariant *)local_10,(QByteArray *)&local_30);
                FUN_00265c0c(this,9,(QVariant *)local_10);
              }
              QVariant::~QVariant((QVariant *)local_10);
            }
            else {
              this = operator_new(0x40);
              FUN_00266a04();
            }
            goto LAB_00245a70;
          }
          this = operator_new(0xb0);
          uVar13 = 0;
        }
        else {
          this = operator_new(0xb0);
          uVar13 = 1;
        }
        FUN_00262d8c(this,uVar13);
      }
      else {
        this = operator_new(0x18);
        FUN_00268cd8();
      }
    }
  }
  else {
    if (param_1 == (QIODevice *)0x0) {
      uVar13 = 0;
    }
    else {
      uVar13 = (**(code **)(*(long *)param_1 + 0x78))(param_1);
    }
    FUN_00247a28(local_10,&local_50);
    local_28 = (undefined8 *)CONCAT44(local_28._4_4_,0xffffffff);
    iVar9 = FUN_00247b44(&local_48,local_10);
    FUN_001f37ac(local_10);
    if (iVar9 == -1) {
LAB_002461bc:
      if (param_1 == (QIODevice *)0x0) goto LAB_00245828;
      this = (QImageIOHandler *)0x0;
LAB_00245a40:
      cVar7 = (**(code **)(*(long *)param_1 + 0x60))(param_1);
      if (cVar7 == '\0') {
        (**(code **)(*(long *)param_1 + 0x88))(param_1,uVar13);
      }
    }
    else {
      QFactoryLoader::instance(local_20._0_4_);
      plVar10 = (long *)QMetaObject::cast((QObject *)&QImageIOPlugin::staticMetaObject);
      if (plVar10 == (long *)0x0) goto LAB_002461bc;
      uVar11 = (**(code **)(*plVar10 + 0x60))(plVar10,param_1,&local_30);
      if ((uVar11 & 1) == 0) goto LAB_002461bc;
      this = (QImageIOHandler *)(**(code **)(*plVar10 + 0x68))(plVar10,param_1,&local_30);
      if (param_1 != (QIODevice *)0x0) goto LAB_00245a40;
    }
    if (this == (QImageIOHandler *)0x0) goto LAB_00245828;
  }
LAB_00245a70:
  QImageIOHandler::setDevice(this,param_1);
  if (*(int *)(local_58 + 4) != 0) {
    QImageIOHandler::setFormat(this,(QByteArray *)&local_58);
  }
LAB_002460ec:
  FUN_002016dc(&local_30);
  cVar7 = FUN_001f3758(local_48);
  if (cVar7 == '\0') {
    lVar15 = *(long *)(local_48 + 0x10);
    if (lVar15 != 0) {
      FUN_001f37ac(lVar15 + 0x20);
      FUN_002454f4(lVar15);
      QMapDataBase::freeTree(local_48,(int)*(undefined8 *)(local_48 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)local_48);
  }
  if (local_18 != (void *)0x0) {
    cVar7 = FUN_00205294((long)local_18 + 4);
    if (cVar7 == '\0') {
      (**(code **)((long)local_18 + 8))(local_18);
    }
    cVar7 = FUN_00205294(local_18);
    if (cVar7 == '\0') {
      operator_delete(local_18);
    }
  }
  QMutex::unlock();
  FUN_002016dc(&local_50);
  FUN_002016dc((QByteArray *)&local_58);
  return this;
}

