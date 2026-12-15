// 功能：功能未能确认；可见对 QMessageLogger::warning、QDebug 的调用。
// rea decompile_all
// name: QQuickPointerDevice::touchDevice
// address: 0x2a7650
// body: available
// range: 0x2a7650-0x2a781f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPointerDevice::touchDevice(QTouchDevice const*) */

QObject * QQuickPointerDevice::touchDevice(QTouchDevice *param_1)

{
  QObject QVar1;
  ushort uVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  QObject *pQVar7;
  undefined2 uVar8;
  QTouchDevice *local_38;
  QObject *local_30;
  QDebug aQStack_28 [8];
  QObject *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *pcStack_8;
  
  local_38 = param_1;
  plVar4 = (long *)FUN_002a71a4();
  plVar5 = (long *)FUN_002aa18c(plVar4,&local_38,0);
  if (*plVar5 == *plVar4) {
    local_30 = (QObject *)&QArrayData::shared_null;
    if (local_38 == (QTouchDevice *)0x0) {
      local_10 = 0;
      pcStack_8 = "default";
      uVar8 = 2;
      local_20 = (QObject *)0x2;
      uStack_18 = 0;
      QMessageLogger::warning();
      uVar2 = 1;
      FUN_00229d88(aQStack_28,
                   "QQuickWindowPrivate::touchDevice: creating touch device from nullptr device in QTouchEvent"
                  );
      QVar1 = (QObject)0xa;
      QDebug::~QDebug(aQStack_28);
    }
    else {
      uVar2 = QTouchDevice::capabilities();
      uVar2 = uVar2 & 0xff;
      iVar3 = QTouchDevice::type();
      if (iVar3 == 1) {
        uVar2 = uVar2 | 0x100;
        uVar8 = 4;
      }
      else {
        uVar8 = 2;
      }
      QTouchDevice::name();
      pQVar7 = local_30;
      local_30 = local_20;
      local_20 = pQVar7;
      FUN_0021a56c(&local_20);
      QVar1 = (QObject)QTouchDevice::maximumTouchPoints();
    }
    pQVar7 = operator_new(0x30);
    QObject::QObject(pQVar7,(QObject *)0x0);
    *(undefined2 *)(pQVar7 + 0x10) = uVar8;
    *(ushort *)(pQVar7 + 0x14) = uVar2;
    *(undefined ***)pQVar7 = &PTR_metaObject_004428a8;
    *(undefined2 *)(pQVar7 + 0x12) = 2;
    pQVar7[0x16] = QVar1;
    pQVar7[0x17] = (QObject)0x0;
    *(QObject **)(pQVar7 + 0x18) = local_30;
    FUN_0021a4f0();
    uVar6 = QPointingDeviceUniqueId::fromNumericId(0);
    *(undefined8 *)(pQVar7 + 0x20) = uVar6;
    *(undefined8 **)(pQVar7 + 0x28) = &QArrayData::shared_null;
    local_20 = pQVar7;
    uVar6 = FUN_002a71a4();
    FUN_002aa1c8(uVar6,&local_38,&local_20);
    pQVar7 = local_20;
    FUN_0021a56c(&local_30);
  }
  else {
    plVar4 = (long *)FUN_002a71a4();
    if (*(int *)(*plVar4 + 0x14) != 0) {
      plVar5 = (long *)FUN_002aa18c(plVar4,&local_38,0);
      if (*plVar5 != *plVar4) {
        return *(QObject **)(*plVar5 + 0x18);
      }
    }
    pQVar7 = (QObject *)0x0;
  }
  return pQVar7;
}

