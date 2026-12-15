// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// rea decompile_all
// name: EC_POINTs_make_affine
// address: 0x1dcd64
// body: available
// range: 0x1dcd64-0x1dcdff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EC_POINTs_make_affine(EC_GROUP *group,size_t num,EC_POINT **points,BN_CTX *ctx)

{
  int iVar1;
  int line;
  size_t sVar2;
  code *UNRECOVERED_JUMPTABLE;
  BN_CTX *extraout_x8;
  size_t extraout_x9;
  
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)group + 0xe8);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    line = 0x37f;
    iVar1 = 0x42;
  }
  else {
    sVar2 = 0;
    while( true ) {
      if (sVar2 == num) {
                    /* WARNING: Could not recover jumptable at 0x001dcde8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar1 = (*UNRECOVERED_JUMPTABLE)(group,sVar2,points,ctx);
        return iVar1;
      }
      iVar1 = FUN_001db88c(points[sVar2],group);
      if (iVar1 == 0) break;
      sVar2 = sVar2 + 1;
      ctx = extraout_x8;
      num = extraout_x9;
    }
    line = 900;
    iVar1 = 0x65;
  }
  ERR_put_error(0x10,0x88,iVar1,"crypto/ec/ec_lib.c",line);
  return 0;
}

