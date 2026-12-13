// 功能：功能未能确认；可见对 QRegion、detach 的调用。
// rea decompile_all
// name: QRegion::united
// address: 0x363944
// body: available
// range: 0x363944-0x363afb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRegion::united(QRect const&) const */

void QRegion::united(QRect *param_1)

{
  char cVar1;
  QRegion *this;
  QRegion *in_x8;
  int *piVar2;
  undefined1 auVar3 [16];
  undefined1 *local_38;
  undefined1 *local_30;
  undefined1 auStack_28 [40];
  
  piVar2 = *(int **)(*(long *)param_1 + 8);
  auVar3 = FUN_0035f404(piVar2);
  if ((auVar3._0_8_ & 0xff) != 0) {
LAB_0036397c:
    QRegion();
    return;
  }
  cVar1 = FUN_003642ac(auVar3._8_8_);
  if ((cVar1 != '\0') || (cVar1 = FUN_00364398(piVar2), cVar1 != '\0')) {
LAB_003639b4:
    QRegion(in_x8,(QRegion *)param_1);
    return;
  }
  cVar1 = FUN_003643e4(piVar2);
  if (cVar1 != '\0') goto LAB_0036397c;
  if ((*piVar2 == 1) && (cVar1 = FUN_001ffa4c(piVar2 + 4), cVar1 != '\0')) goto LAB_003639b4;
  cVar1 = FUN_003645c8(piVar2);
  if (cVar1 == '\0') {
    cVar1 = FUN_00364670(piVar2);
    if (cVar1 == '\0') {
      this = (QRegion *)&local_38;
      QRegion(this);
      detach(this);
      FUN_00364350((QRegion *)&local_30);
      FUN_00360dd0(*(undefined8 *)(*(long *)param_1 + 8),(QRegion *)&local_30,
                   *(undefined8 *)(local_38 + 8));
      *(undefined1 **)in_x8 = local_38;
      local_38 = shared_empty;
      FUN_00364718(auStack_28);
      goto LAB_00363a60;
    }
    QRegion((QRegion *)&local_30,(QRegion *)param_1);
    detach((QRegion *)&local_30);
    FUN_00361d50(*(undefined8 *)(local_30 + 8));
  }
  else {
    QRegion((QRegion *)&local_30,(QRegion *)param_1);
    detach((QRegion *)&local_30);
    FUN_00364ba4(*(undefined8 *)(local_30 + 8));
  }
  *(undefined1 **)in_x8 = local_30;
  local_30 = shared_empty;
  this = (QRegion *)&local_30;
LAB_00363a60:
  ~QRegion(this);
  return;
}

