// 功能：功能未能确认；可见对 BN_MONT_CTX_free、BN_free 的调用。
// rea decompile_all
// name: FUN_001e1080
// address: 0x1e1080
// body: available
// range: 0x1e1080-0x1e11e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001e1080(long param_1,BIGNUM *param_2,undefined8 param_3,undefined8 param_4,BN_CTX *param_5)

{
  int iVar1;
  int iVar2;
  BN_MONT_CTX *mont;
  BIGNUM *pBVar3;
  BIGNUM *a;
  BN_CTX *c;
  
  BN_MONT_CTX_free(*(BN_MONT_CTX **)(param_1 + 0x78));
  *(undefined8 *)(param_1 + 0x78) = 0;
  BN_free(*(BIGNUM **)(param_1 + 0x80));
  *(undefined8 *)(param_1 + 0x80) = 0;
  if (param_5 == (BN_CTX *)0x0) {
    param_5 = BN_CTX_new();
    if (param_5 == (BN_CTX *)0x0) {
      return 0;
    }
    c = param_5;
  }
  else {
    c = (BN_CTX *)0x0;
  }
  mont = BN_MONT_CTX_new();
  if (mont != (BN_MONT_CTX *)0x0) {
    iVar1 = BN_MONT_CTX_set(mont,param_2,param_5);
    if (iVar1 != 0) {
      a = BN_new();
      if (a == (BIGNUM *)0x0) {
        iVar1 = 0;
      }
      else {
        pBVar3 = BN_value_one();
        iVar2 = BN_to_montgomery(a,pBVar3,mont,param_5);
        iVar1 = 0;
        if (iVar2 != 0) {
          *(BN_MONT_CTX **)(param_1 + 0x78) = mont;
          *(BIGNUM **)(param_1 + 0x80) = a;
          iVar1 = FUN_0020c3d0(param_1,param_2,param_3,param_4,param_5);
          if (iVar1 == 0) {
            BN_MONT_CTX_free(*(BN_MONT_CTX **)(param_1 + 0x78));
            *(undefined8 *)(param_1 + 0x78) = 0;
            BN_free(*(BIGNUM **)(param_1 + 0x80));
            *(undefined8 *)(param_1 + 0x80) = 0;
          }
          a = (BIGNUM *)0x0;
          mont = (BN_MONT_CTX *)0x0;
        }
      }
      goto LAB_001e111c;
    }
    ERR_put_error(0x10,0xbd,3,"crypto/ec/ecp_mont.c",0x9d);
  }
  iVar1 = 0;
  a = (BIGNUM *)0x0;
LAB_001e111c:
  BN_free(a);
  BN_CTX_free(c);
  BN_MONT_CTX_free(mont);
  return iVar1;
}

