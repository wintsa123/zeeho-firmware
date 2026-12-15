// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xe08 处的操作。
// rea decompile_all
// name: FUN_0049e328
// address: 0x49e328
// body: available
// range: 0x41290c-0x41290f inclusive
// range: 0x49e328-0x49e513 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x49e3dc to 0x4161dc FUN_004161dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0049e328(long param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  bool bVar6;
  
  if (param_2 == 0) {
    bVar6 = false;
  }
  else {
    if ((*(long *)(param_1 + 0x118) == param_2) || (*(long *)(param_1 + 0x118) == 0)) {
      bVar6 = false;
    }
    else {
      if (3 < *(uint *)(param_1 + 0x268)) {
        *(byte *)(param_1 + 0xeae) = *(byte *)(param_1 + 0xeae) | 0x20;
      }
      bVar6 = true;
      FUN_0049a8c8(param_1,3);
    }
    FUN_0049c9bc(param_1,param_2,1);
  }
  for (plVar5 = (long *)**(long **)(param_1 + 0xe0); plVar5 != (long *)0x0; plVar5 = (long *)*plVar5
      ) {
    iVar2 = *(int *)(plVar5 + 0x68);
    if (iVar2 != 2) {
      if (param_2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (uint)(*(int *)(param_2 + 0x10) != *(int *)(plVar5 + 2));
      }
      *(uint *)(plVar5 + 0x68) = uVar3;
      if ((iVar2 != 0) && (uVar3 == 0)) {
        FUN_0049c9bc(param_1,plVar5,0);
      }
      if (*(int *)(plVar5 + 0x68) != iVar2) {
        FUN_00412908(param_1,plVar5);
      }
    }
  }
  if (param_2 == 0) {
    *(undefined8 *)(param_1 + 0xe08) = 0;
  }
  else {
    if ((*(long *)(param_1 + 0x118) == param_2) && (3 < *(uint *)(param_1 + 0x268))) {
      lVar4 = FUN_004161dc(2,"Already associated with the selected network - do nothing");
      return lVar4;
    }
    *(long *)(param_1 + 0x118) = param_2;
    FUN_0045a114(*(undefined8 *)(param_1 + 600),0,0);
    lVar4 = 0;
    if (*(int *)(param_2 + 0x338) == 5) {
      lVar4 = param_2;
    }
    *(long *)(param_1 + 0xe08) = lVar4;
    free(*(void **)(param_1 + 0x310));
    *(undefined8 *)(param_1 + 0x310) = 0;
  }
  *(undefined4 *)(param_1 + 0x10c) = 1;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined2 *)(param_1 + 0x49c) = 0;
  if (param_2 != 0) {
    *(undefined4 *)(param_2 + 0x458) = 0;
  }
  if ((*(long *)(param_1 + 0xe08) != 0) || (lVar4 = FUN_004a2598(param_1), (int)lVar4 != 1)) {
    *(undefined4 *)(param_1 + 0x2cc) = 0;
    FUN_004a9b18(param_1);
    uVar1 = 0;
    if (bVar6) {
      uVar1 = 100000;
    }
    lVar4 = FUN_004a66a8(param_1,0,uVar1);
  }
  if (param_2 == 0) {
    return lVar4;
  }
  return param_1;
}

