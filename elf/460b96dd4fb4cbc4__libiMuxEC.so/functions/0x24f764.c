// 功能：功能未能确认；可见对 d2i_ASN1_SEQUENCE_ANY、sk_num 的调用。
// rea decompile_all
// name: FUN_0024f764
// address: 0x24f764
// body: available
// range: 0x24f764-0x24f767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EVP_PKEY * FUN_0024f764(EVP_PKEY **param_1,uchar **param_2,long param_3)

{
  int iVar1;
  int iVar2;
  _STACK *st;
  EVP_PKEY *pEVar3;
  PKCS8_PRIV_KEY_INFO *p8;
  uchar *puStack_8;
  
  puStack_8 = *param_2;
  st = &d2i_ASN1_SEQUENCE_ANY((ASN1_SEQUENCE_ANY **)0x0,&puStack_8,param_3)->stack;
  puStack_8 = *param_2;
  iVar1 = sk_num(st);
  if (iVar1 == 6) {
    iVar1 = 0x74;
  }
  else {
    iVar1 = 0x198;
    iVar2 = sk_num(st);
    if (iVar2 != 4) {
      iVar1 = 6;
      iVar2 = sk_num(st);
      if (iVar2 == 3) {
        p8 = d2i_PKCS8_PRIV_KEY_INFO((PKCS8_PRIV_KEY_INFO **)0x0,&puStack_8,param_3);
        sk_pop_free(st,ASN1_TYPE_free);
        if (p8 == (PKCS8_PRIV_KEY_INFO *)0x0) {
          ERR_put_error(0xd,0xcf,0xa7,"d2i_pr.c",0xa1);
          return (EVP_PKEY *)0x0;
        }
        pEVar3 = EVP_PKCS82PKEY(p8);
        PKCS8_PRIV_KEY_INFO_free(p8);
        if (pEVar3 == (EVP_PKEY *)0x0) {
          return (EVP_PKEY *)0x0;
        }
        *param_2 = puStack_8;
        if (param_1 == (EVP_PKEY **)0x0) {
          return pEVar3;
        }
        *param_1 = pEVar3;
        return pEVar3;
      }
    }
  }
  sk_pop_free(st,ASN1_TYPE_free);
  pEVar3 = d2i_PrivateKey(iVar1,param_1,param_2,param_3);
  return pEVar3;
}

