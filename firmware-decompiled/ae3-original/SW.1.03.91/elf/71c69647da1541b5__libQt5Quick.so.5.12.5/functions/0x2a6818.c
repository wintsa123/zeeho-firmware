// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QMetaObject::indexOfEnumerator 的调用。
// rea decompile_all
// name: operator<<
// address: 0x2a6818
// body: available
// range: 0x2a6818-0x2a69cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QQuickEventPoint const*) */

undefined8 operator<<(undefined8 param_1,long *param_2,long param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  QDebugStateSaver aQStack_28 [8];
  QDebug aQStack_20 [8];
  QDebug aQStack_18 [8];
  undefined1 local_10 [16];
  
  QDebugStateSaver::QDebugStateSaver(aQStack_28,(QDebug *)param_2);
  *(undefined1 *)(*param_2 + 0x20) = 0;
  uVar2 = FUN_00229d88(param_2,"QQuickEventPoint(accepted:");
  uVar2 = FUN_002a9d00(uVar2,*(byte *)(param_3 + 0x8c) & 1);
  FUN_00229d88(uVar2," state:");
  uVar1 = *(undefined4 *)(param_3 + 0x88);
  QMetaObject::indexOfEnumerator((char *)&QQuickEventPoint::staticMetaObject);
  local_10 = QMetaObject::enumerator(0x442ab8);
  lVar3 = QMetaEnum::valueToKey((int)local_10);
  if (lVar3 == 0) {
    FUN_00252eb0(param_2,uVar1);
  }
  else {
    FUN_00229d88(param_2,lVar3);
  }
  uVar2 = FUN_00229d88(param_2," scenePos:");
  FUN_00229d3c(aQStack_20,uVar2);
  local_10._0_8_ = *(undefined8 *)(param_3 + 0x20);
  local_10._8_8_ = *(undefined8 *)(param_3 + 0x28);
  operator<<(aQStack_18,aQStack_20,local_10);
  puVar4 = (undefined8 *)FUN_00229d88(aQStack_18,&DAT_003d227a);
  hex((QTextStream *)*puVar4);
  puVar4 = (undefined8 *)FUN_00252eb0(puVar4,*(undefined4 *)(param_3 + 0x58));
  dec((QTextStream *)*puVar4);
  puVar4 = (undefined8 *)FUN_00229d88(puVar4," timeHeld:");
  QTextStream::operator<<
            ((QTextStream *)*puVar4,
             (double)(ulong)(*(long *)(param_3 + 0x78) - *(long *)(param_3 + 0x80)) / 1000.0);
  uVar2 = FUN_00229d54(puVar4);
  FUN_00261154(uVar2,0x29);
  QDebug::~QDebug(aQStack_18);
  QDebug::~QDebug(aQStack_20);
  FUN_00229d3c(param_1,param_2);
  QDebugStateSaver::~QDebugStateSaver(aQStack_28);
  return param_1;
}

