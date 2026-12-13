// 功能：功能未能确认；可见将 0 写入 lVar11 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_0010930c
// address: 0x10930c
// body: available
// range: 0x10930c-0x1094af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9c4155ec6fd3694ab75863c76a5f686171c670eb33cef45bad992fbc4d226a20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010930c(long *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  double dVar13;
  undefined1 auVar14 [16];
  double local_10;
  double dStack_8;
  
  auVar14 = FUN_00109148();
  iVar7 = auVar14._0_4_;
  iVar8 = auVar14._4_4_;
  if ((iVar7 + -1 != auVar14._8_4_) || (iVar8 + -1 != auVar14._12_4_)) {
    lVar9 = param_1[0xc];
    iVar1 = *(int *)((long)param_1 + 100);
    iVar5 = auVar14._8_4_ - iVar7;
    iVar2 = *(int *)((long)param_1 + 0x6c);
    iVar6 = auVar14._12_4_ - iVar8;
    lVar10 = param_1[0xd];
    iVar3 = *(int *)(param_1[2] + 0xc);
    iVar4 = *(int *)(param_1[2] + 8);
    for (iVar12 = 0; iVar12 < iVar3 - iVar4; iVar12 = iVar12 + 1) {
      lVar11 = FUN_0010aee0(param_1 + 2,iVar12);
      local_10 = (double)iVar7 + *(double *)(lVar11 + 0x10) * (double)iVar5;
      dStack_8 = (double)iVar8 + *(double *)(lVar11 + 0x18) * (double)iVar6;
      if (*(double *)(lVar11 + 0x30) == -1.0) {
        *(undefined8 *)(lVar11 + 0x20) = 0;
        *(undefined8 *)(lVar11 + 0x28) = 0;
        *(undefined8 *)(lVar11 + 0x30) = 0x4020000000000000;
        *(undefined8 *)(lVar11 + 0x38) = 0x4020000000000000;
      }
      else {
        *(undefined8 *)(lVar11 + 0x20) = 0;
        *(undefined8 *)(lVar11 + 0x28) = 0;
        dVar13 = (double)(iVar5 + iVar6 + 2) /
                 (double)((iVar1 - (int)lVar9) + (iVar2 - (int)lVar10));
        *(double *)(lVar11 + 0x30) = dVar13 * *(double *)(lVar11 + 0x30);
        *(double *)(lVar11 + 0x38) = dVar13 * *(double *)(lVar11 + 0x38);
      }
      FUN_0010a6f4(lVar11 + 0x20,&local_10);
      if (param_1[0xe] == 0) {
        dVar13 = (double)(*(int *)(lVar11 + 0x50) != 8);
      }
      else {
        dVar13 = (*(double *)(lVar11 + 0x40) - (double)(int)param_1[0xe]) /
                 (double)(*(int *)((long)param_1 + 0x74) - (int)param_1[0xe]);
      }
      *(double *)(lVar11 + 0x40) = dVar13;
    }
    if ((char)param_1[0x21] == '\0') {
      QWindowSystemInterface::handleTouchEvent<QWindowSystemInterface::DefaultDelivery>
                (0,*(undefined8 *)(*param_1 + 0x28),param_1 + 2,0);
    }
    else {
      FUN_00107758();
    }
  }
  return;
}

