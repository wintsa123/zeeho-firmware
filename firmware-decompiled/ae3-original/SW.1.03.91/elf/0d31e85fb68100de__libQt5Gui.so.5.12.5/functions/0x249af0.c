// 功能：功能未能确认；可见对 QByteArray::toLower_helper、QFactoryLoader::keyMap 的调用。
// rea decompile_all
// name: FUN_00249af0
// address: 0x249af0
// body: available
// range: 0x249af0-0x24a063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QImageIOHandler * FUN_00249af0(QIODevice *param_1,QByteArray *param_2)

{
  undefined8 **ppuVar1;
  int iVar2;
  undefined8 *puVar3;
  char cVar4;
  int iVar5;
  long *plVar6;
  ulong uVar7;
  QImageIOHandler *this;
  undefined8 uVar8;
  long lVar9;
  undefined8 *local_58;
  undefined8 *local_50;
  QMapNodeBase *local_48;
  QString aQStack_40 [8];
  QFileInfo aQStack_38 [8];
  undefined4 local_30 [2];
  undefined8 *local_28;
  undefined1 local_20 [8];
  void *local_18;
  undefined8 *local_10 [2];
  
  QByteArray::toLower_helper(param_2);
  local_50 = &QArrayData::shared_null;
  FUN_00247f04(local_20);
  QFactoryLoader::keyMap();
  if (((param_1 == (QIODevice *)0x0) || (*(int *)(*(long *)param_2 + 4) != 0)) ||
     (plVar6 = (long *)QMetaObject::cast((QObject *)&QFile::staticMetaObject), plVar6 == (long *)0x0
     )) {
LAB_00249b4c:
    iVar5 = -1;
  }
  else {
    (**(code **)(*plVar6 + 0xe0))(aQStack_40);
    QFileInfo::QFileInfo(aQStack_38,aQStack_40);
    QFileInfo::suffix();
    QString::toLower_helper((QString *)local_30);
    QString::toLatin1_helper_inplace((QString *)&local_28);
    puVar3 = local_50;
    iVar5 = *(int *)((long)local_10[0] + 4);
    local_50 = local_10[0];
    local_10[0] = puVar3;
    FUN_002016dc(local_10);
    FUN_001f37ac((QString *)&local_28);
    FUN_001f37ac((QString *)local_30);
    QFileInfo::~QFileInfo(aQStack_38);
    FUN_001f37ac(aQStack_40);
    if (iVar5 == 0) goto LAB_00249b4c;
    FUN_00247a28(local_10,&local_50);
    local_28 = (undefined8 *)CONCAT44(local_28._4_4_,0xffffffff);
    iVar5 = FUN_00247b44(&local_48,local_10,(QString *)&local_28);
    FUN_001f37ac(local_10);
  }
  ppuVar1 = &local_50;
  if (*(int *)((long)local_58 + 4) != 0) {
    ppuVar1 = &local_58;
  }
  local_28 = *ppuVar1;
  FUN_001f36c8();
  if (iVar5 != -1) {
    FUN_00247a28(local_10,&local_50);
    local_30[0] = 0xffffffff;
    iVar5 = FUN_00247b44(&local_48,local_10);
    FUN_001f37ac(local_10);
    if (iVar5 != -1) {
      QFactoryLoader::instance(local_20._0_4_);
      plVar6 = (long *)QMetaObject::cast((QObject *)&QImageIOPlugin::staticMetaObject);
      if (((plVar6 != (long *)0x0) &&
          (uVar7 = (**(code **)(*plVar6 + 0x60))(plVar6,param_1,&local_50), (uVar7 & 2) != 0)) &&
         (this = (QImageIOHandler *)(**(code **)(*plVar6 + 0x68))(plVar6,param_1,&local_50),
         this != (QImageIOHandler *)0x0)) goto LAB_00249c24;
    }
  }
  if (*(int *)((long)local_28 + 4) == 0) {
LAB_00249c20:
    this = (QImageIOHandler *)0x0;
  }
  else {
    cVar4 = FUN_002479f4((QByteArray *)&local_28,"png");
    if (cVar4 != '\0') {
      this = operator_new(0x18);
      FUN_00268cd8();
      goto LAB_00249c24;
    }
    cVar4 = FUN_002479f4((QByteArray *)&local_28,&DAT_00426f78);
    if (cVar4 == '\0') {
      cVar4 = FUN_002479f4((QByteArray *)&local_28,&DAT_004278d2);
      if (cVar4 == '\0') {
        cVar4 = FUN_002479f4((QByteArray *)&local_28,&DAT_00428690);
        if (cVar4 != '\0') {
          this = operator_new(0x40);
          FUN_00266a04();
          goto LAB_00249c24;
        }
        cVar4 = FUN_002479f4((QByteArray *)&local_28,&DAT_004278d6);
        if (cVar4 == '\0') {
          cVar4 = FUN_002479f4((QByteArray *)&local_28,&DAT_004278da);
          if (((cVar4 == '\0') &&
              (cVar4 = FUN_002479f4((QByteArray *)&local_28,"pbmraw"), cVar4 == '\0')) &&
             ((cVar4 = FUN_002479f4((QByteArray *)&local_28,&DAT_004278e5), cVar4 == '\0' &&
              (((cVar4 = FUN_002479f4((QByteArray *)&local_28,"pgmraw"), cVar4 == '\0' &&
                (cVar4 = FUN_002479f4((QByteArray *)&local_28,&DAT_004278f0), cVar4 == '\0')) &&
               (cVar4 = FUN_002479f4((QByteArray *)&local_28,"ppmraw"), cVar4 == '\0'))))))
          goto LAB_00249c20;
          this = operator_new(0x30);
          FUN_002648a0();
          QVariant::QVariant((QVariant *)local_10,(QByteArray *)&local_28);
          FUN_002647d0(this,9,(QVariant *)local_10);
        }
        else {
          this = operator_new(0x28);
          FUN_00265c5c();
          QVariant::QVariant((QVariant *)local_10,(QByteArray *)&local_28);
          FUN_00265c0c(this,9,(QVariant *)local_10);
        }
        QVariant::~QVariant((QVariant *)local_10);
        goto LAB_00249c24;
      }
      this = operator_new(0xb0);
      uVar8 = 0;
    }
    else {
      this = operator_new(0xb0);
      uVar8 = 1;
    }
    FUN_00262d8c(this,uVar8);
  }
LAB_00249c24:
  if (*(int *)((long)local_28 + 4) != 0) {
    iVar2 = *(int *)(local_48 + 4);
    for (iVar5 = 0; iVar5 < iVar2; iVar5 = iVar5 + 1) {
      QFactoryLoader::instance(local_20._0_4_);
      plVar6 = (long *)QMetaObject::cast((QObject *)&QImageIOPlugin::staticMetaObject);
      if ((plVar6 != (long *)0x0) &&
         (uVar7 = (**(code **)(*plVar6 + 0x60))(plVar6,param_1,&local_28), (uVar7 & 2) != 0)) {
        if (this != (QImageIOHandler *)0x0) {
          (**(code **)(*(long *)this + 8))(this);
        }
        this = (QImageIOHandler *)(**(code **)(*plVar6 + 0x68))(plVar6,param_1,&local_28);
        break;
      }
    }
  }
  if ((this != (QImageIOHandler *)0x0) &&
     (QImageIOHandler::setDevice(this,param_1), *(int *)((long)local_28 + 4) != 0)) {
    QImageIOHandler::setFormat(this,(QByteArray *)&local_28);
  }
  FUN_002016dc((QByteArray *)&local_28);
  cVar4 = FUN_001f3758(local_48);
  if (cVar4 == '\0') {
    lVar9 = *(long *)(local_48 + 0x10);
    if (lVar9 != 0) {
      FUN_001f37ac(lVar9 + 0x20);
      FUN_00249a14(lVar9);
      QMapDataBase::freeTree(local_48,(int)*(undefined8 *)(local_48 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)local_48);
  }
  if (local_18 != (void *)0x0) {
    cVar4 = FUN_00205294((long)local_18 + 4);
    if (cVar4 == '\0') {
      (**(code **)((long)local_18 + 8))(local_18);
    }
    cVar4 = FUN_00205294(local_18);
    if (cVar4 == '\0') {
      operator_delete(local_18);
    }
  }
  FUN_002016dc(&local_50);
  FUN_002016dc(&local_58);
  return this;
}

