// 功能：功能未能确认；函数体调用了 FUN_001056c8。
// rea decompile_all
// name: _nc_First_Active_Field
// address: 0x108128
// body: available
// range: 0x108128-0x1081bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long _nc_First_Active_Field(long param_1)

{
  bool bVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long extraout_x8;
  long extraout_x9;
  long *extraout_x10;
  
  lVar5 = *(long *)(param_1 + 0x40);
  lVar6 = (long)*(short *)(param_1 + 0x1c) * 8;
  lVar2 = FUN_001056c8(*(undefined8 *)
                        (lVar5 + (long)*(short *)(*(long *)(param_1 + 0x50) + lVar6 + 2) * 8));
  if ((extraout_x9 == lVar2) && ((*(uint *)(lVar2 + 0x30) & 3) != 3)) {
    lVar6 = (long)*(short *)(extraout_x8 + lVar6) * 8;
    plVar3 = (long *)(lVar5 + (long)*(short *)(lVar2 + 0x22) * 8);
    do {
      bVar1 = plVar3 == extraout_x10;
      plVar3 = plVar3 + 1;
      if (bVar1) {
        plVar3 = (long *)(lVar5 + lVar6);
      }
      lVar4 = *plVar3;
      if ((*(uint *)(lVar4 + 0x30) & 1) != 0) {
        return lVar4;
      }
    } while (lVar4 != lVar2);
    lVar2 = *(long *)(lVar5 + lVar6);
  }
  return lVar2;
}

