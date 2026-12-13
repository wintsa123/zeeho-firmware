// 功能：功能未能确认；可见对 QByteArray::QByteArray、QDebug 的调用。
// rea decompile_all
// name: QAnimationGroupJob::debugChildren
// address: 0x330e90
// body: available
// range: 0x330e90-0x330f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAnimationGroupJob::debugChildren(QDebug) const */

void __thiscall QAnimationGroupJob::debugChildren(QAnimationGroupJob *this,undefined8 param_2)

{
  char cVar1;
  QAnimationGroupJob *pQVar2;
  undefined8 uVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  QArrayData *local_18;
  long local_10;
  QDebug aQStack_8 [8];
  
  iVar5 = 1;
  pQVar2 = this;
  while (pQVar2 = *(QAnimationGroupJob **)(pQVar2 + 0x18), pQVar2 != (QAnimationGroupJob *)0x0) {
    iVar5 = iVar5 + 1;
  }
  QByteArray::QByteArray((QByteArray *)&local_18,iVar5,' ');
  for (lVar6 = *(long *)(this + 0x78); lVar6 != 0; lVar6 = *(long *)(lVar6 + 0x58)) {
    uVar3 = FUN_001b8980(param_2,&DAT_00383875);
    plVar4 = (long *)FUN_001b8980(uVar3,local_18 + *(long *)(local_18 + 0x10));
    local_10 = *plVar4;
    *(int *)(local_10 + 0x18) = *(int *)(local_10 + 0x18) + 1;
    operator<<(aQStack_8,(QDebug *)&local_10,lVar6);
    QDebug::~QDebug(aQStack_8);
    QDebug::~QDebug((QDebug *)&local_10);
  }
  cVar1 = FUN_001b88e8(local_18);
  if (cVar1 == '\0') {
    QArrayData::deallocate(local_18,1,8);
  }
  return;
}

