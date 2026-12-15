// 功能：功能未能确认；可见对 BN_num_bits、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_001c7af4
// address: 0x1c7af4
// body: available
// range: 0x1c7af4-0x1c7c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001c7af4(uchar *param_1,BIGNUM *param_2,DH *param_3)

{
  int iVar1;
  BN_CTX *ctx;
  BIGNUM *a;
  BN_MONT_CTX *pBVar2;
  int line;
  int local_4;
  
  iVar1 = BN_num_bits(param_3->p);
  if (10000 < iVar1) {
    ERR_put_error(5,0x66,0x67,"crypto/dh/dh_key.c",0xaa);
    return -1;
  }
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    return -1;
  }
  BN_CTX_start(ctx);
  a = BN_CTX_get(ctx);
  if (a != (BIGNUM *)0x0) {
    if (param_3->priv_key == (BIGNUM *)0x0) {
      line = 0xb7;
      iVar1 = 100;
    }
    else {
      if ((param_3->flags & 1U) == 0) {
        pBVar2 = (BN_MONT_CTX *)0x0;
      }
      else {
        pBVar2 = BN_MONT_CTX_set_locked(&param_3->method_mont_p,(int)param_3->engine,param_3->p,ctx)
        ;
        BN_set_flags(param_3->priv_key,4);
        if (pBVar2 == (BN_MONT_CTX *)0x0) goto LAB_001c7bd8;
      }
      iVar1 = DH_check_pub_key(param_3,param_2,&local_4);
      if ((iVar1 == 0) || (local_4 != 0)) {
        line = 0xc4;
        iVar1 = 0x66;
      }
      else {
        iVar1 = (**(code **)(*(long *)&(param_3->ex_data).dummy + 0x18))
                          (param_3,a,param_2,param_3->priv_key,param_3->p,ctx,pBVar2);
        if (iVar1 != 0) {
          iVar1 = BN_bn2bin(a,param_1);
          goto LAB_001c7c64;
        }
        line = 0xca;
        iVar1 = 3;
      }
    }
    ERR_put_error(5,0x66,iVar1,"crypto/dh/dh_key.c",line);
  }
LAB_001c7bd8:
  iVar1 = -1;
LAB_001c7c64:
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  return iVar1;
}

