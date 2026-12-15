// 功能：功能未能确认；函数体调用了 FUN_0040c39c、FUN_004185e0。
// rea decompile_all
// name: FUN_0044d97c
// address: 0x44d97c
// body: available
// range: 0x44d97c-0x44dc1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044d97c(undefined8 param_1,int *param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *param_2;
  if (iVar1 == 7) {
    FUN_0040c39c(param_1,"%svfork-done","status->kind = ");
    return param_1;
  }
  if (iVar1 < 8) {
    if (iVar1 == 3) {
      FUN_0040c39c(param_1,"%sloaded","status->kind = ");
      return param_1;
    }
    if (3 < iVar1) {
      if (iVar1 == 5) {
        FUN_0040c39c(param_1,"%svforked","status->kind = ");
        return param_1;
      }
      if (iVar1 < 6) {
        FUN_0040c39c(param_1,"%sforked","status->kind = ");
        return param_1;
      }
      FUN_0040c39c(param_1,"%sexecd","status->kind = ");
      return param_1;
    }
    if (iVar1 == 1) {
      uVar2 = FUN_004185e0(param_2[2]);
      FUN_0040c39c(param_1,"%sstopped, signal = %s","status->kind = ",uVar2);
      return param_1;
    }
    if (1 < iVar1) {
      uVar2 = FUN_004185e0(param_2[2]);
      FUN_0040c39c(param_1,"%ssignalled, signal = %s","status->kind = ",uVar2);
      return param_1;
    }
    if (iVar1 == 0) {
      FUN_0040c39c(param_1,"%sexited, status = %d","status->kind = ",param_2[2]);
      return param_1;
    }
  }
  else {
    if (iVar1 == 0xb) {
      FUN_0040c39c(param_1,"%signore","status->kind = ");
      return param_1;
    }
    if (iVar1 < 0xc) {
      if (iVar1 == 9) {
        FUN_0040c39c(param_1,"%sexited syscall","status->kind = ");
        return param_1;
      }
      if (iVar1 < 10) {
        FUN_0040c39c(param_1,"%sentered syscall","status->kind = ");
        return param_1;
      }
      FUN_0040c39c(param_1,"%sspurious","status->kind = ");
      return param_1;
    }
    if (iVar1 == 0xd) {
      FUN_0040c39c(param_1,"%sno-resumed","status->kind = ");
      return param_1;
    }
    if (iVar1 < 0xd) {
      FUN_0040c39c(param_1,"%sno-history","status->kind = ");
      return param_1;
    }
    if (iVar1 == 0xe) {
      FUN_0040c39c(param_1,"%sthread created","status->kind = ");
      return param_1;
    }
    if (iVar1 == 0xf) {
      FUN_0040c39c(param_1,"%sthread exited, status = %d","status->kind = ",param_2[2]);
      return param_1;
    }
  }
  FUN_0040c39c(param_1,"%sunknown???","status->kind = ");
  return param_1;
}

