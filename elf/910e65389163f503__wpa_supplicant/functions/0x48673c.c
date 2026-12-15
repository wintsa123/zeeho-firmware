// 功能：功能未能确认；可见对 BN_CTX_new、BN_bin2bn 的调用。
// rea decompile_all
// name: FUN_0048673c
// address: 0x48673c
// body: available
// range: 0x48673c-0x48686b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0048673c(uchar *param_1,int param_2,uchar *param_3,int param_4,uchar *param_5,int param_6,
            uchar *param_7,long *param_8)

{
  int iVar1;
  BN_CTX *ctx;
  BIGNUM *a;
  BIGNUM *p;
  BIGNUM *m;
  BIGNUM *r;
  undefined8 uVar2;
  
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    a = BN_bin2bn(param_1,param_2,(BIGNUM *)0x0);
    p = BN_bin2bn(param_3,param_4,(BIGNUM *)0x0);
    m = BN_bin2bn(param_5,param_6,(BIGNUM *)0x0);
    r = BN_new();
    if (((a == (BIGNUM *)0x0 || p == (BIGNUM *)0x0) || (m == (BIGNUM *)0x0 || r == (BIGNUM *)0x0))
       || (iVar1 = BN_mod_exp(r,a,p,m,ctx), iVar1 != 1)) {
      uVar2 = 0xffffffff;
    }
    else {
      iVar1 = BN_bn2bin(r,param_7);
      *param_8 = (long)iVar1;
      uVar2 = 0;
    }
    BN_clear_free(a);
    BN_clear_free(p);
    BN_clear_free(m);
    BN_clear_free(r);
    BN_CTX_free(ctx);
  }
  return uVar2;
}

