// 功能：功能未能确认；可见对 hex、dec 的调用。
// rea decompile_all
// name: FUN_0022c36c
// address: 0x22c36c
// body: available
// range: 0x22c36c-0x22c523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022c36c(void *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long *plVar3;
  QChar *pQVar4;
  long local_18;
  QDebug aQStack_10 [8];
  long local_8;
  
  puVar1 = (undefined8 *)FUN_00229d88(param_2,"SpringAnimationJob(");
  hex((QTextStream *)*puVar1);
  QTextStream::operator<<((QTextStream *)*puVar1,param_1);
  puVar1 = (undefined8 *)FUN_00229d54(puVar1);
  dec((QTextStream *)*puVar1);
  uVar2 = FUN_00229d88(puVar1,")");
  FUN_00229d88(uVar2,"velocity:");
  uVar2 = FUN_0022d534(*(undefined8 *)((long)param_1 + 0xb8));
  FUN_00229d88(uVar2,"spring:");
  uVar2 = FUN_0022d534(*(undefined8 *)((long)param_1 + 200));
  FUN_00229d88(uVar2,"damping:");
  uVar2 = FUN_0022d534(*(undefined8 *)((long)param_1 + 0xd0));
  FUN_00229d88(uVar2,"epsilon:");
  uVar2 = FUN_0022d534(*(undefined8 *)((long)param_1 + 0xd8));
  FUN_00229d88(uVar2,"modulus:");
  uVar2 = FUN_0022d534(*(undefined8 *)((long)param_1 + 0xe0));
  FUN_00229d88(uVar2,"mass:");
  uVar2 = FUN_0022d534(*(undefined8 *)((long)param_1 + 0xc0));
  plVar3 = (long *)FUN_00229d88(uVar2,"target:");
  local_18 = *plVar3;
  *(int *)(local_18 + 0x18) = *(int *)(local_18 + 0x18) + 1;
  uVar2 = QQmlProperty::object();
  operator<<(aQStack_10,(QDebug *)&local_18,uVar2);
  pQVar4 = (QChar *)FUN_00229d88(aQStack_10,"property:");
  QQmlProperty::name();
  QDebug::putString(pQVar4,local_8 + *(long *)(local_8 + 0x10));
  uVar2 = FUN_00229d54(pQVar4);
  FUN_00229d88(uVar2,"to:");
  uVar2 = FUN_0022d534(*(undefined8 *)((long)param_1 + 0x80));
  FUN_00229d88(uVar2,"current velocity:");
  FUN_0022d534(*(undefined8 *)((long)param_1 + 0x88));
  FUN_0021a56c(&local_8);
  QDebug::~QDebug(aQStack_10);
  QDebug::~QDebug((QDebug *)&local_18);
  return;
}

