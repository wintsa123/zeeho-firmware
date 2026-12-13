// 功能：功能未能确认；可见对 BN_ucmp、BN_num_bits 的调用。
// rea decompile_all
// name: SRP_Calc_u
// address: 0x27ff90
// body: available
// range: 0x27ff90-0x280127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIGNUM * SRP_Calc_u(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3)

{
  int iVar1;
  int iVar2;
  void *__s;
  EVP_MD *type;
  BIGNUM *a;
  size_t __n;
  uchar auStack_48 [24];
  EVP_MD_CTX EStack_30;
  
  if ((param_2 == (BIGNUM *)0x0 || param_3 == (BIGNUM *)0x0) || param_1 == (BIGNUM *)0x0) {
    return (BIGNUM *)0x0;
  }
  iVar1 = BN_ucmp(param_1,param_3);
  if ((iVar1 < 0) && (iVar1 = BN_ucmp(param_2,param_3), iVar1 < 0)) {
    iVar2 = BN_num_bits(param_3);
    iVar1 = iVar2 + 0xe;
    if (-1 < iVar2 + 7) {
      iVar1 = iVar2 + 7;
    }
    __s = CRYPTO_malloc((iVar1 >> 3) << 1,"srp_lib.c",0x84);
    if (__s != (void *)0x0) {
      __n = (size_t)(iVar1 >> 3);
      memset(__s,0,__n);
      EVP_MD_CTX_init(&EStack_30);
      type = EVP_sha1();
      EVP_DigestInit_ex(&EStack_30,type,(ENGINE *)0x0);
      iVar1 = BN_bn2bin(param_1,(uchar *)((long)__s + __n));
      EVP_DigestUpdate(&EStack_30,(void *)((long)__s + (long)iVar1),__n);
      iVar1 = BN_bn2bin(param_2,(uchar *)((long)__s + __n));
      EVP_DigestUpdate(&EStack_30,(void *)((long)__s + (long)iVar1),__n);
      CRYPTO_free(__s);
      EVP_DigestFinal_ex(&EStack_30,auStack_48,(uint *)0x0);
      EVP_MD_CTX_cleanup(&EStack_30);
      a = BN_bin2bn(auStack_48,0x14,(BIGNUM *)0x0);
      if (a != (BIGNUM *)0x0) {
        if (a->top != 0) {
          return a;
        }
        BN_free(a);
      }
    }
  }
  return (BIGNUM *)0x0;
}

