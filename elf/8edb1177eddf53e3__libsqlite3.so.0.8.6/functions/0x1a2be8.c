// 功能：功能未能确认；可见对 memmove、sqlite3_bind_int64 的调用。
// rea decompile_all
// name: FUN_001a2be8
// address: 0x1a2be8
// body: available
// range: 0x1a2be8-0x1a2d93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a2cd8 to 0x1a2d94 FUN_001a2d94 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1a2d74 to 0x124754 FUN_00124754 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001a2be8(long param_1,long *param_2,int param_3,undefined4 param_4)

{
  void *__dest;
  byte bVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  
  plVar7 = param_2;
  do {
    if ((plVar7[1] == 1) || (*plVar7 != 0)) {
      bVar1 = *(byte *)(param_1 + 0x27);
      lVar6 = param_2[3];
      __dest = (void *)(lVar6 + (int)(param_3 * (uint)bVar1 + 4));
      memmove(__dest,(void *)((long)__dest + (ulong)bVar1),
              (long)(int)((((uint)CONCAT11(*(undefined1 *)(lVar6 + 2),*(undefined1 *)(lVar6 + 3)) -
                           param_3) + -1) * (uint)bVar1));
      lVar6 = param_2[3];
      iVar2 = CONCAT11(*(undefined1 *)(lVar6 + 2),*(undefined1 *)(lVar6 + 3)) - 1;
      *(char *)(lVar6 + 3) = (char)iVar2;
      *(char *)(lVar6 + 2) = (char)((uint)iVar2 >> 8);
      *(undefined4 *)((long)param_2 + 0x14) = 1;
      if (*param_2 == 0) {
        return 0;
      }
      iVar2 = 0;
      if (*(byte *)(param_1 + 0x27) != 0) {
        iVar2 = (*(int *)(param_1 + 0x20) + -4) / (int)(uint)*(byte *)(param_1 + 0x27);
      }
      if ((int)(uint)CONCAT11(*(undefined1 *)(param_2[3] + 2),*(undefined1 *)(param_2[3] + 3)) <
          iVar2 / 3) {
        uVar4 = FUN_001a2d94(param_1,param_2,param_4);
        return uVar4;
      }
      uVar4 = FUN_00124754(param_1,param_2);
      return uVar4;
    }
    sqlite3_bind_int64(*(undefined8 *)(param_1 + 0xa0),1);
    iVar2 = sqlite3_step(*(undefined8 *)(param_1 + 0xa0));
    if (iVar2 == 100) {
      lVar6 = sqlite3_column_int64(*(undefined8 *)(param_1 + 0xa0),0);
      for (plVar5 = param_2; plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
        if (lVar6 == plVar5[1]) goto LAB_001a2cf8;
      }
      uVar3 = FUN_001a28d8(param_1,lVar6,0,plVar7);
    }
    else {
LAB_001a2cf8:
      uVar3 = 0;
    }
    uVar4 = sqlite3_reset(*(undefined8 *)(param_1 + 0xa0));
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    plVar7 = (long *)*plVar7;
    if (uVar3 != 0) {
      return (ulong)uVar3;
    }
    if (plVar7 == (long *)0x0) {
      return 0x10b;
    }
  } while( true );
}

