// 功能：功能未能确认；可见将 0 写入 plVar1 偏移 0x11 处的操作。
// rea decompile_all
// name: FUN_00139d54
// address: 0x139d54
// body: available
// range: 0x139d54-0x139e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x139e70 to 0x11c490 FUN_0011c490 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00139d54(long *param_1,ulong param_2,int param_3,char param_4,undefined8 param_5)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  plVar1 = (long *)param_1[0x14];
  if ((long *)param_1[0x14] == (long *)0x0) {
    plVar1 = param_1;
  }
  iVar2 = (int)param_2;
  if ((iVar2 != 1) &&
     (*(char *)(*(long *)(*(long *)(*param_1 + 0x20) +
                          (-(param_2 >> 0x1f & 1) & 0xffffffe000000000 | (param_2 & 0xffffffff) << 5
                          ) + 8) + 0x11) != '\0')) {
    lVar5 = plVar1[0x12];
    for (lVar4 = 0; (int)lVar4 < (int)plVar1[0x11]; lVar4 = lVar4 + 1) {
      lVar3 = lVar5 + lVar4 * 0x18;
      if ((*(int *)(lVar5 + lVar4 * 0x18) == iVar2) && (*(int *)(lVar3 + 4) == param_3)) {
        *(bool *)(lVar3 + 8) = *(char *)(lVar3 + 8) != '\0' || param_4 != '\0';
        return;
      }
    }
    lVar4 = FUN_00137384(*plVar1,lVar5,(long)((int)plVar1[0x11] * 0x18 + 0x18));
    plVar1[0x12] = lVar4;
    if (lVar4 == 0) {
      *(undefined4 *)(plVar1 + 0x11) = 0;
      FUN_0011c490(*plVar1);
      return;
    }
    lVar5 = plVar1[0x11];
    *(int *)(plVar1 + 0x11) = (int)lVar5 + 1;
    lVar3 = (long)(int)lVar5 * 0x18;
    lVar5 = lVar4 + lVar3;
    *(int *)(lVar4 + lVar3) = iVar2;
    *(int *)(lVar5 + 4) = param_3;
    *(char *)(lVar5 + 8) = param_4;
    *(undefined8 *)(lVar5 + 0x10) = param_5;
  }
  return;
}

