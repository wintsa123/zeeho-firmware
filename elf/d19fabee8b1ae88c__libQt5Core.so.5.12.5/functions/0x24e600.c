// 功能：功能未能确认；可见对 QListData::detach、QListData::dispose 的调用。
// rea decompile_all
// name: FUN_0024e600
// address: 0x24e600
// body: available
// range: 0x24e600-0x24e703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0024e600(QListData *param_1,long *param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  Data *pDVar6;
  undefined8 uVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  
  lVar10 = *(long *)param_1;
  iVar1 = *(int *)(lVar10 + 0xc) - *(int *)(lVar10 + 8);
  if (0 < iVar1) {
    plVar9 = (long *)(lVar10 + 0x10 + (long)*(int *)(lVar10 + 8) * 8 + -8);
    do {
      plVar9 = plVar9 + 1;
      if (plVar9 == (long *)(lVar10 + 0x10 + (long)*(int *)(lVar10 + 0xc) * 8)) {
        return 0;
      }
    } while (*plVar9 != *param_2);
    lVar4 = FUN_00194410();
    iVar8 = (int)((long)plVar9 - lVar4 >> 3);
    if (iVar8 != -1) {
      if ((-1 < iVar8) && (iVar8 < iVar1)) {
        uVar3 = FUN_001945a4(lVar10);
        if (1 < uVar3) {
          uVar5 = FUN_00194410(param_1);
          pDVar6 = (Data *)QListData::detach(param_1,*(int *)(*(long *)param_1 + 4));
          uVar7 = FUN_00194410(param_1);
          FUN_0024da4c(uVar7,*(long *)param_1 + 0x10 + (long)*(int *)(*(long *)param_1 + 0xc) * 8,
                       uVar5);
          cVar2 = FUN_001945f4(pDVar6);
          if (cVar2 == '\0') {
            QListData::dispose(pDVar6);
          }
        }
        QListData::remove(param_1,iVar8);
      }
      return 1;
    }
  }
  return 0;
}

