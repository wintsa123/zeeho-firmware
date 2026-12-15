// 功能：功能未能确认；可见对 QMetaObject::cast、QAbstractAnimation::group 的调用。
// rea decompile_all
// name: QAnimationGroup::event
// address: 0x1990e0
// body: available
// range: 0x1990e0-0x199263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x199148 to 0x18dfd0 QAbstractAnimation::event (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAnimationGroup::event(QEvent*) */

void __thiscall QAnimationGroup::event(QAnimationGroup *this,QEvent *param_1)

{
  long *plVar1;
  int iVar2;
  QAbstractAnimation *this_00;
  QAnimationGroup *pQVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  if (*(short *)(param_1 + 0x10) == 0x44) {
    this_00 = (QAbstractAnimation *)
              QMetaObject::cast((QObject *)&QAbstractAnimation::staticMetaObject);
    if ((this_00 != (QAbstractAnimation *)0x0) &&
       (pQVar3 = (QAnimationGroup *)QAbstractAnimation::group(this_00), this != pQVar3)) {
      addAnimation(this,this_00);
    }
    goto LAB_00199134;
  }
  if (*(short *)(param_1 + 0x10) != 0x47) goto LAB_00199134;
  lVar7 = *(long *)(this + 8);
  lVar5 = lVar7 + 0x98;
  plVar4 = (long *)FUN_00194410(lVar5);
  lVar7 = *(long *)(lVar7 + 0x98);
  plVar1 = (long *)(lVar7 + 0x10 + (long)*(int *)(lVar7 + 0xc) * 8);
  lVar6 = *(long *)(param_1 + 0x18);
  lVar7 = (long)((int)((long)plVar1 - (long)plVar4 >> 3) >> 2);
  for (; 0 < lVar7; lVar7 = lVar7 + -1) {
    if (lVar6 == *plVar4) goto LAB_001991b0;
    if (lVar6 == plVar4[1]) {
      plVar4 = plVar4 + 1;
      goto LAB_001991b0;
    }
    if (lVar6 == plVar4[2]) {
      plVar4 = plVar4 + 2;
      goto LAB_001991b0;
    }
    if (lVar6 == plVar4[3]) {
      plVar4 = plVar4 + 3;
      goto LAB_001991b0;
    }
    plVar4 = plVar4 + 4;
  }
  iVar2 = (int)((long)plVar1 - (long)plVar4 >> 3);
  if (iVar2 == 2) {
LAB_00199248:
    if (lVar6 != *plVar4) {
      plVar4 = plVar4 + 1;
LAB_00199228:
      if (lVar6 != *plVar4) goto LAB_00199134;
    }
  }
  else if (iVar2 == 3) {
    if (lVar6 != *plVar4) {
      plVar4 = plVar4 + 1;
      goto LAB_00199248;
    }
  }
  else {
    if (iVar2 == 1) goto LAB_00199228;
    plVar4 = plVar1;
  }
LAB_001991b0:
  if (plVar4 != plVar1) {
    lVar5 = FUN_00194410(lVar5);
    takeAnimation(this,(int)((ulong)((long)plVar4 - lVar5) >> 3));
  }
LAB_00199134:
  QAbstractAnimation::event((QEvent *)this);
  return;
}

