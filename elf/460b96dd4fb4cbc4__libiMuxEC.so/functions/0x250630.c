// 功能：功能未能确认；可见对 ASN1_template_free、ASN1_primitive_free 的调用。
// rea decompile_all
// name: asn1_item_combine_free
// address: 0x250630
// body: available
// range: 0x250630-0x2509f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25084c to 0x1915c0 ASN1_primitive_free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2508ac to 0x198d60 ASN1_template_free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void asn1_item_combine_free(ASN1_VALUE **param_1,ASN1_ITEM *param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  ASN1_VALUE **ppAVar4;
  ASN1_TEMPLATE *tt;
  void *pvVar5;
  code *pcVar6;
  ASN1_TEMPLATE *pAVar7;
  long lVar8;
  
  if (param_1 == (ASN1_VALUE **)0x0) {
    return;
  }
  bVar2 = param_2->itype;
  if (bVar2 == 0) {
    pvVar5 = param_2->funcs;
    if (pvVar5 != (void *)0x0) goto LAB_0025065c;
LAB_00250894:
    if (param_2->templates != (ASN1_TEMPLATE *)0x0) {
      ASN1_template_free(param_1,param_2->templates);
      return;
    }
LAB_00250838:
    ASN1_primitive_free(param_1,param_2);
    return;
  }
  if (*param_1 == (ASN1_VALUE *)0x0) {
    return;
  }
  pvVar5 = param_2->funcs;
  if (pvVar5 == (void *)0x0) {
    if (bVar2 == 4) {
      return;
    }
    if (bVar2 < 5) {
      if (bVar2 != 1) {
        if (bVar2 != 2) {
          return;
        }
LAB_00250950:
        iVar3 = asn1_get_choice_selector(param_1,param_2);
        if ((-1 < iVar3) && ((long)iVar3 < param_2->tcount)) {
          pAVar7 = param_2->templates;
          ppAVar4 = asn1_get_field_ptr(param_1,pAVar7 + iVar3);
          ASN1_template_free(ppAVar4,pAVar7 + iVar3);
        }
joined_r0x00250990:
        if (param_3 == 0) {
          CRYPTO_free(*param_1);
          *param_1 = (ASN1_VALUE *)0x0;
          return;
        }
        return;
      }
    }
    else {
      if (bVar2 == 5) goto LAB_00250838;
      if (bVar2 != 6) {
        return;
      }
    }
LAB_0025073c:
    iVar3 = asn1_do_lock(param_1,-1,param_2);
    if (0 < iVar3) {
      return;
    }
    asn1_enc_free(param_1,param_2);
    pAVar7 = param_2->templates + param_2->tcount + -1;
    if (param_2->tcount < 1) goto LAB_002507f4;
    pcVar6 = (code *)0x0;
LAB_0025078c:
    lVar8 = 1;
    do {
      while (tt = asn1_do_adb(param_1,pAVar7,0), tt == (ASN1_TEMPLATE *)0x0) {
        pAVar7 = pAVar7 + -1;
        bVar1 = param_2->tcount <= lVar8;
        lVar8 = lVar8 + 1;
        if (bVar1) goto LAB_002507d4;
      }
      ppAVar4 = asn1_get_field_ptr(param_1,tt);
      pAVar7 = pAVar7 + -1;
      ASN1_template_free(ppAVar4,tt);
      bVar1 = lVar8 < param_2->tcount;
      lVar8 = lVar8 + 1;
    } while (bVar1);
LAB_002507d4:
    if (pcVar6 == (code *)0x0) goto LAB_002507f4;
  }
  else {
LAB_0025065c:
    pcVar6 = *(code **)((long)pvVar5 + 0x18);
    if (pcVar6 == (code *)0x0) {
      if (bVar2 == 3) goto LAB_002508b0;
      if (bVar2 < 4) {
        if (bVar2 != 1) {
          if (1 < bVar2) goto LAB_00250950;
          goto LAB_00250894;
        }
      }
      else {
        if (bVar2 == 5) goto LAB_00250838;
        if (bVar2 < 5) goto LAB_0025080c;
        if (bVar2 != 6) {
          return;
        }
      }
      goto LAB_0025073c;
    }
    if (bVar2 == 3) {
LAB_002508b0:
      if (*(code **)((long)pvVar5 + 8) == (code *)0x0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x002508cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((long)pvVar5 + 8))(*param_1);
      return;
    }
    if (bVar2 < 4) {
      if (bVar2 != 1) {
        if (1 < bVar2) {
          iVar3 = (*pcVar6)(2,param_1,param_2,0);
          if (iVar3 == 2) {
            return;
          }
          iVar3 = asn1_get_choice_selector(param_1,param_2);
          if ((-1 < iVar3) && ((long)iVar3 < param_2->tcount)) {
            pAVar7 = param_2->templates;
            ppAVar4 = asn1_get_field_ptr(param_1,pAVar7 + iVar3);
            ASN1_template_free(ppAVar4,pAVar7 + iVar3);
          }
          (*pcVar6)(3,param_1,param_2,0);
          goto joined_r0x00250990;
        }
        goto LAB_00250894;
      }
    }
    else {
      if (bVar2 == 5) goto LAB_00250838;
      if (bVar2 < 5) {
LAB_0025080c:
        if (pvVar5 == (void *)0x0) {
          return;
        }
        if (*(code **)((long)pvVar5 + 0x10) == (code *)0x0) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x00250830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)((long)pvVar5 + 0x10))(param_1,param_2);
        return;
      }
      if (bVar2 != 6) {
        return;
      }
    }
    iVar3 = asn1_do_lock(param_1,-1,param_2);
    if (0 < iVar3) {
      return;
    }
    iVar3 = (*pcVar6)(2,param_1,param_2,0);
    if (iVar3 == 2) {
      return;
    }
    asn1_enc_free(param_1,param_2);
    pAVar7 = param_2->templates + param_2->tcount + -1;
    if (0 < param_2->tcount) goto LAB_0025078c;
  }
  (*pcVar6)(3,param_1,param_2,0);
LAB_002507f4:
  if (param_3 == 0) {
    CRYPTO_free(*param_1);
    *param_1 = (ASN1_VALUE *)0x0;
  }
  return;
}

