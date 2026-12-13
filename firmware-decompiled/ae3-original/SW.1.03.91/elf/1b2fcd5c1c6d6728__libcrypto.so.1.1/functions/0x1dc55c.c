// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// rea decompile_all
// name: EC_POINT_add
// address: 0x1dc55c
// body: available
// range: 0x1dc55c-0x1dc603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EC_POINT_add(EC_GROUP *group,EC_POINT *r,EC_POINT *a,EC_POINT *b,BN_CTX *ctx)

{
  int iVar1;
  int line;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  undefined8 extraout_x9;
  undefined8 extraout_x9_00;
  
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)group + 0xb0);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    line = 0x315;
    iVar1 = 0x42;
  }
  else {
    iVar1 = FUN_001db88c(a,r,group);
    if (((iVar1 != 0) && (iVar1 = FUN_001db88c(extraout_x8,group), iVar1 != 0)) &&
       (iVar1 = FUN_001db88c(extraout_x9,group), iVar1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x001dc600. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*UNRECOVERED_JUMPTABLE)(group,r,extraout_x8_00,extraout_x9_00);
      return iVar1;
    }
    line = 0x31a;
    iVar1 = 0x65;
  }
  ERR_put_error(0x10,0x70,iVar1,"crypto/ec/ec_lib.c",line);
  return 0;
}

