// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QVectorPath::controlPointRect 的调用。
// rea decompile_all
// name: operator<<
// address: 0x3252d4
// body: available
// range: 0x3252d4-0x3253cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug&, QVectorPath const&) */

QDebug * operator<<(QDebug *param_1,QVectorPath *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long *plVar3;
  QDebugStateSaver aQStack_38 [8];
  long local_30;
  QTextStream *local_28;
  undefined8 local_20 [4];
  
  QDebugStateSaver::QDebugStateSaver(aQStack_38,param_1);
  local_20[0] = QVectorPath::controlPointRect(param_2);
  puVar1 = (undefined8 *)FUN_001f37f0(param_1,"QVectorPath(size:");
  QTextStream::operator<<((QTextStream *)*puVar1,*(int *)(param_2 + 0x10));
  uVar2 = FUN_001f3370(puVar1);
  puVar1 = (undefined8 *)FUN_001f37f0(uVar2," hints:");
  hex((QTextStream *)*puVar1);
  QTextStream::operator<<((QTextStream *)*puVar1,*(uint *)(param_2 + 0x14));
  plVar3 = (long *)FUN_001f3370(puVar1);
  local_30 = *plVar3;
  *(int *)(local_30 + 0x18) = *(int *)(local_30 + 0x18) + 1;
  operator<<((QDebug *)&local_28,(QDebug *)&local_30,local_20);
  QTextStream::operator<<(local_28,')');
  FUN_001f3370((QDebug *)&local_28);
  QDebug::~QDebug((QDebug *)&local_28);
  QDebug::~QDebug((QDebug *)&local_30);
  QDebugStateSaver::~QDebugStateSaver(aQStack_38);
  return param_1;
}

