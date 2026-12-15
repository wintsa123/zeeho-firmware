// 功能：功能未能确认；可见对 CMS_get0_SignerInfos、OPENSSL_sk_num 的调用。
// rea decompile_all
// name: FUN_001b3984
// address: 0x1b3984
// body: available
// range: 0x1b3984-0x1b3c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001b3984(CMS_ContentInfo *param_1,CMS_ContentInfo *param_2)

{
  int iVar1;
  int iVar2;
  stack_st_CMS_SignerInfo *psVar3;
  stack_st_CMS_SignerInfo *psVar4;
  ASN1_OBJECT *pAVar5;
  ASN1_OCTET_STRING **ppAVar6;
  CMS_SignerInfo *si;
  uint *puVar7;
  undefined4 uVar8;
  ASN1_VALUE *val;
  CMS_SignerInfo *si_00;
  uint local_4c;
  CMS_ReceiptRequest *local_48;
  undefined1 auStack_40 [64];
  
  local_48 = (CMS_ReceiptRequest *)0x0;
  psVar3 = CMS_get0_SignerInfos(param_2);
  psVar4 = CMS_get0_SignerInfos(param_1);
  if (psVar3 == (stack_st_CMS_SignerInfo *)0x0 || psVar4 == (stack_st_CMS_SignerInfo *)0x0) {
LAB_001b39f0:
    val = (ASN1_VALUE *)0x0;
  }
  else {
    iVar1 = OPENSSL_sk_num();
    if (iVar1 != 1) {
      iVar2 = 0xbe;
      iVar1 = 0xa4;
LAB_001b39e4:
      ERR_put_error(0x2e,0xa0,iVar1,"crypto/cms/cms_ess.c",iVar2);
      goto LAB_001b39f0;
    }
    pAVar5 = CMS_get0_eContentType(param_1);
    iVar1 = OBJ_obj2nid(pAVar5);
    if (iVar1 != 0xcc) {
      iVar2 = 0xc4;
      iVar1 = 0xa5;
      goto LAB_001b39e4;
    }
    ppAVar6 = CMS_get0_content(param_1);
    if ((ppAVar6 == (ASN1_OCTET_STRING **)0x0) || (*ppAVar6 == (ASN1_STRING *)0x0)) {
      iVar2 = 0xcb;
      iVar1 = 0x7f;
      goto LAB_001b39e4;
    }
    val = ASN1_item_unpack(*ppAVar6,(ASN1_ITEM *)&DAT_002e7b38);
    if (val == (ASN1_VALUE *)0x0) {
      iVar2 = 0xd2;
      iVar1 = 0xa9;
    }
    else {
      si_00 = (CMS_SignerInfo *)0x0;
      for (iVar1 = 0; iVar2 = OPENSSL_sk_num(psVar3), iVar1 < iVar2; iVar1 = iVar1 + 1) {
        si_00 = (CMS_SignerInfo *)OPENSSL_sk_value(psVar3,iVar1);
        iVar2 = ASN1_STRING_cmp(*(ASN1_STRING **)(si_00 + 0x28),*(ASN1_STRING **)(val + 0x18));
        if (iVar2 == 0) break;
      }
      iVar2 = OPENSSL_sk_num(psVar3);
      if (iVar1 == iVar2) {
        iVar2 = 0xdf;
        iVar1 = 0xa6;
      }
      else {
        si = (CMS_SignerInfo *)OPENSSL_sk_value(psVar4,0);
        pAVar5 = OBJ_nid2obj(0xd8);
        puVar7 = CMS_signed_get0_data_by_OBJ(si,pAVar5,-3,4);
        if (puVar7 == (uint *)0x0) {
          iVar2 = 0xed;
          iVar1 = 0xa7;
        }
        else {
          iVar1 = FUN_001b3600(si_00,auStack_40,&local_4c);
          if (iVar1 == 0) {
            iVar2 = 0xf2;
            iVar1 = 0xac;
LAB_001b3b54:
            uVar8 = 0;
            ERR_put_error(0x2e,0xa0,iVar1,"crypto/cms/cms_ess.c",iVar2);
            goto LAB_001b3b60;
          }
          if (*puVar7 == local_4c) {
            iVar1 = memcmp(auStack_40,*(void **)(puVar7 + 2),(ulong)*puVar7);
            if (iVar1 == 0) {
              pAVar5 = OBJ_nid2obj(0x32);
              pAVar5 = CMS_signed_get0_data_by_OBJ(si_00,pAVar5,-3,6);
              if (pAVar5 == (ASN1_OBJECT *)0x0) {
                iVar2 = 0x107;
                iVar1 = 0xad;
              }
              else {
                iVar1 = OBJ_cmp(pAVar5,*(ASN1_OBJECT **)(val + 8));
                if (iVar1 == 0) {
                  iVar1 = CMS_get1_ReceiptRequest(si_00,&local_48);
                  if (iVar1 < 1) {
                    iVar2 = 0x115;
                    iVar1 = 0xa8;
                  }
                  else {
                    iVar1 = ASN1_STRING_cmp(*(ASN1_STRING **)local_48,*(ASN1_STRING **)(val + 0x10))
                    ;
                    if (iVar1 == 0) {
                      uVar8 = 1;
                      goto LAB_001b3b60;
                    }
                    iVar2 = 0x11b;
                    iVar1 = 0xaa;
                  }
                }
                else {
                  iVar2 = 0x10e;
                  iVar1 = 0xab;
                }
              }
              goto LAB_001b3b54;
            }
            iVar2 = 0xfd;
            iVar1 = 0xa2;
          }
          else {
            iVar2 = 0xf7;
            iVar1 = 0xa3;
          }
        }
      }
    }
    ERR_put_error(0x2e,0xa0,iVar1,"crypto/cms/cms_ess.c",iVar2);
  }
  uVar8 = 0;
LAB_001b3b60:
  CMS_ReceiptRequest_free(local_48);
  ASN1_item_free(val,(ASN1_ITEM *)&DAT_002e7b38);
  return uVar8;
}

