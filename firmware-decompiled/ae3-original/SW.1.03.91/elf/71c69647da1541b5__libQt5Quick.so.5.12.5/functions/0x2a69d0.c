// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QMetaObject::indexOfEnumerator 的调用。
// rea decompile_all
// name: operator<<
// address: 0x2a69d0
// body: available
// range: 0x2a69d0-0x2a6b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QQuickPointerEvent const*) */

undefined8 operator<<(undefined8 param_1,long *param_2,long *param_3)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  int iVar6;
  QDebugStateSaver aQStack_20 [8];
  QDebug aQStack_18 [8];
  undefined1 local_10 [16];
  
  QDebugStateSaver::QDebugStateSaver(aQStack_20,(QDebug *)param_2);
  *(undefined1 *)(*param_2 + 0x20) = 0;
  FUN_00229d88(param_2,"QQuickPointerEvent(");
  if (param_3[3] == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(ulong *)(param_3[3] + 0x18);
  }
  QTextStream::operator<<((QTextStream *)*param_2,uVar5);
  FUN_00229d54(param_2);
  FUN_00229d88(param_2," dev:");
  FUN_002a6798(param_2,*(undefined2 *)(param_3[2] + 0x10));
  if (*(int *)((long)param_3 + 0x24) != 0) {
    FUN_00229d88(param_2," buttons:");
    uVar1 = *(undefined4 *)((long)param_3 + 0x24);
    QMetaObject::indexOfEnumerator((char *)&QObject::staticQtMetaObject);
    local_10 = QMetaObject::enumerator(0x49d518);
    lVar3 = QMetaEnum::valueToKey((int)local_10);
    if (lVar3 == 0) {
      FUN_00252eb0(param_2,uVar1);
    }
    else {
      FUN_00229d88(param_2,lVar3);
    }
  }
  FUN_00229d88(param_2,&DAT_003d22bb);
  iVar2 = (**(code **)(*param_3 + 0xe8))(param_3);
  for (iVar6 = 0; iVar6 < iVar2; iVar6 = iVar6 + 1) {
    FUN_00229d3c(aQStack_18,param_2);
    uVar4 = (**(code **)(*param_3 + 0xf0))(param_3,iVar6);
    operator<<((QDebug *)local_10,aQStack_18,uVar4);
    FUN_00261154((QDebug *)local_10,0x20);
    QDebug::~QDebug((QDebug *)local_10);
    QDebug::~QDebug(aQStack_18);
  }
  FUN_00229d88(param_2,&DAT_003d22be);
  FUN_00229d3c(param_1,param_2);
  QDebugStateSaver::~QDebugStateSaver(aQStack_20);
  return param_1;
}

