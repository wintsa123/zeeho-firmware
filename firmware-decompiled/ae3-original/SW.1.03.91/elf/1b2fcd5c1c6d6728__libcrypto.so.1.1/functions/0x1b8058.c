// 功能：功能未能确认；可见对 CMS_get0_RecipientInfos、OPENSSL_sk_num 的调用。
// rea decompile_all
// name: CMS_decrypt_set1_pkey
// address: 0x1b8058
// body: available
// range: 0x1b8058-0x1b826f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CMS_decrypt_set1_pkey(CMS_ContentInfo *cms,EVP_PKEY *pk,X509 *cert)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  stack_st_CMS_RecipientInfo *psVar5;
  CMS_RecipientInfo *ri;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  
  psVar5 = CMS_get0_RecipientInfos(cms);
  if (psVar5 == (stack_st_CMS_RecipientInfo *)0x0) {
    iVar8 = 0;
  }
  else {
    iVar8 = *(int *)(*(long *)(*(long *)(cms + 8) + 0x18) + 0x30);
  }
  iVar2 = FUN_001b33dc(pk);
  if (iVar2 == -1) {
    iVar2 = 0x265;
    iVar8 = 0x7d;
  }
  else {
    bVar1 = false;
    for (iVar9 = 0; iVar4 = OPENSSL_sk_num(psVar5), iVar9 < iVar4; iVar9 = iVar9 + 1) {
      ri = (CMS_RecipientInfo *)OPENSSL_sk_value(psVar5,iVar9);
      iVar4 = CMS_RecipientInfo_type(ri);
      if (iVar4 == iVar2) {
        if (iVar2 == 1) {
          uVar6 = CMS_RecipientInfo_kari_get0_reks(ri);
          for (iVar4 = 0; iVar3 = OPENSSL_sk_num(uVar6), iVar4 < iVar3; iVar4 = iVar4 + 1) {
            uVar7 = OPENSSL_sk_value(uVar6,iVar4);
            if ((cert == (X509 *)0x0) ||
               (iVar3 = CMS_RecipientEncryptedKey_cert_cmp(uVar7,cert), iVar3 == 0)) {
              CMS_RecipientInfo_kari_set0_pkey(ri,pk);
              iVar4 = CMS_RecipientInfo_kari_decrypt(cms,ri,uVar7);
              CMS_RecipientInfo_kari_set0_pkey(ri,0);
              if (0 < iVar4) {
                return 1;
              }
              if (cert != (X509 *)0x0) {
                return 0;
              }
              break;
            }
          }
        }
        else if ((cert == (X509 *)0x0) ||
                (iVar4 = CMS_RecipientInfo_ktri_cert_cmp(ri,cert), iVar4 == 0)) {
          EVP_PKEY_up_ref(pk);
          CMS_RecipientInfo_set0_pkey(ri,pk);
          iVar4 = CMS_RecipientInfo_decrypt(cms,ri);
          CMS_RecipientInfo_set0_pkey(ri,(EVP_PKEY *)0x0);
          if (cert != (X509 *)0x0) {
            if (iVar8 == 0) goto LAB_001b821c;
            if (0 < iVar4) {
              return 1;
            }
            iVar2 = 0x289;
            iVar8 = 0x70;
            goto LAB_001b80bc;
          }
          if (0 < iVar4 && iVar8 != 0) {
            return 1;
          }
        }
        bVar1 = true;
      }
    }
    if (cert == (X509 *)0x0 && iVar2 == 0) {
      if (iVar8 != 0) {
        bVar1 = false;
      }
      if (bVar1) {
LAB_001b821c:
        ERR_clear_error();
        return 1;
      }
    }
    iVar2 = 0x29b;
    iVar8 = 0x84;
  }
LAB_001b80bc:
  ERR_put_error(0x2e,0x72,iVar8,"crypto/cms/cms_smime.c",iVar2);
  return 0;
}

