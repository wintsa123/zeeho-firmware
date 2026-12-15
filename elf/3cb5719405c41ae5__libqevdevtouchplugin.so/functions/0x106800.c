// 功能：功能未能确认；可见对 QObject::QObject、qEnvironmentVariableIsSet 的调用。
// rea decompile_all
// name: FUN_00106800
// address: 0x106800
// body: available
// range: 0x106800-0x106c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9c4155ec6fd3694ab75863c76a5f686171c670eb33cef45bad992fbc4d226a20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00106800(QObject *param_1,undefined8 param_2,QString *param_3,QObject *param_4)

{
  QArrayData *pQVar1;
  QArrayData *__s;
  int iVar2;
  undefined8 *puVar3;
  char cVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  size_t sVar8;
  long lVar9;
  long *plVar10;
  ulong unaff_x22;
  undefined2 local_48 [4];
  undefined8 *local_40;
  QStringList aQStack_38 [8];
  uint *local_30;
  long local_28;
  QArrayData *local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  ulong local_8;
  
  QObject::QObject(param_1,param_4);
  *(undefined ***)param_1 = &PTR_metaObject_0011e980;
  *(undefined8 **)(param_1 + 0x10) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x20) = &QHashData::shared_null;
  cVar4 = qEnvironmentVariableIsSet("QT_QPA_EVDEV_DEBUG");
  if (cVar4 != '\0') {
    uVar6 = FUN_00107a84();
    QLoggingCategory::setEnabled(uVar6,0,1);
  }
  qgetenv("QT_QPA_EVDEV_TOUCHSCREEN_PARAMETERS");
  cVar4 = QByteArray::isNull();
  if (cVar4 == '\0') {
    __s = local_20 + *(long *)(local_20 + 0x10);
    if (__s == (QArrayData *)0x0) {
      uVar5 = 0;
    }
    else {
      lVar9 = 0;
      do {
        uVar5 = (uint)lVar9;
        if (*(uint *)(local_20 + 4) <= uVar5) break;
        pQVar1 = __s + lVar9;
        lVar9 = lVar9 + 1;
      } while (*pQVar1 != (QArrayData)0x0);
    }
    if (__s != (QArrayData *)0x0 && uVar5 == 0xffffffff) {
      sVar8 = strlen((char *)__s);
      uVar5 = (uint)sVar8;
    }
    QString::fromLocal8Bit_helper((char *)__s,uVar5);
  }
  else {
    local_40 = &QArrayData::shared_null;
  }
  cVar4 = FUN_00106dcc(local_20);
  if (cVar4 == '\0') {
    QArrayData::deallocate(local_20,1,8);
  }
  if (*(int *)((long)local_40 + 4) == 0) {
    QString::operator=((QString *)&local_40,param_3);
  }
  QString::split(aQStack_38,(QString *)&local_40,0x3a,0,1);
  local_30 = (uint *)&QListData::shared_null;
  FUN_00107370((Connection *)&local_20,aQStack_38);
  for (; (puVar3 = local_18, (int)local_8 != 0 && (local_18 != local_10)); local_18 = local_18 + 1)
  {
    for (; (int)local_8 != 0; local_8 = local_8 & 0xffffffff00000000) {
      unaff_x22 = unaff_x22 & 0xffffffff00000000 | 5;
      cVar4 = QString::startsWith(puVar3,unaff_x22,"/dev/",1);
      if (cVar4 != '\0') {
        if (*local_30 < 2) {
          uVar6 = *puVar3;
          FUN_00106d54(uVar6);
          puVar7 = (undefined8 *)QListData::append();
          *puVar7 = uVar6;
        }
        else {
          puVar7 = (undefined8 *)FUN_001072a8(&local_30,0x7fffffff,1);
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = *puVar3;
            FUN_00106d54();
          }
        }
        FUN_00107050(aQStack_38,puVar3);
      }
    }
    local_8 = CONCAT44(local_8._4_4_,1);
  }
  FUN_00106f40((Connection *)&local_20);
  local_48[0] = 0x3a;
  QtPrivate::QStringList_join(aQStack_38,(QChar *)local_48,1);
  uVar6 = *(undefined8 *)(param_1 + 0x10);
  *(QArrayData **)(param_1 + 0x10) = local_20;
  local_20 = (QArrayData *)uVar6;
  FUN_00106e08((Connection *)&local_20);
  FUN_00107370((Connection *)&local_20,&local_30);
  for (; (puVar3 = local_18, (int)local_8 != 0 && (local_18 != local_10)); local_18 = local_18 + 1)
  {
    for (; (int)local_8 != 0; local_8 = local_8 & 0xffffffff00000000) {
      FUN_001066c0(param_1,puVar3);
    }
    local_8 = CONCAT44(local_8._4_4_,1);
  }
  FUN_00106f40((Connection *)&local_20);
  if (local_30[3] == local_30[2]) {
    lVar9 = FUN_00107a84();
    cVar4 = FUN_00107360(lVar9 + 0x10);
    if (cVar4 != '\0') {
      lVar9 = FUN_00107a84();
      local_8 = *(ulong *)(lVar9 + 8);
      local_20 = (QArrayData *)0x2;
      local_18 = (undefined8 *)0x0;
      local_10 = (undefined8 *)0x0;
      QMessageLogger::debug();
      FUN_00106e9c((QDebug *)&local_28,"evdevtouch: Using device discovery");
      QDebug::~QDebug((QDebug *)&local_28);
    }
    plVar10 = (long *)FUN_0010c5e4(6,param_1);
    *(long **)(param_1 + 0x18) = plVar10;
    if (plVar10 != (long *)0x0) {
      (**(code **)(*plVar10 + 0x60))(&local_28);
      lVar9 = FUN_00106e54(&local_28);
      iVar2 = *(int *)(local_28 + 0xc);
      for (; lVar9 != local_28 + 0x10 + (long)iVar2 * 8; lVar9 = lVar9 + 8) {
        FUN_001066c0(param_1,lVar9);
      }
      FUN_001071f8((Connection *)&local_20,*(undefined8 *)(param_1 + 0x18),FUN_0010d030,0,param_1,
                   FUN_001066c0,0,0);
      QMetaObject::Connection::~Connection((Connection *)&local_20);
      FUN_001071f8((Connection *)&local_20,*(undefined8 *)(param_1 + 0x18),FUN_0010d058,0,param_1,
                   FUN_001065c0,0,0);
      QMetaObject::Connection::~Connection((Connection *)&local_20);
      FUN_00106f40(&local_28);
    }
  }
  FUN_00106f40(&local_30);
  FUN_00106f40(aQStack_38);
  FUN_00106e08((QString *)&local_40);
  return;
}

