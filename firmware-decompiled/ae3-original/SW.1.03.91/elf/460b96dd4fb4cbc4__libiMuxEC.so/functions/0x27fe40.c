// 功能：功能未能确认；可见对 BN_num_bits、BN_ucmp 的调用。
// rea decompile_all
// name: FUN_0027fe40
// address: 0x27fe40
// body: available
// range: 0x27fe40-0x27ff8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIGNUM * FUN_0027fe40(BIGNUM *param_1,BIGNUM *param_2)

{
  int iVar1;
  int iVar2;
  uchar *to;
  EVP_MD *type;
  BIGNUM *pBVar3;
  uchar auStack_48 [24];
  EVP_MD_CTX EStack_30;
  
  iVar1 = BN_num_bits(param_1);
  iVar2 = BN_ucmp(param_2,param_1);
  if (iVar2 < 0) {
    iVar2 = iVar1 + 0xe;
    if (-1 < iVar1 + 7) {
      iVar2 = iVar1 + 7;
    }
    iVar2 = iVar2 >> 3;
    to = CRYPTO_malloc(iVar2,"srp_lib.c",0x5f);
    if (to != (uchar *)0x0) {
      BN_bn2bin(param_1,to);
      EVP_MD_CTX_init(&EStack_30);
      type = EVP_sha1();
      EVP_DigestInit_ex(&EStack_30,type,(ENGINE *)0x0);
      EVP_DigestUpdate(&EStack_30,to,(long)iVar2);
      memset(to,0,(long)iVar2);
      iVar1 = BN_bn2bin(param_2,to);
      EVP_DigestUpdate(&EStack_30,to + iVar1,(long)(iVar2 - iVar1));
      EVP_DigestUpdate(&EStack_30,to,(long)iVar1);
      CRYPTO_free(to);
      EVP_DigestFinal_ex(&EStack_30,auStack_48,(uint *)0x0);
      EVP_MD_CTX_cleanup(&EStack_30);
      pBVar3 = BN_bin2bn(auStack_48,0x14,(BIGNUM *)0x0);
      return pBVar3;
    }
  }
  return (BIGNUM *)0x0;
}

