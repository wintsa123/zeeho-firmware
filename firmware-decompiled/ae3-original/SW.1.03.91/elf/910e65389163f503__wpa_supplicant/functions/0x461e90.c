// 功能：功能未能确认；函数体调用了 FUN_0046177c、FUN_004161dc。
// rea decompile_all
// name: FUN_00461e90
// address: 0x461e90
// body: available
// range: 0x461e90-0x462057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x461e98 to 0x46177c FUN_0046177c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00461e90(long *param_1,ulong param_2)

{
  ulong uVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  if ((*(byte *)(param_1 + 9) >> 3 & 1) == 0) {
LAB_00461e98:
    uVar1 = FUN_0046177c(param_1,param_2);
    return uVar1;
  }
  lVar4 = *param_1;
  plVar2 = (long *)param_1[8];
  uVar1 = param_2 & 0xffffffff;
  lVar5 = *plVar2;
  if ((int)param_2 == 0) {
    if ((*(byte *)(param_1 + 9) >> 4 & 1) == 0) {
      iVar3 = 0;
      uVar6 = 0;
      while (uVar6 < *(ulong *)(lVar4 + 0x30)) {
        if ((*(byte *)(*(long *)(*(long *)(lVar4 + 0x68) + uVar6 * 8) + 0x48) & 0x18) == 8) {
          iVar3 = iVar3 + 1;
        }
        uVar6 = (ulong)((int)uVar6 + 1);
      }
      if (iVar3 < 2) {
        FUN_004161dc(3,"%s: Last interface to sync - starting all interfaces",
                     *(undefined8 *)(lVar5 + 0x10));
        *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) & 0xf7;
        FUN_0046177c(param_1,0);
        for (uVar6 = 0; uVar6 < *(ulong *)(lVar4 + 0x30); uVar6 = (ulong)((int)uVar6 + 1)) {
          lVar5 = *(long *)(*(long *)(lVar4 + 0x68) + uVar6 * 8);
          if ((*(byte *)(lVar5 + 0x48) & 0x18) == 0x18) {
            FUN_0046177c(lVar5,0);
            lVar5 = *(long *)(*(long *)(lVar4 + 0x68) + uVar6 * 8);
            *(byte *)(lVar5 + 0x48) = *(byte *)(lVar5 + 0x48) & 0xf7;
          }
        }
      }
      else {
        if ((int)param_1[6] == 5) {
          *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) & 0xf7;
          FUN_004161dc(3,"%s: Finished CAC - bypass sync and start interface",
                       *(undefined8 *)(*plVar2 + 0x10));
          param_2 = 0;
          goto LAB_00461e98;
        }
        *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) | 0x10;
        FUN_004161dc(3,"%s: Interface waiting to sync with other interfaces",
                     *(undefined8 *)(*plVar2 + 0x10));
      }
    }
  }
  else {
    FUN_004161dc(5,"Interface initialization failed");
    FUN_004616e0(param_1,1);
    *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) & 0xf7;
    FUN_0041654c(*(undefined8 *)(lVar5 + 0x948),3,"AP-DISABLED ");
    if ((lVar4 != 0) && (*(long *)(lVar4 + 0x70) != 0)) {
      FUN_0041c3e8();
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

