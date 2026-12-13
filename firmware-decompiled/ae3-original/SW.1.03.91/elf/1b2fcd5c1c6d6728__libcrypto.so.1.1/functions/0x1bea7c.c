// 功能：功能未能确认；可见对 CRYPTO_malloc、i2d_X509_PUBKEY 的调用。
// rea decompile_all
// name: FUN_001bea7c
// address: 0x1bea7c
// body: available
// range: 0x1bea7c-0x1beb83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001bea7c(X509_PUBKEY *param_1,long *param_2,ulong *param_3)

{
  uchar *data;
  int iVar1;
  EVP_MD *type;
  uchar *md;
  undefined4 uVar2;
  uint uStack_c;
  uchar *local_8;
  
  md = (uchar *)*param_2;
  local_8 = (uchar *)0x0;
  if ((((md == (uchar *)0x0) || (*param_3 < 0x20)) &&
      (md = CRYPTO_malloc(0x20,"crypto/ct/ct_sct_ctx.c",0xce), md == (uchar *)0x0)) ||
     (iVar1 = i2d_X509_PUBKEY(param_1,&local_8), data = local_8, iVar1 < 1)) {
    uVar2 = 0;
  }
  else {
    type = EVP_sha256();
    iVar1 = EVP_Digest(data,(long)iVar1,md,&uStack_c,type,(ENGINE *)0x0);
    uVar2 = 0;
    if (iVar1 != 0) {
      if ((uchar *)*param_2 != md) {
        CRYPTO_free((uchar *)*param_2);
        *param_2 = (long)md;
        *param_3 = 0x20;
      }
      md = (uchar *)0x0;
      uVar2 = 1;
    }
  }
  CRYPTO_free(md);
  CRYPTO_free(local_8);
  return uVar2;
}

