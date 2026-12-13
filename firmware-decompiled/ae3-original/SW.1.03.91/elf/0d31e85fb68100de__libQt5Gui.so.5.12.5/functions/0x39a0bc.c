// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、hex 的调用。
// rea decompile_all
// name: FUN_0039a0bc
// address: 0x39a0bc
// body: available
// range: 0x39a0bc-0x39a21b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0039a0bc(long *param_1,long *param_2,uint *param_3)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long *plVar5;
  QDebugStateSaver aQStack_18 [8];
  long local_10;
  QDebug aQStack_8 [8];
  
  QDebugStateSaver::QDebugStateSaver(aQStack_18,(QDebug *)param_2);
  *(undefined1 *)(*param_2 + 0x20) = 0;
  FUN_001f37f0(param_2,&DAT_0043c177);
  if ((param_3[1] == 0) && (*(int *)(*(long *)(param_3 + 6) + 4) == 0)) {
    QTextStream::operator<<((QTextStream *)*param_2,0);
    FUN_001f3370(param_2);
  }
  else {
    puVar3 = (undefined8 *)FUN_001f37f0(param_2,"vendor=");
    hex((QTextStream *)*puVar3);
    showbase((QTextStream *)*puVar3);
    QTextStream::operator<<((QTextStream *)*puVar3,*param_3);
    uVar4 = FUN_001f3370(puVar3);
    puVar3 = (undefined8 *)FUN_001f37f0(uVar4,", device=");
    QTextStream::operator<<((QTextStream *)*puVar3,param_3[1]);
    uVar4 = FUN_001f3370(puVar3);
    plVar5 = (long *)FUN_001f37f0(uVar4,"version=");
    local_10 = *plVar5;
    *(int *)(local_10 + 0x18) = *(int *)(local_10 + 0x18) + 1;
    operator<<(aQStack_8,(QDebug *)&local_10,param_3 + 2);
    QDebug::~QDebug(aQStack_8);
    QDebug::~QDebug((QDebug *)&local_10);
  }
  QTextStream::operator<<((QTextStream *)*param_2,')');
  FUN_001f3370(param_2);
  lVar2 = *param_2;
  iVar1 = *(int *)(lVar2 + 0x18);
  *param_1 = lVar2;
  *(int *)(lVar2 + 0x18) = iVar1 + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_18);
  return param_1;
}

