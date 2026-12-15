// 功能：功能未能确认；可见对 hex、dec 的调用。
// rea decompile_all
// name: QQuickAnimatorProxyJob::debugAnimation
// address: 0x251aa4
// body: available
// range: 0x251aa4-0x251c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickAnimatorProxyJob::debugAnimation(QDebug) const */

void __thiscall
QQuickAnimatorProxyJob::debugAnimation(QQuickAnimatorProxyJob *this,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long *plVar4;
  QTextStream *local_20;
  QDebugStateSaver aQStack_18 [8];
  long local_10;
  QTextStream *local_8;
  
  puVar2 = (undefined8 *)FUN_00229d88(param_2,"QuickAnimatorProxyJob(");
  hex((QTextStream *)*puVar2);
  QTextStream::operator<<((QTextStream *)*puVar2,this);
  puVar2 = (undefined8 *)FUN_00229d54(puVar2);
  dec((QTextStream *)*puVar2);
  uVar3 = FUN_00229d88(puVar2,"state:");
  uVar3 = FUN_00252eb0(uVar3,*(undefined4 *)(this + 0x34));
  uVar3 = FUN_00229d88(uVar3,"duration:");
  uVar1 = (**(code **)(*(long *)this + 0x60))(this);
  uVar3 = FUN_00252eb0(uVar3,uVar1);
  plVar4 = (long *)FUN_00229d88(uVar3,"proxying: (");
  local_20 = (QTextStream *)*plVar4;
  *(int *)(local_20 + 0x18) = *(int *)(local_20 + 0x18) + 1;
  QDebugStateSaver::QDebugStateSaver(aQStack_18,(QDebug *)&local_20);
  local_20[0x20] = (QTextStream)0x0;
  plVar4 = (long *)FUN_00229d88((QDebug *)&local_20,"QSharedPointer(");
  local_10 = *plVar4;
  *(int *)(local_10 + 0x18) = *(int *)(local_10 + 0x18) + 1;
  ::operator<<((QDebug *)&local_8,(QDebug *)&local_10,*(undefined8 *)(this + 0xa0));
  FUN_00229d88((QDebug *)&local_8,")");
  QDebug::~QDebug((QDebug *)&local_8);
  QDebug::~QDebug((QDebug *)&local_10);
  local_8 = local_20;
  *(int *)(local_20 + 0x18) = *(int *)(local_20 + 0x18) + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_18);
  QTextStream::operator<<(local_8,')');
  FUN_00229d54((QDebug *)&local_8);
  QDebug::~QDebug((QDebug *)&local_8);
  QDebug::~QDebug((QDebug *)&local_20);
  return;
}

