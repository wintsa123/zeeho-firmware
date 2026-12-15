// 功能：功能未能确认；可见对 QObject::QObject、qgetenv 的调用。
// rea decompile_all
// name: FUN_00191e9c
// address: 0x191e9c
// body: available
// range: 0x191e9c-0x1923bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00191e9c(QObject *param_1,undefined8 param_2,QString *param_3,QObject *param_4)

{
  char *pcVar1;
  char *__s;
  int iVar2;
  undefined8 *puVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  size_t sVar8;
  long lVar9;
  long *plVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  ulong unaff_x26;
  ulong unaff_x27;
  ulong unaff_x28;
  undefined2 local_48 [4];
  undefined8 *local_40;
  QStringList aQStack_38 [8];
  uint *local_30;
  long local_28;
  code *local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  ulong local_8;
  
  QObject::QObject(param_1,param_4);
  *(undefined ***)param_1 = &PTR_metaObject_001d1648;
  *(undefined8 **)(param_1 + 0x10) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x18) = &QHashData::shared_null;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  qgetenv("QT_QPA_EVDEV_MOUSE_PARAMETERS");
  cVar4 = QByteArray::isNull();
  if (cVar4 == '\0') {
    __s = (char *)((long)local_20 + *(long *)((long)local_20 + 0x10));
    if (__s == (char *)0x0) {
      uVar5 = 0;
    }
    else {
      lVar9 = 0;
      do {
        uVar5 = (uint)lVar9;
        if (*(uint *)((long)local_20 + 4) <= uVar5) break;
        pcVar1 = __s + lVar9;
        lVar9 = lVar9 + 1;
      } while (*pcVar1 != '\0');
    }
    if (__s != (char *)0x0 && uVar5 == 0xffffffff) {
      sVar8 = strlen(__s);
      uVar5 = (uint)sVar8;
    }
    QString::fromLocal8Bit_helper(__s,uVar5);
  }
  else {
    local_40 = &QArrayData::shared_null;
  }
  FUN_0011fcf0((Connection *)&local_20);
  if (*(int *)((long)local_40 + 4) == 0) {
    QString::operator=((QString *)&local_40,param_3);
  }
  QString::split(aQStack_38,(QString *)&local_40,0x3a,0,1);
  local_30 = (uint *)&QListData::shared_null;
  FUN_00192a18((Connection *)&local_20,aQStack_38);
  do {
    puVar3 = local_18;
    if (((int)local_8 == 0) || (local_18 == local_10)) {
      FUN_00122968((Connection *)&local_20);
      local_48[0] = 0x3a;
      QtPrivate::QStringList_join(aQStack_38,(QChar *)local_48,1);
      uVar12 = *(undefined8 *)(param_1 + 0x10);
      *(code **)(param_1 + 0x10) = local_20;
      local_20 = (code *)uVar12;
      FUN_0011fd84((Connection *)&local_20);
      FUN_00192a18((Connection *)&local_20,&local_30);
      for (; (puVar3 = local_18, (int)local_8 != 0 && (local_18 != local_10));
          local_18 = local_18 + 1) {
        for (; (int)local_8 != 0; local_8 = local_8 & 0xffffffff00000000) {
          FUN_00191c58(param_1,puVar3);
        }
        local_8 = CONCAT44(local_8._4_4_,1);
      }
      FUN_00122968((Connection *)&local_20);
      if (local_30[3] == local_30[2]) {
        lVar9 = FUN_00195294();
        if (*(char *)(lVar9 + 0x10) != '\0') {
          lVar9 = FUN_00195294();
          local_8 = *(ulong *)(lVar9 + 8);
          local_20 = (code *)0x2;
          local_18 = (undefined8 *)0x0;
          local_10 = (undefined8 *)0x0;
          QMessageLogger::debug();
          FUN_001925d8((QDebug *)&local_28,"evdevmouse: Using device discovery");
          QDebug::~QDebug((QDebug *)&local_28);
        }
        plVar10 = (long *)FUN_0019c094(3,param_1);
        *(long **)(param_1 + 0x20) = plVar10;
        if (plVar10 != (long *)0x0) {
          (**(code **)(*plVar10 + 0x60))((QDebug *)&local_28);
          lVar9 = FUN_001282f0((QDebug *)&local_28);
          iVar2 = *(int *)(local_28 + 0xc);
          for (; lVar9 != local_28 + 0x10 + (long)iVar2 * 8; lVar9 = lVar9 + 8) {
            FUN_00191c58(param_1,lVar9);
          }
          FUN_00192968((Connection *)&local_20,*(undefined8 *)(param_1 + 0x20),FUN_0019ca70,0,
                       param_1,FUN_00191c58,0,0);
          QMetaObject::Connection::~Connection((Connection *)&local_20);
          FUN_00192968((Connection *)&local_20,*(undefined8 *)(param_1 + 0x20),FUN_0019ca98,0,
                       param_1,FUN_00191b48,0,0);
          QMetaObject::Connection::~Connection((Connection *)&local_20);
          FUN_00122968((QDebug *)&local_28);
        }
      }
      uVar12 = QGuiApplicationPrivate::inputDeviceManager();
      local_20 = QInputDeviceManager::cursorPositionChangeRequested;
      local_18 = (undefined8 *)0x0;
      puVar11 = operator_new(0x18);
      *(undefined1 **)(puVar11 + 2) = &LAB_00191974;
      *(QObject **)(puVar11 + 4) = param_1;
      *puVar11 = 1;
      QObject::connectImpl
                ((QDebug *)&local_28,uVar12,(Connection *)&local_20,uVar12,0,puVar11,1,0,
                 &QInputDeviceManager::staticMetaObject);
      QMetaObject::Connection::~Connection((Connection *)&local_28);
      FUN_00122968(&local_30);
      FUN_00122968(aQStack_38);
      FUN_0011fd84((QString *)&local_40);
      return;
    }
    for (; (int)local_8 != 0; local_8 = local_8 & 0xffffffff00000000) {
      unaff_x28 = unaff_x28 & 0xffffffff00000000 | 5;
      cVar4 = QString::startsWith(puVar3,unaff_x28,"/dev/",1);
      if (cVar4 == '\0') {
        unaff_x27 = unaff_x27 & 0xffffffff00000000 | 8;
        cVar4 = QString::startsWith(puVar3,unaff_x27,"xoffset=",1);
        if (cVar4 == '\0') {
          unaff_x26 = unaff_x26 & 0xffffffff00000000 | 8;
          cVar4 = QString::startsWith(puVar3,unaff_x26,"yoffset=",1);
          if (cVar4 == '\0') goto LAB_00192010;
          QString::mid((int)puVar3,8);
          uVar6 = QString::toInt((bool *)&local_28,0);
          *(undefined4 *)(param_1 + 0x34) = uVar6;
        }
        else {
          QString::mid((int)puVar3,8);
          uVar6 = QString::toInt((bool *)&local_28,0);
          *(undefined4 *)(param_1 + 0x30) = uVar6;
        }
        FUN_0011fd84(&local_28);
      }
      else {
        if (*local_30 < 2) {
          uVar12 = *puVar3;
          FUN_00121008(uVar12);
          puVar7 = (undefined8 *)QListData::append();
          *puVar7 = uVar12;
        }
        else {
          puVar7 = (undefined8 *)FUN_001229a4(&local_30,0x7fffffff,1);
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = *puVar3;
            FUN_00121008();
          }
        }
        FUN_001927c0(aQStack_38,puVar3);
      }
LAB_00192010:
    }
    local_18 = local_18 + 1;
    local_8 = CONCAT44(local_8._4_4_,1);
  } while( true );
}

