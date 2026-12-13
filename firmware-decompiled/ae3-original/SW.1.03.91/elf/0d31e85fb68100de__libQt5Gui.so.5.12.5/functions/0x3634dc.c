// 功能：功能未能确认；可见对 QRegion、detach 的调用。
// rea decompile_all
// name: QRegion::intersected
// address: 0x3634dc
// body: available
// range: 0x3634dc-0x3636ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRegion::intersected(QRegion const&) const */

void __thiscall QRegion::intersected(QRegion *this,QRegion *param_1)

{
  char cVar1;
  QRegion *pQVar2;
  QRegion *in_x8;
  int *piVar3;
  int *piVar4;
  undefined1 auVar5 [16];
  undefined1 local_10 [16];
  
  piVar4 = *(int **)(*(long *)this + 8);
  auVar5 = FUN_0035f404(piVar4);
  pQVar2 = auVar5._8_8_;
  if ((auVar5._0_8_ & 0xff) == 0) {
    piVar3 = *(int **)(*(long *)pQVar2 + 8);
    cVar1 = FUN_0035f404(piVar3);
    if ((((cVar1 == '\0') && (piVar3[4] <= piVar4[6])) && (piVar4[4] <= piVar3[6])) &&
       ((piVar3[5] <= piVar4[7] && (piVar4[5] <= piVar3[7])))) {
      cVar1 = FUN_00364398(piVar3,piVar4 + 4);
      if (cVar1 == '\0') {
        cVar1 = FUN_00364398(piVar4,piVar3 + 4);
        if (cVar1 == '\0') {
          if (*piVar3 == 1) {
            if (*piVar4 == 1) {
              local_10 = FUN_0035f420(piVar3 + 4,piVar4 + 4);
              QRegion();
              return;
            }
            QRegion((QRegion *)local_10,this);
            detach((QRegion *)local_10);
            FUN_003605bc(*(undefined8 *)(local_10._0_8_ + 8),*(long *)(*(long *)pQVar2 + 8) + 0x10);
            *(undefined8 *)in_x8 = local_10._0_8_;
          }
          else {
            if (*piVar4 == 1) {
              QRegion((QRegion *)local_10,pQVar2);
              detach((QRegion *)local_10);
              FUN_003605bc(*(undefined8 *)(local_10._0_8_ + 8),*(long *)(*(long *)this + 8) + 0x10);
            }
            else {
              QRegion((QRegion *)local_10);
              detach((QRegion *)local_10);
              FUN_00360a34(*(undefined8 *)(local_10._0_8_ + 8),*(undefined8 *)(*(long *)this + 8),
                           *(undefined8 *)(*(long *)pQVar2 + 8),FUN_00361788,0,0);
              FUN_0035f740(*(undefined8 *)(local_10._0_8_ + 8));
            }
            *(undefined8 *)in_x8 = local_10._0_8_;
          }
          local_10._0_8_ = shared_empty;
          ~QRegion((QRegion *)local_10);
          return;
        }
      }
      else {
        pQVar2 = this;
      }
      QRegion(in_x8,pQVar2);
      return;
    }
  }
  QRegion(in_x8);
  return;
}

