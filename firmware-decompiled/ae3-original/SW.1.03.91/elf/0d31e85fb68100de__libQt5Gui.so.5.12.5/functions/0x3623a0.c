// 功能：功能未能确认；可见对 QRegion、detach 的调用。
// rea decompile_all
// name: QRegion::xored
// address: 0x3623a0
// body: available
// range: 0x3623a0-0x3625df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRegion::xored(QRegion const&) const */

void QRegion::xored(QRegion *param_1)

{
  char cVar1;
  QRegion *in_x1;
  QRegion *pQVar2;
  long lVar3;
  int *piVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  QRegion *in_x8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined1 *local_68;
  int local_60 [2];
  undefined1 auStack_58 [40];
  int local_30 [2];
  undefined1 auStack_28 [40];
  
  lVar8 = *(long *)param_1;
  lVar6 = *(long *)(lVar8 + 8);
  auVar10 = FUN_0035f404(lVar6);
  pQVar2 = auVar10._8_8_;
  if ((auVar10._0_8_ & 0xff) != 0) {
LAB_003623dc:
    QRegion(in_x8,pQVar2);
    return;
  }
  lVar7 = *(long *)auVar10._8_8_;
  auVar10 = FUN_0035f404(*(undefined8 *)(lVar7 + 8));
  lVar3 = auVar10._8_8_;
  if ((auVar10._0_8_ & 0xff) != 0) {
    pQVar2 = param_1;
    goto LAB_003623dc;
  }
  if ((((*(int *)(lVar6 + 0x18) < *(int *)(lVar3 + 0x10)) ||
       (*(int *)(lVar3 + 0x18) < *(int *)(lVar6 + 0x10))) ||
      (*(int *)(lVar6 + 0x1c) < *(int *)(lVar3 + 0x14))) ||
     (*(int *)(lVar3 + 0x1c) < *(int *)(lVar6 + 0x14))) {
    operator+(param_1,in_x1);
    return;
  }
  if ((lVar8 == lVar7) || (cVar1 = FUN_0035f5f0(lVar6), cVar1 != '\0')) {
    QRegion(in_x8);
    return;
  }
  QRegion((QRegion *)&local_68);
  detach((QRegion *)&local_68);
  piVar4 = local_30;
  lVar8 = *(long *)(*(long *)param_1 + 8);
  piVar5 = local_60;
  lVar6 = *(long *)(*(long *)in_x1 + 8);
  uVar9 = *(undefined8 *)((long)local_68 + 8);
  FUN_00364324(piVar5);
  FUN_00364324(piVar4);
  cVar1 = FUN_00364398(lVar6,lVar8 + 0x10);
  if (cVar1 == '\0') {
    FUN_00360e88(lVar8,lVar6,piVar5);
  }
  cVar1 = FUN_00364398(lVar8,lVar6 + 0x10);
  if (cVar1 == '\0') {
    FUN_00360e88(lVar6,lVar8,piVar4);
  }
  if (local_60[0] != 0) {
    if (local_30[0] != 0) {
      cVar1 = FUN_0036464c(piVar5,piVar4);
      if (cVar1 == '\0') {
        cVar1 = FUN_0036464c(piVar4,piVar5);
        if (cVar1 == '\0') {
          FUN_00360dd0(piVar5,piVar4,uVar9);
          goto LAB_0036253c;
        }
        FUN_00364844(uVar9,piVar4);
      }
      else {
        FUN_00364844(uVar9);
        piVar5 = piVar4;
      }
      FUN_00361160(uVar9,piVar5);
      goto LAB_0036253c;
    }
    piVar4 = piVar5;
  }
  FUN_00364844(uVar9,piVar4);
LAB_0036253c:
  FUN_00364718(auStack_28);
  FUN_00364718(auStack_58);
  *(undefined1 **)in_x8 = local_68;
  local_68 = shared_empty;
  ~QRegion((QRegion *)&local_68);
  return;
}

