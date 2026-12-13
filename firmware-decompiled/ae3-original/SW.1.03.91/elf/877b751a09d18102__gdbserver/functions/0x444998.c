// 功能：功能未能确认；通过 DAT_004d0e18 + 0x1a0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00444998
// address: 0x444998
// body: available
// range: 0x444998-0x444b43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00444998(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 *local_10;
  undefined4 *local_8;
  
  if (*(long *)(DAT_004d0e18 + 0x1a0) != 0) {
    (**(code **)(DAT_004d0e18 + 0x1a0))(1);
  }
  local_10 = (undefined4 *)0x0;
  for (local_8 = DAT_004d0f00; local_8 != (undefined4 *)0x0;
      local_8 = *(undefined4 **)(local_8 + 0x16)) {
    if (*(long *)(local_8 + 0x32) == 0) {
      if (0 < DAT_004ce358) {
        uVar1 = *local_8;
        uVar3 = FUN_0044d914(*(undefined8 *)(local_8 + 2));
        FUN_0040b5b8("Tracepoint %d at 0x%s was never installed, nothing to clear",uVar1,uVar3);
        FUN_0040b5b8(&DAT_0048a5f8);
      }
    }
    else {
      iVar2 = local_8[4];
      if (iVar2 == 1) {
        FUN_004278f0(*(undefined8 *)(local_8 + 0x32));
      }
      else if (iVar2 == 2) {
        if ((local_10 == (undefined4 *)0x0) || (*(long *)(local_10 + 2) != *(long *)(local_8 + 2)))
        {
          FUN_00444944(*(undefined8 *)(local_8 + 2));
          local_10 = local_8;
        }
      }
      else if (iVar2 == 0) {
        FUN_00428490(*(undefined8 *)(local_8 + 0x32));
      }
      *(undefined8 *)(local_8 + 0x32) = 0;
    }
  }
  if (*(long *)(DAT_004d0e18 + 0x1a8) != 0) {
    (**(code **)(DAT_004d0e18 + 0x1a8))(1);
  }
  return;
}

