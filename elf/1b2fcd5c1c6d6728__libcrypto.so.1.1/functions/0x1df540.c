// 功能：功能未能确认；可见对 BN_num_bits、CRYPTO_malloc 的调用。
// rea decompile_all
// name: EC_POINT_bn2point
// address: 0x1df540
// body: available
// range: 0x1df540-0x1df66f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EC_POINT * EC_POINT_bn2point(EC_GROUP *param_1,BIGNUM *param_2,EC_POINT *param_3,BN_CTX *param_4)

{
  int iVar1;
  int iVar2;
  uchar *to;
  EC_POINT *p;
  
  iVar1 = BN_num_bits(param_2);
  iVar1 = (iVar1 + 7) / 8;
  if ((long)iVar1 != 0) {
    to = CRYPTO_malloc(iVar1,"crypto/ec/ec_print.c",0x2b);
    if (to == (uchar *)0x0) {
      ERR_put_error(0x10,0x118,0x41,"crypto/ec/ec_print.c",0x2c);
      return (EC_POINT *)0x0;
    }
    iVar2 = BN_bn2bin(param_2,to);
    if (iVar2 != 0) {
      if (param_3 == (EC_POINT *)0x0) {
        p = EC_POINT_new(param_1);
        if (p == (EC_POINT *)0x0) goto LAB_001df604;
      }
      else {
        p = param_3;
      }
      iVar1 = EC_POINT_oct2point(param_1,p,to,(long)iVar1,param_4);
      if (iVar1 != 0) {
LAB_001df604:
        CRYPTO_free(to);
        return p;
      }
      if (p != param_3) {
        EC_POINT_clear_free(p);
      }
    }
    CRYPTO_free(to);
  }
  return (EC_POINT *)0x0;
}

