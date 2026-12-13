// 功能：功能未能确认；可见对 QGradient::stops、QColor::rgba 的调用。
// rea decompile_all
// name: FUN_003a683c
// address: 0x3a683c
// body: available
// range: 0x3a683c-0x3a6a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003a683c(double param_1,long param_2,QGradient *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  double *pdVar9;
  int iVar10;
  double *pdVar11;
  long local_20;
  long local_18;
  undefined1 auStack_10 [8];
  long local_8;
  
  local_20 = 0;
  QGradient::stops();
  for (iVar10 = 0; (iVar10 < *(int *)(local_18 + 4) && (iVar10 != 3)); iVar10 = iVar10 + 1) {
    lVar4 = FUN_00332f48(&local_18,iVar10);
    uVar5 = QColor::rgba((QColor *)(lVar4 + 8));
    local_20 = local_20 + (uVar5 & 0xffffffff);
  }
  FUN_001fa2b0(auStack_10,param_2 + 0x18);
  plVar6 = (long *)FUN_003a71a8((long *)(param_2 + 0x10),&local_20,0);
  local_8 = *plVar6;
  if (*(long *)(param_2 + 0x10) != local_8) {
    do {
      lVar4 = local_8;
      lVar7 = *(long *)(local_8 + 0x20);
      if (lVar7 == local_18) {
LAB_003a69b0:
        if ((*(double *)(lVar4 + 0x28) == param_1) &&
           (iVar10 = *(int *)(lVar4 + 0x30), iVar3 = QGradient::interpolationMode(param_3),
           iVar10 == iVar3)) {
          uVar2 = *(undefined4 *)(lVar4 + 0x18);
          goto LAB_003a69d8;
        }
      }
      else {
        iVar10 = *(int *)(lVar7 + 4);
        if (iVar10 == *(int *)(local_18 + 4)) {
          pdVar11 = (double *)(local_18 + *(long *)(local_18 + 0x10));
          lVar8 = *(long *)(lVar7 + 0x10);
          for (pdVar9 = (double *)(lVar7 + lVar8);
              pdVar9 != (double *)(lVar7 + lVar8 + (long)iVar10 * 0x18); pdVar9 = pdVar9 + 3) {
            if ((*pdVar9 != *pdVar11) ||
               (cVar1 = QColor::operator==((QColor *)(pdVar9 + 1),(QColor *)(pdVar11 + 1)),
               cVar1 == '\0')) goto LAB_003a6924;
            pdVar11 = pdVar11 + 3;
          }
          goto LAB_003a69b0;
        }
      }
LAB_003a6924:
      FUN_003a6bdc(&local_8);
    } while ((local_8 != *(long *)(param_2 + 0x10)) && (*(long *)(local_8 + 0x10) == local_20));
  }
  uVar2 = FUN_003a6490(param_1,param_2,local_20,param_3);
LAB_003a69d8:
  FUN_001fa2ec(auStack_10);
  FUN_002e0664(&local_18);
  return uVar2;
}

