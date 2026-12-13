// 功能：功能未能确认；可见对 open 的调用。
// rea decompile_all
// name: FUN_004241c4
// address: 0x4241c4
// body: available
// range: 0x4241c4-0x424377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004241c4(long param_1)

{
  bool bVar1;
  int iVar2;
  uint local_1028;
  int local_1024;
  undefined4 local_1020;
  undefined4 local_101c;
  long local_1018;
  char acStack_1010 [4096];
  int *local_10;
  int local_4;
  
  local_1018 = param_1 + 0xb;
  iVar2 = FUN_00423ac8(&local_1018,acStack_1010);
  if (((((iVar2 == 0) && (iVar2 = FUN_00423e0c(&local_1018), iVar2 == 0)) &&
       (iVar2 = FUN_00423be0(&local_1018,&local_101c), iVar2 == 0)) &&
      ((iVar2 = FUN_00423e0c(&local_1018), iVar2 == 0 &&
       (iVar2 = FUN_00423be0(&local_1018,&local_1020), iVar2 == 0)))) &&
     ((iVar2 = FUN_00423e50(local_1018), iVar2 == 0 &&
      ((iVar2 = FUN_00411234(local_101c,&local_1024), iVar2 == 0 &&
       (iVar2 = FUN_00411320(local_1020,&local_1028), iVar2 == 0)))))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_00423f08(param_1);
  }
  else {
    if ((DAT_004ce6c8 == 0) || (*(long *)(DAT_004d0e18 + 0x218) == 0)) {
      local_4 = open(acStack_1010,local_1024,(ulong)local_1028);
    }
    else {
      local_4 = (**(code **)(DAT_004d0e18 + 0x218))(DAT_004ce6c8,acStack_1010,local_1024,local_1028)
      ;
    }
    if (local_4 == -1) {
      FUN_00423ed8(param_1);
    }
    else {
      local_10 = (int *)FUN_00424d50();
      *local_10 = local_4;
      *(int **)(local_10 + 2) = DAT_004ce6c0;
      DAT_004ce6c0 = local_10;
      FUN_00423f38(param_1,local_4);
    }
  }
  return;
}

