// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QTransform::type 的调用。
// rea decompile_all
// name: operator<<
// address: 0x36a680
// body: available
// range: 0x36a680-0x36a803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QTransform const&) */

long * operator<<(long *param_1,long *param_2,QTransform *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  QDebugStateSaver aQStack_8 [8];
  
  QDebugStateSaver::QDebugStateSaver(aQStack_8,(QDebug *)param_2);
  *(undefined1 *)(*param_2 + 0x20) = 0;
  uVar2 = FUN_001f37f0(param_2,"QTransform(type=");
  iVar1 = QTransform::type(param_3);
  puVar3 = (undefined8 *)FUN_001f37f0(uVar2,&UNK_0043a5e9 + (long)iVar1 * 0xc);
  QTextStream::operator<<((QTextStream *)*puVar3,',');
  uVar2 = FUN_001f3370(puVar3);
  FUN_001f37f0(uVar2,&DAT_0043a6c6);
  uVar2 = FUN_0021c288(*(undefined8 *)param_3);
  FUN_001f37f0(uVar2,&DAT_00436ef1);
  uVar2 = FUN_0021c288(*(undefined8 *)(param_3 + 8));
  FUN_001f37f0(uVar2,&DAT_0043a6cb);
  uVar2 = FUN_0021c288(*(undefined8 *)(param_3 + 0x30));
  FUN_001f37f0(uVar2,&DAT_00436ef6);
  uVar2 = FUN_0021c288(*(undefined8 *)(param_3 + 0x10));
  FUN_001f37f0(uVar2,&DAT_00436efb);
  uVar2 = FUN_0021c288(*(undefined8 *)(param_3 + 0x18));
  FUN_001f37f0(uVar2,&DAT_0043a6d0);
  uVar2 = FUN_0021c288(*(undefined8 *)(param_3 + 0x38));
  FUN_001f37f0(uVar2,&DAT_0043a6d5);
  uVar2 = FUN_0021c288(*(undefined8 *)(param_3 + 0x20));
  FUN_001f37f0(uVar2,&DAT_0043a6da);
  uVar2 = FUN_0021c288(*(undefined8 *)(param_3 + 0x28));
  FUN_001f37f0(uVar2,&DAT_0043a6df);
  puVar3 = (undefined8 *)FUN_0021c288(*(undefined8 *)(param_3 + 0x40));
  QTextStream::operator<<((QTextStream *)*puVar3,')');
  FUN_001f3370(puVar3);
  lVar4 = *param_2;
  iVar1 = *(int *)(lVar4 + 0x18);
  *param_1 = lVar4;
  *(int *)(lVar4 + 0x18) = iVar1 + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_8);
  return param_1;
}

