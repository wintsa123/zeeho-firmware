// 功能：功能未能确认；可见对 EC_POINT_is_at_infinity、ERR_put_error 的调用。
// rea decompile_all
// name: EC_POINT_get_affine_coordinates_GF2m
// address: 0x1dc878
// body: available
// range: 0x1dc878-0x1dc87b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
EC_POINT_get_affine_coordinates_GF2m
          (EC_GROUP *param_1,EC_POINT *param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5)

{
  int iVar1;
  undefined8 uVar2;
  int line;
  
  if (*(long *)(*(long *)param_1 + 0x90) == 0) {
    line = 0x2f1;
    iVar1 = 0x42;
  }
  else {
    iVar1 = FUN_001db88c(param_2,param_1);
    if (iVar1 == 0) {
      line = 0x2f5;
      iVar1 = 0x65;
    }
    else {
      iVar1 = EC_POINT_is_at_infinity(param_1,param_2);
      if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x001dc870. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (**(code **)(*(long *)param_1 + 0x90))(param_1,param_2,param_3,param_4,param_5);
        return uVar2;
      }
      line = 0x2f9;
      iVar1 = 0x6a;
    }
  }
  ERR_put_error(0x10,0x125,iVar1,"crypto/ec/ec_lib.c",line);
  return 0;
}

