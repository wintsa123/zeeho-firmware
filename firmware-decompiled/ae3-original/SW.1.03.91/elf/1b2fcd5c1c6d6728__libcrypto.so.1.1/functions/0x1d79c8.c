// 功能：功能未能确认；可见对 EC_KEY_get0_group、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_001d79c8
// address: 0x1d79c8
// body: available
// range: 0x1d79c8-0x1d7c03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001d79c8(BIO *param_1,EC_KEY *param_2,int param_3,int param_4)

{
  point_conversion_form_t pVar1;
  int iVar2;
  EC_GROUP *x;
  EC_POINT *pEVar3;
  long lVar4;
  BIGNUM *pBVar5;
  undefined8 uVar6;
  char *param2;
  long lVar7;
  undefined8 local_10;
  void *local_8;
  
  local_10 = 0;
  local_8 = (void *)0x0;
  if ((param_2 == (EC_KEY *)0x0) || (x = EC_KEY_get0_group(param_2), x == (EC_GROUP *)0x0)) {
    ERR_put_error(0x10,0xdd,0x43,"crypto/ec/ec_ameth.c",0x15f);
    return 0;
  }
  if (param_4 == 2) {
    param2 = "ECDSA-Parameters";
    lVar4 = 0;
    lVar7 = 0;
LAB_001d7adc:
    iVar2 = BIO_indent(param_1,param_3,0x80);
    if (iVar2 != 0) {
      iVar2 = EC_GROUP_order_bits(x);
      iVar2 = BIO_printf(param_1,"%s: (%d bit)\n",param2,iVar2);
      if ((((0 < iVar2) &&
           ((lVar7 == 0 ||
            ((iVar2 = BIO_printf(param_1,"%*spriv:\n",param_3,""), 0 < iVar2 &&
             (iVar2 = ASN1_buf_print(param_1,local_10,lVar7,param_3 + 4), iVar2 != 0)))))) &&
          ((lVar4 == 0 ||
           ((iVar2 = BIO_printf(param_1,"%*spub:\n",param_3,""), 0 < iVar2 &&
            (iVar2 = ASN1_buf_print(param_1,local_8,lVar4,param_3 + 4), iVar2 != 0)))))) &&
         (iVar2 = ECPKParameters_print(param_1,x,param_3), iVar2 != 0)) {
        uVar6 = 1;
        goto LAB_001d7b38;
      }
    }
  }
  else {
    pEVar3 = EC_KEY_get0_public_key(param_2);
    if (pEVar3 == (EC_POINT *)0x0) {
      lVar4 = 0;
LAB_001d7bf0:
      if (param_4 == 0) {
        pBVar5 = EC_KEY_get0_private_key(param_2);
        if (pBVar5 == (BIGNUM *)0x0) {
          lVar7 = 0;
        }
        else {
          lVar7 = EC_KEY_priv2buf(param_2,&local_10);
          if (lVar7 == 0) goto LAB_001d7a7c;
        }
        param2 = "Private-Key";
      }
      else {
        param2 = "Public-Key";
        lVar7 = 0;
      }
      goto LAB_001d7adc;
    }
    pVar1 = EC_KEY_get_conv_form(param_2);
    lVar4 = EC_KEY_key2buf(param_2,pVar1,&local_8,0);
    if (lVar4 != 0) goto LAB_001d7bf0;
LAB_001d7a7c:
    lVar7 = 0;
  }
  uVar6 = 0;
  ERR_put_error(0x10,0xdd,0x10,"crypto/ec/ec_ameth.c",399);
LAB_001d7b38:
  CRYPTO_clear_free(local_10,lVar7,"crypto/ec/ec_ameth.c",400);
  CRYPTO_free(local_8);
  return uVar6;
}

