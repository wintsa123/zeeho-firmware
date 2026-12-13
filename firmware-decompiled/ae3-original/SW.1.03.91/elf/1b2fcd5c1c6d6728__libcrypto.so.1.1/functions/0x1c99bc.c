// 功能：功能未能确认；可见对 ERR_put_error、ASN1_STRING_new 的调用。
// rea decompile_all
// name: FUN_001c99bc
// address: 0x1c99bc
// body: available
// range: 0x1c99bc-0x1c9b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001c99bc(PKCS8_PRIV_KEY_INFO *param_1,long param_2)

{
  int iVar1;
  BIGNUM *bn;
  ASN1_INTEGER *a;
  ASN1_OBJECT *aobj;
  int reason;
  ASN1_STRING *a_00;
  uchar *local_8;
  
  local_8 = (uchar *)0x0;
  if ((*(long *)(param_2 + 0x28) == 0) || (*(long *)(*(long *)(param_2 + 0x28) + 0x28) == 0)) {
    a_00 = (ASN1_STRING *)0x0;
    ERR_put_error(10,0x74,0x65,"crypto/dsa/dsa_ameth.c",0xd3);
    goto LAB_001c9a08;
  }
  a_00 = ASN1_STRING_new();
  if (a_00 == (ASN1_STRING *)0x0) {
    iVar1 = 0xda;
LAB_001c9a58:
    reason = 0x41;
  }
  else {
    iVar1 = i2d_DSAparams(*(DSA **)(param_2 + 0x28),&a_00->data);
    a_00->length = iVar1;
    if (iVar1 < 1) {
      iVar1 = 0xe0;
      goto LAB_001c9a58;
    }
    bn = *(BIGNUM **)(*(long *)(param_2 + 0x28) + 0x28);
    a_00->type = 0x10;
    a = BN_to_ASN1_INTEGER(bn,(ASN1_INTEGER *)0x0);
    if (a != (ASN1_INTEGER *)0x0) {
      iVar1 = i2d_ASN1_INTEGER(a,&local_8);
      ASN1_STRING_clear_free(a);
      aobj = OBJ_nid2obj(0x74);
      iVar1 = PKCS8_pkey_set0(param_1,aobj,0,0x10,a_00,local_8,iVar1);
      if (iVar1 != 0) {
        return 1;
      }
      goto LAB_001c9a08;
    }
    iVar1 = 0xe9;
    reason = 0x6d;
  }
  ERR_put_error(10,0x74,reason,"crypto/dsa/dsa_ameth.c",iVar1);
LAB_001c9a08:
  CRYPTO_free(local_8);
  ASN1_STRING_free(a_00);
  ASN1_STRING_clear_free(0);
  return 0;
}

