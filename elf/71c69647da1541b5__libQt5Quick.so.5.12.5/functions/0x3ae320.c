// 功能：功能未能确认；可见对 QQuickPointerHandler::wantsPointerEvent、QMessageLogger::debug 的调用。
// rea decompile_all
// name: FUN_003ae320
// address: 0x3ae320
// body: available
// range: 0x3ae320-0x3ae5ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003ae320(QQuickPointerEvent *param_1,long param_2)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  QTextStream *local_68;
  long local_60;
  long local_58;
  QDebug aQStack_50 [8];
  long local_48;
  QDebug aQStack_40 [8];
  long local_38;
  QDebug aQStack_30 [8];
  long local_28 [5];
  
  lVar6 = *(long *)(param_1 + 8);
  cVar1 = QQuickPointerHandler::wantsPointerEvent(param_1);
  if (cVar1 != '\0') {
    lVar3 = FUN_003ae618();
    if (*(char *)(lVar3 + 0x10) != '\0') {
      lVar3 = FUN_003ae618();
      local_28[4] = *(undefined8 *)(lVar3 + 8);
      local_28[1] = 2;
      local_28[2] = 0;
      local_28[3] = 0;
      QMessageLogger::debug();
      QObject::objectName();
      QDebug::putString((QDebug *)&local_68,local_60 + *(long *)(local_60 + 0x10));
      if (local_68[0x20] != (QTextStream)0x0) {
        QTextStream::operator<<(local_68,' ');
      }
      plVar4 = (long *)FUN_00229d88((QDebug *)&local_68,"checking device type");
      local_58 = *plVar4;
      *(int *)(local_58 + 0x18) = *(int *)(local_58 + 0x18) + 2;
      local_28[0] = local_58;
      qt_QMetaEnum_flagDebugOperator
                ((QDebug *)local_28,(long)*(int *)(lVar6 + 0x8c),
                 (QMetaObject *)&QQuickPointerDevice::staticMetaObject,"DeviceTypes");
      QDebug::~QDebug((QDebug *)local_28);
      plVar4 = (long *)FUN_00229d88(aQStack_50,"pointer type");
      local_48 = *plVar4;
      *(int *)(local_48 + 0x18) = *(int *)(local_48 + 0x18) + 2;
      local_28[0] = local_48;
      qt_QMetaEnum_flagDebugOperator
                ((QDebug *)local_28,(long)*(int *)(lVar6 + 0x90),
                 (QMetaObject *)&QQuickPointerDevice::staticMetaObject,"PointerTypes");
      QDebug::~QDebug((QDebug *)local_28);
      plVar4 = (long *)FUN_00229d88(aQStack_40,"modifiers");
      local_38 = *plVar4;
      *(int *)(local_38 + 0x18) = *(int *)(local_38 + 0x18) + 2;
      local_28[0] = local_38;
      qt_QMetaEnum_flagDebugOperator
                ((QDebug *)local_28,(ulong)*(uint *)(lVar6 + 0x98),
                 (QMetaObject *)&QObject::staticQtMetaObject,"KeyboardModifiers");
      QDebug::~QDebug((QDebug *)local_28);
      QDebug::~QDebug(aQStack_30);
      QDebug::~QDebug((QDebug *)&local_38);
      QDebug::~QDebug(aQStack_40);
      QDebug::~QDebug((QDebug *)&local_48);
      QDebug::~QDebug(aQStack_50);
      QDebug::~QDebug((QDebug *)&local_58);
      FUN_0021a56c(&local_60);
      QDebug::~QDebug((QDebug *)&local_68);
    }
    if ((((int)*(short *)(*(long *)(param_2 + 0x10) + 0x10) & *(uint *)(lVar6 + 0x8c)) != 0) &&
       (uVar2 = (uint)*(short *)(*(long *)(param_2 + 0x10) + 0x12),
       (uVar2 & *(uint *)(lVar6 + 0x90)) != 0)) {
      if (*(int *)(lVar6 + 0x98) != -0x2000000) {
        if (*(long *)(param_2 + 0x18) == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(*(long *)(param_2 + 0x18) + 0x14);
        }
        if (iVar5 != *(int *)(lVar6 + 0x98)) {
          return false;
        }
      }
      if (uVar2 == 2) {
        return (bool)cVar1;
      }
      uVar2 = *(uint *)(*(long *)(param_1 + 8) + 0x94);
      if (uVar2 == 0) {
        return (bool)cVar1;
      }
      if ((uVar2 & *(uint *)(param_2 + 0x24)) == 0) {
        return (uVar2 & *(uint *)(param_2 + 0x20)) != 0;
      }
      return (bool)cVar1;
    }
  }
  return false;
}

