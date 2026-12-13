// 功能：功能未能确认；可见对 CRYPTO_malloc、asn1_set_choice_selector 的调用。
// rea decompile_all
// name: FUN_00250184
// address: 0x250184
// body: available
// range: 0x250184-0x250187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00250184(ASN1_VALUE **param_1,ASN1_ITEM *param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined8 *puVar4;
  ASN1_VALUE **pval;
  ASN1_VALUE *pAVar5;
  code *pcVar6;
  ASN1_TEMPLATE *tt;
  long lVar7;
  
  puVar4 = param_2->funcs;
  bVar2 = param_2->itype;
  if ((puVar4 != (undefined8 *)0x0) && (pcVar6 = (code *)puVar4[3], pcVar6 != (code *)0x0)) {
    if (bVar2 == 3) goto LAB_00250330;
    if (bVar2 < 4) {
      if (bVar2 == 1) goto LAB_0025028c;
      if (bVar2 < 2) goto LAB_002501cc;
      iVar3 = (*pcVar6)(0,param_1,param_2,0);
      if (iVar3 == 0) goto LAB_002502ac;
      if (iVar3 == 2) {
        return 1;
      }
      pAVar5 = CRYPTO_malloc((int)param_2->size,"tasn_new.c",0x9b);
      *param_1 = pAVar5;
      if (pAVar5 == (ASN1_VALUE *)0x0) goto LAB_002501e8;
      memset(pAVar5,0,param_2->size);
      asn1_set_choice_selector(param_1,-1,param_2);
      iVar3 = (*pcVar6)(1,param_1,param_2,0);
    }
    else {
      if (bVar2 == 5) goto LAB_00250314;
      if (bVar2 < 5) goto LAB_002502e4;
      if (bVar2 != 6) {
        return 1;
      }
LAB_0025028c:
      iVar3 = (*pcVar6)(0,param_1,param_2,0);
      if (iVar3 == 0) goto LAB_002502ac;
      if (iVar3 == 2) {
        return 1;
      }
LAB_0025035c:
      pAVar5 = CRYPTO_malloc((int)param_2->size,"tasn_new.c",0xb4);
      *param_1 = pAVar5;
      if (pAVar5 == (ASN1_VALUE *)0x0) goto LAB_002501e8;
      memset(pAVar5,0,param_2->size);
      asn1_do_lock(param_1,0,param_2);
      asn1_enc_init(param_1,param_2);
      tt = param_2->templates;
      if (0 < param_2->tcount) {
        lVar7 = 1;
        do {
          pval = asn1_get_field_ptr(param_1,tt);
          iVar3 = ASN1_template_new(pval,tt);
          if (iVar3 == 0) {
            asn1_item_combine_free(param_1,param_2,0);
            goto LAB_002501e8;
          }
          tt = tt + 1;
          bVar1 = lVar7 < param_2->tcount;
          lVar7 = lVar7 + 1;
        } while (bVar1);
      }
      if (pcVar6 == (code *)0x0) {
        return 1;
      }
      iVar3 = (*pcVar6)(1,param_1,param_2,0);
    }
    if (iVar3 != 0) {
      return 1;
    }
    asn1_item_combine_free(param_1,param_2,0);
LAB_002502ac:
    ERR_put_error(0xd,0x79,100,"tasn_new.c",0xd7);
    return 0;
  }
  if (bVar2 == 3) {
LAB_00250330:
    if (puVar4 == (undefined8 *)0x0) {
      return 1;
    }
    if ((code *)*puVar4 == (code *)0x0) {
      return 1;
    }
    pAVar5 = (ASN1_VALUE *)(*(code *)*puVar4)();
    *param_1 = pAVar5;
    if (pAVar5 != (ASN1_VALUE *)0x0) {
      return 1;
    }
    goto LAB_002501e8;
  }
  if (bVar2 < 4) {
    if (bVar2 == 1) {
LAB_002504ac:
      pcVar6 = (code *)0x0;
      goto LAB_0025035c;
    }
    if (1 < bVar2) {
      pAVar5 = CRYPTO_malloc((int)param_2->size,"tasn_new.c",0x9b);
      *param_1 = pAVar5;
      if (pAVar5 != (ASN1_VALUE *)0x0) {
        memset(pAVar5,0,param_2->size);
        asn1_set_choice_selector(param_1,-1,param_2);
        return 1;
      }
      goto LAB_002501e8;
    }
LAB_002501cc:
    if (param_2->templates == (ASN1_TEMPLATE *)0x0) goto LAB_00250314;
    iVar3 = ASN1_template_new(param_1,param_2->templates);
  }
  else {
    if (bVar2 != 5) {
      if (bVar2 < 5) {
LAB_002502e4:
        if (puVar4 == (undefined8 *)0x0) {
          return 1;
        }
        if ((code *)puVar4[1] == (code *)0x0) {
          return 1;
        }
        iVar3 = (*(code *)puVar4[1])(param_1,param_2);
        goto joined_r0x002502fc;
      }
      if (bVar2 != 6) {
        return 1;
      }
      goto LAB_002504ac;
    }
LAB_00250314:
    iVar3 = ASN1_primitive_new(param_1,param_2);
  }
joined_r0x002502fc:
  if (iVar3 != 0) {
    return 1;
  }
LAB_002501e8:
  ERR_put_error(0xd,0x79,0x41,"tasn_new.c",0xcd);
  return 0;
}

