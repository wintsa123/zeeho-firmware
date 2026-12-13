// 功能：功能未能确认；可见将 0 写入 param_2 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00195efc
// address: 0x195efc
// body: available
// range: 0x195efc-0x196047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x195fe8 to 0x195784 FUN_00195784 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00195efc(long param_1,long param_2,int param_3,long param_4)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  
  lVar6 = *(long *)(*(long *)(param_2 + 0x20) + 0x18);
  lVar7 = lVar6 + 0x20;
  lVar3 = *(long *)(lVar6 + 0x38);
  *(undefined4 *)(param_2 + 8) = 0;
  if (lVar3 == 0) {
    lVar7 = *(long *)(lVar6 + 0x30);
    if (param_3 == 0) {
      iVar2 = FUN_00195ec0(lVar7);
    }
    else {
      iVar2 = FUN_001956fc(lVar7,param_4);
    }
    if (iVar2 != 0) {
      uVar5 = 1;
      goto LAB_00195fc0;
    }
    bVar1 = *(char *)(lVar7 + 0x14) == '\0';
  }
  else {
    bVar1 = true;
    lVar3 = FUN_00118564(lVar7,*(undefined4 *)(param_1 + 0x18),0);
    do {
      plVar4 = *(long **)(lVar7 + 0x10);
      if (*(char *)((long)plVar4 + 0x14) == '\0') {
        lVar6 = *plVar4;
        if (lVar3 == lVar6) {
          if (param_3 != 0) goto LAB_00195f8c;
          iVar2 = FUN_00195ec0();
LAB_00195f94:
          if (iVar2 != 0) goto LAB_00195fb4;
          if (*(char *)(*(long *)(lVar7 + 0x10) + 0x14) != '\0') goto LAB_00195fa8;
        }
        else if ((param_3 != 0 && param_4 != lVar6) &&
                ((uint)(param_4 < lVar6) == *(uint *)(param_1 + 0x18))) {
LAB_00195f8c:
          iVar2 = FUN_001956fc(plVar4,param_4);
          goto LAB_00195f94;
        }
        bVar1 = false;
      }
LAB_00195fa8:
      lVar7 = *(long *)(lVar7 + 0x18);
    } while (lVar7 != 0);
    iVar2 = 0;
LAB_00195fb4:
    bVar1 = !bVar1 && iVar2 == 0;
  }
  uVar5 = (uint)!bVar1;
LAB_00195fc0:
  *(uint *)(param_2 + 4) = uVar5;
  if (*(int *)(param_2 + 4) == 0) {
    FUN_00195784(param_1,param_2);
    return;
  }
  return;
}

