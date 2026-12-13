// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QOpenGLDebugMessage::source 的调用。
// rea decompile_all
// name: operator<<
// address: 0x3b3f60
// body: available
// range: 0x3b3f60-0x3b40e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QOpenGLDebugMessage const&) */

long * operator<<(long *param_1,long *param_2,QOpenGLDebugMessage *param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  QDebugStateSaver aQStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [8];
  
  QDebugStateSaver::QDebugStateSaver(aQStack_28,(QDebug *)param_2);
  *(undefined1 *)(*param_2 + 0x20) = 0;
  uVar3 = FUN_001f37f0(param_2,"QOpenGLDebugMessage(");
  QOpenGLDebugMessage::source(param_3);
  FUN_003b3528(auStack_20);
  uVar3 = FUN_001f33f4(uVar3,auStack_20);
  puVar4 = (undefined8 *)FUN_001f37f0(uVar3,&DAT_00437081);
  uVar2 = QOpenGLDebugMessage::id(param_3);
  QTextStream::operator<<((QTextStream *)*puVar4,uVar2);
  uVar3 = FUN_001f3370(puVar4);
  uVar3 = FUN_001f37f0(uVar3,&DAT_00437081);
  QOpenGLDebugMessage::message();
  uVar3 = FUN_001f33f4(uVar3,auStack_18);
  uVar3 = FUN_001f37f0(uVar3,&DAT_00437081);
  QOpenGLDebugMessage::severity(param_3);
  FUN_003b37ec(auStack_10);
  uVar3 = FUN_001f33f4(uVar3,auStack_10);
  uVar3 = FUN_001f37f0(uVar3,&DAT_00437081);
  QOpenGLDebugMessage::type(param_3);
  FUN_003b368c(auStack_8);
  uVar3 = FUN_001f33f4(uVar3,auStack_8);
  FUN_001f33a4(uVar3,0x29);
  FUN_001f37ac(auStack_8);
  FUN_001f37ac(auStack_10);
  FUN_001f37ac(auStack_18);
  FUN_001f37ac(auStack_20);
  lVar5 = *param_2;
  iVar1 = *(int *)(lVar5 + 0x18);
  *param_1 = lVar5;
  *(int *)(lVar5 + 0x18) = iVar1 + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_28);
  return param_1;
}

