// 功能：功能未能确认；函数体调用了 FUN_004161dc、FUN_00427aec。
// rea decompile_all
// name: FUN_004323e0
// address: 0x4323e0
// body: available
// range: 0x4323e0-0x4325b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004323e0(undefined8 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  
  plVar6 = (long *)*param_1;
  if (plVar6[0x17] != 0) {
    FUN_004161dc(2,"P2P: Request to cancel group formation");
    if (*(char *)((long)param_1 + 0xbb2) == '\0') {
      bVar1 = false;
    }
    else {
      iVar2 = FUN_00427aec((long)param_1 + 0xbac);
      bVar1 = iVar2 == 0;
    }
    puVar3 = (undefined1 *)FUN_00438384(plVar6[0x17]);
    if (puVar3 != (undefined1 *)0x0) {
      bVar1 = true;
      FUN_004161dc(2,"P2P: Unauthorize pending GO Neg peer %02x:%02x:%02x:%02x:%02x:%02x",*puVar3,
                   puVar3[1],puVar3[2],puVar3[3],puVar3[4],puVar3[5]);
      FUN_0043bc08(plVar6[0x17],puVar3);
    }
    if ((code *)param_1[0x3d] == FUN_00430610) {
      FUN_004161dc(2,"P2P: Stop pending scan for join");
      bVar1 = true;
      param_1[0x3d] = &LAB_00427d98;
    }
    if (*(int *)((long)param_1 + 0xc74) != 0) {
      bVar1 = true;
      FUN_004161dc(2,"P2P: Stop pending PD before join");
      *(undefined4 *)((long)param_1 + 0xc74) = 0;
    }
    FUN_0042fb34(param_1);
    for (lVar4 = *plVar6; lVar4 != 0; lVar4 = *(long *)(lVar4 + 0x30)) {
      lVar5 = plVar6[0x19];
      if ((lVar5 == lVar4) &&
         ((*(int *)(lVar4 + 0xc58) != 0 || (*(int *)(*(long *)(lVar4 + 0x20) + 0xc18) == 4)))) {
        FUN_004161dc(2,"P2P: Interface %s in group formation found - cancelling",lVar5 + 0x54);
        FUN_0041bce8(FUN_0042cb74,*(undefined8 *)(lVar5 + 0x28),0);
        if (*(int *)(lVar5 + 0xc58) == 0) {
          FUN_0042cba8(lVar5,3);
          return 0;
        }
        FUN_0042c8ec(lVar5,0,0);
        return 0;
      }
      if (*(int *)(lVar4 + 0xc5c) != 0) {
        FUN_004161dc(2,"P2P: Interface %s in invitation found - cancelling",lVar4 + 0x54);
        FUN_0042cb24(lVar4,0);
        return 0;
      }
    }
    if (bVar1) {
      return 0;
    }
    FUN_004161dc(2,"P2P: No ongoing group formation found");
  }
  return 0xffffffff;
}

