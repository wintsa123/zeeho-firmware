// 功能：功能未能确认；可见对 QGuiApplication::styleHints、QStyleHints::startDragDistance 的调用。
// rea decompile_all
// name: FUN_001a7da4
// address: 0x1a7da4
// body: available
// range: 0x1a7da4-0x1a7f5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_001a7da4(long param_1,undefined8 param_2,long param_3)

{
  byte bVar1;
  double dVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  undefined8 uVar7;
  double dVar8;
  double dVar9;
  double local_10;
  double local_8;
  
  FUN_001b7da4();
  if ((((*(long *)(param_1 + 0x108) != 0) && (*(char *)(param_1 + 0x8c) != '\0')) &&
      (cVar3 = FUN_001a7b84(*(undefined8 *)(param_1 + 0x120)), cVar3 == '\0')) &&
     (cVar3 = FUN_001a7b84(param_2), cVar3 == '\0')) {
    local_10 = *(double *)(param_3 + 0x30);
    local_8 = *(double *)(param_3 + 0x38);
    QGuiApplication::styleHints();
    iVar6 = QStyleHints::startDragDistance();
    iVar6 = iVar6 + 5;
    if (iVar6 < 0x14) {
      iVar6 = 0x14;
    }
    if ((0.0 < *(double *)(param_1 + 0x178)) || (0.0 < *(double *)(param_1 + 0x180))) {
      bVar4 = QQuickWindowPrivate::dragOverThreshold
                        (local_10 - *(double *)(param_1 + 0xe0),0,param_3,iVar6);
      bVar5 = QQuickWindowPrivate::dragOverThreshold
                        (local_8 - *(double *)(param_1 + 0xe8),1,param_3,iVar6);
      bVar1 = bVar5 & (bVar4 ^ 1);
      if (*(int *)(param_1 + 0x168) == 2 || *(int *)(param_1 + 0x168) == 4) {
        bVar1 = bVar4 & (bVar5 ^ 1);
      }
      if (bVar1 != 0) {
        cVar3 = FUN_001a787c(*(undefined8 *)(param_1 + 0x178),0x3ff0000000000000);
        if ((cVar3 != '\0') &&
           (cVar3 = FUN_001b7d68(param_1,&local_10), dVar9 = local_8, dVar2 = local_10,
           cVar3 == '\0')) {
          if (*(int *)(param_1 + 0x168) == 2 || *(int *)(param_1 + 0x168) == 4) {
            dVar8 = (double)QQuickPopup::width();
            dVar9 = dVar2;
          }
          else {
            dVar8 = (double)QQuickPopup::height();
          }
          dVar9 = dVar9 - dVar8;
          if (dVar9 < 0.0) {
            dVar9 = -dVar9;
          }
          if (*(double *)(param_1 + 0x180) <= dVar9) {
            return 0;
          }
        }
        QQuickItem::grabMouse();
        QQuickItem::setKeepMouseGrab(SUB81(*(undefined8 *)(param_1 + 0x120),0));
        uVar7 = FUN_001a7d44(param_1,&local_10);
        *(undefined8 *)(param_1 + 0x170) = uVar7;
        return bVar1;
      }
    }
  }
  return 0;
}

