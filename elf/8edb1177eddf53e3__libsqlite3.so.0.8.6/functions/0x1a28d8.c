// 功能：功能未能确认；可见对 sqlite3_blob_reopen、sqlite3_mprintf 的调用。
// rea decompile_all
// name: FUN_001a28d8
// address: 0x1a28d8
// body: available
// range: 0x1a28d8-0x1a2b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a28d8(long param_1,undefined8 param_2,long param_3,long *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [16];
  
  auVar10 = FUN_00118014();
  lVar8 = auVar10._8_8_;
  plVar6 = auVar10._0_8_;
  if (plVar6 != (long *)0x0) {
    if ((param_3 != 0) && (*plVar6 == 0)) {
      *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 1;
      *plVar6 = param_3;
    }
    *(int *)(plVar6 + 2) = (int)plVar6[2] + 1;
    *param_4 = (long)plVar6;
    return 0;
  }
  lVar9 = *(long *)(param_1 + 0x70);
  if (lVar9 == 0) {
LAB_001a2960:
    iVar4 = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0x70) = 0;
    iVar4 = sqlite3_blob_reopen(lVar9);
    *(long *)(param_1 + 0x70) = lVar9;
    if (iVar4 == 0) goto LAB_001a2960;
    FUN_00165da4(param_1);
    if (iVar4 == 7) {
      return 7;
    }
  }
  if (*(long *)(param_1 + 0x70) == 0) {
    lVar9 = sqlite3_mprintf("%s_node",*(undefined8 *)(param_1 + 0x38));
    if (lVar9 == 0) {
      return 7;
    }
    iVar4 = sqlite3_blob_open(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x30),lVar9,
                              "data",lVar8,0,param_1 + 0x70);
    sqlite3_free(lVar9);
  }
  plVar6 = (long *)0x0;
  if (iVar4 == 0) {
    iVar2 = *(int *)(param_1 + 0x20);
    iVar5 = sqlite3_blob_bytes(*(undefined8 *)(param_1 + 0x70));
    if (iVar2 == iVar5) {
      plVar6 = (long *)sqlite3_malloc(*(int *)(param_1 + 0x20) + 0x28);
      if (plVar6 == (long *)0x0) {
        iVar4 = 7;
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + 0x20);
        *plVar6 = param_3;
        *(undefined4 *)(plVar6 + 2) = 1;
        iVar4 = *(int *)(param_1 + 0x54);
        plVar6[3] = (long)(plVar6 + 5);
        *(int *)(param_1 + 0x54) = iVar4 + 1;
        uVar7 = *(undefined8 *)(param_1 + 0x70);
        plVar6[1] = lVar8;
        *(undefined4 *)((long)plVar6 + 0x14) = 0;
        plVar6[4] = 0;
        iVar4 = sqlite3_blob_read(uVar7,plVar6 + 5,uVar3,0);
        if (param_3 != 0) {
          *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 1;
        }
      }
    }
  }
  else {
    FUN_00165da4(param_1);
    if (iVar4 == 1) {
      iVar4 = 0x10b;
    }
    *param_4 = 0;
  }
  if ((plVar6 != (long *)0x0 && lVar8 == 1) &&
     (uVar1 = (uint)CONCAT11(*(undefined1 *)plVar6[3],((undefined1 *)plVar6[3])[1]),
     *(uint *)(param_1 + 0x2c) = uVar1, 0x28 < uVar1)) {
    iVar4 = 0x10b;
  }
  if (iVar4 != 0 || plVar6 == (long *)0x0) {
    if (iVar4 == 0) {
      iVar4 = 0x10b;
      goto LAB_001a2a5c;
    }
    if (plVar6 == (long *)0x0) goto LAB_001a2b3c;
  }
  else {
    iVar4 = 0;
    if (*(byte *)(param_1 + 0x27) != 0) {
      iVar4 = (*(int *)(param_1 + 0x20) + -4) / (int)(uint)*(byte *)(param_1 + 0x27);
    }
    if ((int)(uint)CONCAT11(*(undefined1 *)(plVar6[3] + 2),*(undefined1 *)(plVar6[3] + 3)) <= iVar4)
    {
      iVar4 = 0;
      param_1 = param_1 + (plVar6[1] % 0x61) * 8;
      plVar6[4] = *(long *)(param_1 + 0xc0);
      *(long **)(param_1 + 0xc0) = plVar6;
LAB_001a2a5c:
      *param_4 = (long)plVar6;
      return iVar4;
    }
    iVar4 = 0x10b;
  }
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
  sqlite3_free(plVar6);
LAB_001a2b3c:
  *param_4 = 0;
  return iVar4;
}

