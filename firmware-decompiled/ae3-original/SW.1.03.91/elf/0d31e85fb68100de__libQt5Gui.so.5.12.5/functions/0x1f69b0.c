// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QDebug 的调用。
// rea decompile_all
// name: operator<<
// address: 0x1f69b0
// body: available
// range: 0x1f69b0-0x1f6b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QWindowSystemInterface::TouchPoint const&) */

long * operator<<(long *param_1,long *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  QDebugStateSaver aQStack_38 [8];
  long local_30;
  QDebug aQStack_28 [8];
  long local_20;
  QDebug aQStack_18 [8];
  long local_10;
  QDebug aQStack_8 [8];
  
  QDebugStateSaver::QDebugStateSaver(aQStack_38,(QDebug *)param_2);
  *(undefined1 *)(*param_2 + 0x20) = 0;
  uVar2 = FUN_001f37f0(param_2,"TouchPoint(");
  uVar2 = FUN_001f33cc(uVar2,*param_3);
  plVar3 = (long *)FUN_001f37f0(uVar2,&DAT_0041dbcc);
  local_30 = *plVar3;
  *(int *)(local_30 + 0x18) = *(int *)(local_30 + 0x18) + 1;
  operator<<(aQStack_28,(QDebug *)&local_30,param_3 + 8);
  plVar3 = (long *)FUN_001f37f0(aQStack_28," normalized ");
  local_20 = *plVar3;
  *(int *)(local_20 + 0x18) = *(int *)(local_20 + 0x18) + 1;
  operator<<(aQStack_18,(QDebug *)&local_20,param_3 + 4);
  puVar4 = (undefined8 *)FUN_001f37f0(aQStack_18," press ");
  QTextStream::operator<<((QTextStream *)*puVar4,*(double *)(param_3 + 0x10));
  uVar2 = FUN_001f3370(puVar4);
  plVar3 = (long *)FUN_001f37f0(uVar2," vel ");
  local_10 = *plVar3;
  *(int *)(local_10 + 0x18) = *(int *)(local_10 + 0x18) + 1;
  operator<<(aQStack_8,(QDebug *)&local_10,param_3 + 0x15);
  uVar2 = FUN_001f37f0(aQStack_8," state ");
  FUN_001f33cc(uVar2,param_3[0x14]);
  QDebug::~QDebug(aQStack_8);
  QDebug::~QDebug((QDebug *)&local_10);
  QDebug::~QDebug(aQStack_18);
  QDebug::~QDebug((QDebug *)&local_20);
  QDebug::~QDebug(aQStack_28);
  QDebug::~QDebug((QDebug *)&local_30);
  lVar5 = *param_2;
  iVar1 = *(int *)(lVar5 + 0x18);
  *param_1 = lVar5;
  *(int *)(lVar5 + 0x18) = iVar1 + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_38);
  return param_1;
}

