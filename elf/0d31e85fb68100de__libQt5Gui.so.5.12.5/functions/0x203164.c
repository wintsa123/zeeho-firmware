// 功能：功能未能确认；可见对 parent、QRect::contains 的调用。
// rea decompile_all
// name: QPlatformWindow::screenForGeometry
// address: 0x203164
// body: available
// range: 0x203164-0x20330b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformWindow::screenForGeometry(QRect const&) const */

long * __thiscall QPlatformWindow::screenForGeometry(QPlatformWindow *this,QRect *param_1)

{
  int iVar1;
  char cVar2;
  int extraout_w0;
  int extraout_w0_00;
  long *plVar3;
  int extraout_var;
  int extraout_var_00;
  long lVar4;
  long *plVar5;
  long *plVar6;
  undefined1 auVar7 [16];
  int local_20;
  int iStack_1c;
  long local_18;
  undefined1 local_10 [16];
  
  plVar3 = (long *)(**(code **)(*(long *)this + 0x18))();
  local_20 = *(int *)param_1;
  if ((*(int *)(param_1 + 8) < local_20) || (*(int *)(param_1 + 0xc) < *(int *)(param_1 + 4))) {
    iStack_1c = *(int *)(param_1 + 4);
  }
  else {
    FUN_002034e8(param_1);
    local_20 = extraout_w0;
    iStack_1c = extraout_var;
  }
  cVar2 = (**(code **)(*(long *)this + 200))(this);
  if (cVar2 != '\0') {
    local_10._4_4_ = iStack_1c - *(int *)(param_1 + 4);
    local_10._0_4_ = local_20 - *(int *)param_1;
    (**(code **)(*(long *)this + 0xd0))(this,local_10);
    local_20 = extraout_w0_00;
    iStack_1c = extraout_var_00;
  }
  lVar4 = parent(this);
  if ((lVar4 == 0) && (plVar3 != (long *)0x0)) {
    local_10 = (**(code **)(*plVar3 + 0x18))(plVar3);
    cVar2 = QRect::contains((QPoint *)local_10,SUB81(&local_20,0));
    if (cVar2 == '\0') {
      (**(code **)(*plVar3 + 0x80))(&local_18,plVar3);
      iVar1 = *(int *)(local_18 + 0xc);
      for (plVar5 = (long *)(local_18 + 0x10 + (long)*(int *)(local_18 + 8) * 8);
          plVar5 != (long *)(local_18 + 0x10 + (long)iVar1 * 8); plVar5 = plVar5 + 1) {
        plVar6 = (long *)*plVar5;
        auVar7 = (**(code **)(*plVar6 + 0x18))(plVar6);
        local_10 = auVar7;
        cVar2 = QRect::contains((QPoint *)local_10,SUB81(&local_20,0));
        if (cVar2 != '\0') {
          FUN_001ffad4(&local_18);
          return plVar6;
        }
        cVar2 = QRect::intersects((QRect *)local_10);
        if (cVar2 != '\0') {
          plVar3 = plVar6;
        }
      }
      FUN_001ffad4(&local_18);
    }
  }
  return plVar3;
}

