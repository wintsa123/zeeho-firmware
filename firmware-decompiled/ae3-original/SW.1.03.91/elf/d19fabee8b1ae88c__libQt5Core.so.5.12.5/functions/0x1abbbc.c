// 功能：功能未能确认；可见对 QListData::detach、QListData::dispose 的调用。
// rea decompile_all
// name: FUN_001abbbc
// address: 0x1abbbc
// body: available
// range: 0x1abbbc-0x1abcff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001abbbc(long param_1,long *param_2)

{
  QListData *this;
  int iVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  Data *pDVar6;
  undefined8 uVar7;
  int iVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  undefined1 auStack_8 [8];
  
  FUN_0019d4a4(auStack_8,param_1 + 8);
  lVar10 = *(long *)(param_1 + 0x18);
  iVar1 = *(int *)(lVar10 + 0xc) - *(int *)(lVar10 + 8);
  if (0 < iVar1) {
    puVar9 = (undefined8 *)(lVar10 + 0x10 + (long)*(int *)(lVar10 + 8) * 8 + -8);
    do {
      puVar9 = puVar9 + 1;
      if (puVar9 == (undefined8 *)(lVar10 + 0x10 + (long)*(int *)(lVar10 + 0xc) * 8))
      goto LAB_001abce0;
      plVar11 = (long *)*puVar9;
    } while (plVar11 != param_2);
    this = (QListData *)(param_1 + 0x18);
    lVar4 = FUN_00194410(this);
    iVar8 = (int)((long)puVar9 - lVar4 >> 3);
    if (iVar8 != -1) {
      if ((-1 < iVar8) && (iVar8 < iVar1)) {
        uVar3 = FUN_001945a4(lVar10);
        if (1 < uVar3) {
          uVar5 = FUN_00194410(this);
          pDVar6 = (Data *)QListData::detach(this,*(int *)(*(long *)(param_1 + 0x18) + 4));
          uVar7 = FUN_00194410(this);
          FUN_001aa87c(uVar7,*(long *)(param_1 + 0x18) + 0x10 +
                             (long)*(int *)(*(long *)(param_1 + 0x18) + 0xc) * 8,uVar5);
          cVar2 = FUN_001945f4(pDVar6);
          if (cVar2 == '\0') {
            QListData::dispose(pDVar6);
          }
        }
        QListData::remove(this,iVar8);
      }
                    /* try { // try from 001abc54 to 001abcdb has its CatchHandler @ 001abd00 */
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
LAB_001abce0:
  FUN_0019663c(auStack_8);
  return;
}

