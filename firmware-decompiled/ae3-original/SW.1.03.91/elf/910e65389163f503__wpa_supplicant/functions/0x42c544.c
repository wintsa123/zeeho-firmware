// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_0042c544
// address: 0x42c544
// body: available
// range: 0x42c544-0x42c657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42c578 to 0x4a7d7c FUN_004a7d7c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x42c610 to 0x43c4b0 FUN_0043c4b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042c544(long param_1,int param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  
  plVar2 = *(long **)(param_1 + 0x20);
  lVar3 = *(long *)(param_1 + 0x30);
  if (param_2 == 0) {
    if ((*(byte *)(plVar2 + 0x66) >> 5 & 1) != 0) {
      FUN_004161dc(2,"Request driver to clear scan cache due to local BSS flush");
      *(byte *)(lVar3 + 0x134) = *(byte *)(lVar3 + 0x134) | 2;
    }
    if (*(code **)(plVar2[0x48] + 0xf8) == (code *)0x0) {
      iVar1 = -1;
    }
    else {
      iVar1 = (**(code **)(plVar2[0x48] + 0xf8))(plVar2[0x2c],lVar3);
      if (iVar1 == 0) {
        plVar2[0x69] = *(long *)(lVar3 + 0x160);
      }
    }
    FUN_004a7d7c(lVar3);
    *(undefined8 *)(param_1 + 0x30) = 0;
    if (iVar1 != 0) {
      FUN_0049a7f4(param_1);
      FUN_0043c4b0(*(undefined8 *)(*plVar2 + 0xb8),iVar1);
      return;
    }
    FUN_0043c4b0(*(undefined8 *)(*plVar2 + 0xb8),0);
    FUN_0041af0c(plVar2 + 0x5b);
    plVar2[0x3d] = (long)FUN_0042b340;
    plVar2[0x1ae] = param_1;
    *(byte *)(plVar2 + 0x66) = *(byte *)(plVar2 + 0x66) & 0xdf | 8;
  }
  else {
    if ((*(byte *)(param_1 + 0x38) & 1) == 0) {
      FUN_004a7d7c(lVar3);
      return;
    }
    plVar2[0x1ae] = 0;
  }
  return;
}

