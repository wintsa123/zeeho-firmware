// 功能：功能未能确认；可见对 QRegion、detach 的调用。
// rea decompile_all
// name: QRegion::subtracted
// address: 0x360ecc
// body: available
// range: 0x360ecc-0x361013 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRegion::subtracted(QRegion const&) const */

void __thiscall QRegion::subtracted(QRegion *this,QRegion *param_1)

{
  char cVar1;
  QRegion *in_x8;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 *local_8;
  
  lVar5 = *(long *)this;
  lVar2 = *(long *)(lVar5 + 8);
  auVar6 = FUN_0035f404(lVar2);
  if ((auVar6._0_8_ & 0xff) == 0) {
    lVar4 = *auVar6._8_8_;
    lVar3 = *(long *)(lVar4 + 8);
    cVar1 = FUN_0035f404(lVar3);
    if (cVar1 == '\0') {
      cVar1 = FUN_00364398(lVar3,lVar2 + 0x10);
      if (cVar1 == '\0') {
        if ((((*(int *)(lVar2 + 0x18) < *(int *)(lVar3 + 0x10)) ||
             (*(int *)(lVar3 + 0x18) < *(int *)(lVar2 + 0x10))) ||
            (*(int *)(lVar2 + 0x1c) < *(int *)(lVar3 + 0x14))) ||
           (*(int *)(lVar3 + 0x1c) < *(int *)(lVar2 + 0x14))) goto LAB_00360f20;
        if ((lVar5 != lVar4) && (cVar1 = FUN_0035f5f0(lVar2,lVar3), cVar1 == '\0')) {
          QRegion((QRegion *)&local_8);
          detach((QRegion *)&local_8);
          FUN_00360e88(*(undefined8 *)(*(long *)this + 8),*(undefined8 *)(*auVar6._8_8_ + 8),
                       *(undefined8 *)((long)local_8 + 8));
          *(undefined1 **)in_x8 = local_8;
          local_8 = shared_empty;
          ~QRegion((QRegion *)&local_8);
          return;
        }
      }
      QRegion(in_x8);
      return;
    }
  }
LAB_00360f20:
  QRegion(in_x8,this);
  return;
}

