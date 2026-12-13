// 功能：功能未能确认；可见对 sk_value、ASN1_INTEGER_get 的调用。
// rea decompile_all
// name: X509_chain_check_suiteb
// address: 0x25cf28
// body: available
// range: 0x25cf28-0x25d297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char X509_chain_check_suiteb(uint *param_1,X509 *param_2,_STACK *param_3,ulong param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  EVP_PKEY *pkey;
  EC_GROUP *pEVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  
  if ((param_4 & 0x30000) == 0) {
    return '\0';
  }
  bVar1 = param_2 == (X509 *)0x0;
  if (bVar1) {
    param_2 = sk_value(param_3,0);
  }
  uVar7 = (uint)bVar1;
  lVar4 = ASN1_INTEGER_get(param_2->cert_info->version);
  if (lVar4 != 2) {
    uVar7 = 0;
    cVar6 = '8';
    goto LAB_0025cf78;
  }
  pkey = X509_get_pubkey(param_2);
  if (pkey != (EVP_PKEY *)0x0) {
    if (pkey->type == 0x198) {
      pEVar5 = EC_KEY_get0_group((EC_KEY *)(pkey->pkey).rsa);
      if (pEVar5 == (EC_GROUP *)0x0) {
        uVar7 = 0;
        EVP_PKEY_free(pkey);
        cVar6 = '9';
        goto LAB_0025cf78;
      }
      iVar2 = EC_GROUP_get_curve_name(pEVar5);
      if (iVar2 == 0x2cb) {
        uVar8 = (uint)param_4 >> 0x11;
        uVar9 = param_4 & 0xfffffffffffeffff;
      }
      else {
        if (iVar2 != 0x19f) {
          uVar7 = 0;
          EVP_PKEY_free(pkey);
          cVar6 = ':';
          goto LAB_0025cf78;
        }
        uVar8 = (uint)param_4 >> 0x10;
        uVar9 = param_4;
      }
      if ((uVar8 & 1) == 0) {
        uVar7 = 0;
        EVP_PKEY_free(pkey);
        cVar6 = '<';
        goto LAB_0025cf78;
      }
      while( true ) {
        iVar2 = sk_num(param_3);
        uVar8 = (uint)uVar9;
        if (iVar2 <= (int)uVar7) break;
        iVar2 = X509_get_signature_nid(param_2);
        param_2 = sk_value(param_3,uVar7);
        lVar4 = ASN1_INTEGER_get(param_2->cert_info->version);
        if (lVar4 != 2) {
          cVar6 = '8';
LAB_0025d088:
          EVP_PKEY_free(pkey);
LAB_0025d090:
          if (cVar6 == '<') goto LAB_0025d098;
          goto LAB_0025cf78;
        }
        EVP_PKEY_free(pkey);
        pkey = X509_get_pubkey(param_2);
        if (pkey == (EVP_PKEY *)0x0) {
          cVar6 = '9';
          goto LAB_0025cf78;
        }
        if ((pkey->type != 0x198) ||
           (pEVar5 = EC_KEY_get0_group((EC_KEY *)(pkey->pkey).rsa), pEVar5 == (EC_GROUP *)0x0)) {
          cVar6 = '9';
          goto LAB_0025d088;
        }
        iVar3 = EC_GROUP_get_curve_name(pEVar5);
        if (iVar3 == 0x2cb) {
          if (iVar2 != 0x31b && iVar2 != -1) {
LAB_0025d16c:
            cVar6 = ';';
            goto LAB_0025d0ec;
          }
          if ((uVar8 >> 0x11 & 1) == 0) goto LAB_0025d0e8;
          uVar9 = uVar9 & 0xfffffffffffeffff;
          uVar7 = uVar7 + 1;
        }
        else {
          if (iVar3 != 0x19f) {
            cVar6 = ':';
            goto LAB_0025d088;
          }
          if (iVar2 != 0x31a && iVar2 != -1) goto LAB_0025d16c;
          if ((uVar8 >> 0x10 & 1) == 0) {
LAB_0025d0e8:
            cVar6 = '<';
LAB_0025d0ec:
            EVP_PKEY_free(pkey);
            uVar7 = uVar7 - (uVar7 != 0);
            goto LAB_0025d090;
          }
          uVar7 = uVar7 + 1;
        }
      }
      iVar2 = X509_get_signature_nid(param_2);
      if ((pkey->type != 0x198) ||
         (pEVar5 = EC_KEY_get0_group((EC_KEY *)(pkey->pkey).rsa), pEVar5 == (EC_GROUP *)0x0)) {
        cVar6 = '9';
        EVP_PKEY_free(pkey);
        goto LAB_0025cf78;
      }
      iVar3 = EC_GROUP_get_curve_name(pEVar5);
      if (iVar3 == 0x2cb) {
        if (iVar2 != 0x31b && iVar2 != -1) {
LAB_0025d25c:
          EVP_PKEY_free(pkey);
          if (uVar7 != 0) {
            uVar7 = uVar7 - 1;
          }
          cVar6 = ';';
          goto LAB_0025cf78;
        }
        if ((uVar8 >> 0x11 & 1) != 0) {
LAB_0025d1dc:
          EVP_PKEY_free(pkey);
          return '\0';
        }
        EVP_PKEY_free(pkey);
        uVar7 = uVar7 - (uVar7 != 0);
      }
      else {
        if (iVar3 != 0x19f) {
          cVar6 = ':';
          EVP_PKEY_free(pkey);
          goto LAB_0025cf78;
        }
        if (iVar2 != 0x31a && iVar2 != -1) goto LAB_0025d25c;
        if ((uVar8 >> 0x10 & 1) != 0) goto LAB_0025d1dc;
        EVP_PKEY_free(pkey);
        uVar7 = uVar7 - (uVar7 != 0);
      }
LAB_0025d098:
      cVar6 = (param_4 != uVar9) + '<';
      goto LAB_0025cf78;
    }
    EVP_PKEY_free(pkey);
  }
  uVar7 = 0;
  cVar6 = '9';
LAB_0025cf78:
  if (param_1 != (uint *)0x0) {
    *param_1 = uVar7;
  }
  return cVar6;
}

