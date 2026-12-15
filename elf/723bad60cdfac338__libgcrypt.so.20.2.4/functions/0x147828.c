// 功能：功能未能确认；函数体调用了 FUN_00111610、FUN_00111a08。
// rea decompile_all
// name: FUN_00147828
// address: 0x147828
// body: available
// range: 0x147828-0x1478f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00147828(undefined8 param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined4 local_4;
  
  local_4 = 0;
  lVar2 = FUN_00111610(param_1,"p",1);
  if (lVar2 == 0) {
    lVar2 = FUN_00111610(param_1,"curve",5);
    if (lVar2 != 0) {
      lVar3 = FUN_00111a08(lVar2,1);
      FUN_00110200(lVar2);
      if (lVar3 != 0) {
        iVar1 = FUN_0014ac4c(0,lVar3,0,&local_4);
        if (iVar1 != 0) {
          local_4 = 0;
        }
        FUN_0010f0e4(lVar3);
        goto LAB_00147870;
      }
    }
    local_4 = 0;
  }
  else {
    lVar3 = FUN_00111a78(lVar2,1,5);
    FUN_00110200(lVar2);
    if (lVar3 != 0) {
      local_4 = FUN_00162780(lVar3);
      FUN_00168768(lVar3);
    }
  }
LAB_00147870:
  return local_4;
}

