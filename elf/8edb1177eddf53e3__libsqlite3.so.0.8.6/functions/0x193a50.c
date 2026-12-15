// 功能：功能未能确认；可见对 sqlite3_step、sqlite3_finalize 的调用。
// rea decompile_all
// name: FUN_00193a50
// address: 0x193a50
// body: available
// range: 0x193a50-0x193bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00193a50(undefined4 *param_1,undefined8 param_2,undefined8 *param_3)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  
  lVar9 = *(long *)(param_1 + 6);
  lVar5 = *(long *)(lVar9 + 0x70);
  *(undefined8 *)(lVar5 + 0x38) = param_2;
  *(undefined2 *)(lVar5 + 0x40) = 4;
  if (*(int *)(lVar9 + 0x34) < 5) {
    iVar3 = sqlite3_step(lVar9);
  }
  else {
    *(undefined4 *)(lVar9 + 0x34) = 4;
    iVar3 = FUN_001738b4(lVar9);
  }
  if (iVar3 == 100) {
    uVar2 = *(ushort *)(param_1 + 2);
    lVar5 = **(long **)(lVar9 + 0x98);
    if (uVar2 < *(ushort *)(lVar5 + 0x4a)) {
      uVar1 = *(uint *)(lVar5 + (long)(int)(uint)uVar2 * 4 + 0x70);
      if (0xb < uVar1) {
        uVar7 = 0;
        iVar3 = 0;
        param_1[1] = *(undefined4 *)
                      (lVar5 + (long)(int)((int)*(short *)(lVar5 + 0x48) + (uint)uVar2) * 4 + 0x70);
        uVar4 = FUN_00114c70();
        *param_1 = uVar4;
        lVar5 = *(long *)(lVar5 + 0x30);
        *(long *)(param_1 + 4) = lVar5;
        *(byte *)(lVar5 + 1) = *(byte *)(lVar5 + 1) | 0x10;
        *(undefined1 *)(*(long *)(lVar5 + 8) + 0x13) = 1;
        goto LAB_00193bb0;
      }
      uVar7 = *(undefined8 *)(param_1 + 8);
      if (uVar1 == 0) goto LAB_00193ac8;
      pcVar6 = "real";
      if (uVar1 != 7) {
        pcVar6 = "integer";
      }
    }
    else {
      uVar7 = *(undefined8 *)(param_1 + 8);
LAB_00193ac8:
      pcVar6 = "null";
    }
    uVar7 = FUN_00149c7c(uVar7,"cannot open value of type %s",pcVar6);
    iVar3 = 1;
    sqlite3_finalize(*(undefined8 *)(param_1 + 6));
    *(undefined8 *)(param_1 + 6) = 0;
  }
  else {
    uVar7 = 0;
  }
  if (*(long *)(param_1 + 6) != 0) {
    iVar3 = sqlite3_finalize();
    *(undefined8 *)(param_1 + 6) = 0;
    if (iVar3 == 0) {
      iVar3 = 1;
      uVar7 = FUN_00149c7c(*(undefined8 *)(param_1 + 8),"no such rowid: %lld",param_2);
    }
    else {
      uVar8 = *(undefined8 *)(param_1 + 8);
      uVar7 = sqlite3_errmsg(uVar8);
      uVar7 = FUN_00149c7c(uVar8,"%s",uVar7);
    }
  }
LAB_00193bb0:
  *param_3 = uVar7;
  return iVar3;
}

