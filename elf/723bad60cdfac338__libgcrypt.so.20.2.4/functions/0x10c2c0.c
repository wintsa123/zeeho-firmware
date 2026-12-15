// 功能：功能未能确认；检查条件 param_3 == 8。
// rea decompile_all
// name: gcry_sexp_nth_mpi
// address: 0x10c2c0
// body: available
// range: 0x10c2c0-0x10c2c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long gcry_sexp_nth_mpi(undefined8 param_1,undefined8 param_2,uint param_3,undefined8 param_4,
                      undefined8 param_5)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uStack_10;
  long lStack_8;
  
  if (param_3 == 8) {
    lVar2 = FUN_0011199c();
    if (lVar2 != 0) {
      iVar1 = FUN_0010efdc(param_1);
      if (iVar1 == 0) {
        lStack_8 = FUN_00168750();
      }
      else {
        lStack_8 = FUN_0016875c(0);
      }
      if (lStack_8 == 0) {
        FUN_0010f0e4(lVar2);
      }
      else {
        FUN_00167f60(lStack_8,lVar2,(int)uStack_10 << 3);
      }
      return lStack_8;
    }
  }
  else {
    if (param_3 == 0) {
      param_3 = 1;
    }
    uVar3 = (ulong)param_3;
    lVar2 = FUN_0010fcc4(param_1,param_2,&uStack_10,param_4,param_5,uVar3);
    if ((lVar2 != 0) &&
       (iVar1 = FUN_00165974(&lStack_8,uVar3 & 0xffffffff,lVar2,uStack_10,0), iVar1 == 0)) {
      return lStack_8;
    }
  }
  return 0;
}

