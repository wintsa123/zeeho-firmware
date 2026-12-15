// 功能：功能未能确认；可见对 SRP_Verify_B_mod_N、SRP_Calc_u 的调用。
// rea decompile_all
// name: SRP_generate_client_master_secret
// address: 0x202930
// body: available
// range: 0x202930-0x202aeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 SRP_generate_client_master_secret(long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  BIGNUM *a;
  char *__s;
  BIGNUM *a_00;
  BIGNUM *a_01;
  uchar *to;
  size_t len;
  
  iVar1 = SRP_Verify_B_mod_N(*(undefined8 *)(param_1 + 0x2e8),*(undefined8 *)(param_1 + 0x2d0));
  if ((iVar1 == 0) ||
     (a = (BIGNUM *)
          SRP_Calc_u(*(undefined8 *)(param_1 + 0x2f0),*(undefined8 *)(param_1 + 0x2e8),
                     *(undefined8 *)(param_1 + 0x2d0)), a == (BIGNUM *)0x0)) {
    a = (BIGNUM *)0x0;
  }
  else if ((*(code **)(param_1 + 0x2c0) != (code *)0x0) &&
          (__s = (char *)(**(code **)(param_1 + 0x2c0))(param_1,*(undefined8 *)(param_1 + 0x2a8)),
          __s != (char *)0x0)) {
    a_00 = (BIGNUM *)
           SRP_Calc_x(*(undefined8 *)(param_1 + 0x2e0),*(undefined8 *)(param_1 + 0x2c8),__s);
    if (a_00 == (BIGNUM *)0x0) {
      a_01 = (BIGNUM *)0x0;
      uVar3 = 0xffffffff;
LAB_00202a48:
      BN_clear_free(a_01);
      BN_clear_free(a_00);
    }
    else {
      a_01 = (BIGNUM *)
             SRP_Calc_client_key(*(undefined8 *)(param_1 + 0x2d0),*(undefined8 *)(param_1 + 0x2e8),
                                 *(undefined8 *)(param_1 + 0x2d8),a_00,
                                 *(undefined8 *)(param_1 + 0x2f8),a);
      if (a_01 == (BIGNUM *)0x0) {
        uVar3 = 0xffffffff;
        goto LAB_00202a48;
      }
      iVar2 = BN_num_bits(a_01);
      iVar1 = iVar2 + 0xe;
      if (-1 < iVar2 + 7) {
        iVar1 = iVar2 + 7;
      }
      iVar1 = iVar1 >> 3;
      to = CRYPTO_malloc(iVar1,"tls_srp.c",0x191);
      if (to != (uchar *)0x0) {
        BN_bn2bin(a_01,to);
        uVar3 = (**(code **)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x18))
                          (param_1,param_2,to,iVar1);
        OPENSSL_cleanse(to,(long)iVar1);
        CRYPTO_free(to);
        goto LAB_00202a48;
      }
      BN_clear_free(a_01);
      uVar3 = 0xffffffff;
      BN_clear_free(a_00);
    }
    len = strlen(__s);
    OPENSSL_cleanse(__s,len);
    CRYPTO_free(__s);
    goto LAB_00202a7c;
  }
  BN_clear_free((BIGNUM *)0x0);
  uVar3 = 0xffffffff;
  BN_clear_free((BIGNUM *)0x0);
LAB_00202a7c:
  BN_clear_free(a);
  return uVar3;
}

