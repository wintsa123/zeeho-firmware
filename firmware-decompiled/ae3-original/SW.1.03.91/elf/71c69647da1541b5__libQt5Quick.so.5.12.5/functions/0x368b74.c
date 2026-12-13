// 功能：功能未能确认；可见对 QTextStream::QTextStream、qt_QMetaEnum_debugOperator 的调用。
// rea decompile_all
// name: FUN_00368b74
// address: 0x368b74
// body: available
// range: 0x368b74-0x368d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00368b74(undefined8 *param_1,int *param_2)

{
  int iVar1;
  QTextStream *pQVar2;
  undefined8 uVar3;
  char *pcVar4;
  QTextStream *local_28;
  QDebug aQStack_20 [8];
  QDebug aQStack_18 [8];
  QDebug aQStack_10 [8];
  QDebug aQStack_8 [8];
  
  *param_1 = &QArrayData::shared_null;
  pQVar2 = operator_new(0x50);
  QTextStream::QTextStream(pQVar2,param_1,2);
  *(undefined8 **)(pQVar2 + 0x10) = &QArrayData::shared_null;
  *(undefined4 *)(pQVar2 + 0x18) = 1;
  *(undefined4 *)(pQVar2 + 0x1c) = 0;
  pQVar2[0x20] = (QTextStream)0x0;
  pQVar2[0x21] = (QTextStream)0x0;
  *(undefined8 *)(pQVar2 + 0x28) = 2;
  *(undefined8 *)(pQVar2 + 0x30) = 0;
  *(undefined8 *)(pQVar2 + 0x38) = 0;
  *(undefined8 *)(pQVar2 + 0x40) = 0;
  *(undefined4 *)(pQVar2 + 0x48) = 0x40000000;
  local_28 = pQVar2;
  uVar3 = FUN_00229d88((QDebug *)&local_28,"TableSectionLoadRequest(");
  uVar3 = FUN_00229d88(uVar3,"edge:");
  FUN_00229d3c(aQStack_20,uVar3);
  qt_QMetaEnum_debugOperator(aQStack_20,*param_2,(QMetaObject *)&QObject::staticQtMetaObject,"Edge")
  ;
  uVar3 = FUN_00229d88(aQStack_18," cells:");
  FUN_00229d3c(aQStack_10,uVar3);
  operator<<(aQStack_8,aQStack_10,param_2 + 1);
  FUN_00229d88(aQStack_8," incubation:");
  QDebug::~QDebug(aQStack_8);
  QDebug::~QDebug(aQStack_10);
  QDebug::~QDebug(aQStack_18);
  QDebug::~QDebug(aQStack_20);
  iVar1 = param_2[8];
  if (iVar1 == 1) {
    pcVar4 = "AsynchronousIfNested";
  }
  else if (iVar1 == 0) {
    pcVar4 = "Asynchronous";
  }
  else {
    if (iVar1 != 2) goto LAB_00368cbc;
    pcVar4 = "Synchronous";
  }
  FUN_00229d88((QDebug *)&local_28,pcVar4);
LAB_00368cbc:
  QDebug::~QDebug((QDebug *)&local_28);
  return param_1;
}

