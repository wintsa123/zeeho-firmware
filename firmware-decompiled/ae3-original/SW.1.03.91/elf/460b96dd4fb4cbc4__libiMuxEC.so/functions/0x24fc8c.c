// 功能：功能未能确认；可见对 sk_new_null、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0024fc8c
// address: 0x24fc8c
// body: available
// range: 0x24fc8c-0x24fc8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0024fc8c(ASN1_VALUE **param_1,ulong *param_2)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  _STACK *p_Var5;
  ASN1_VALUE **pval;
  ASN1_VALUE *pAVar6;
  undefined8 *puVar7;
  void *pvVar8;
  ulong uVar9;
  code *pcVar10;
  ASN1_TEMPLATE *pAVar11;
  ASN1_ITEM *it;
  long lVar12;
  
  uVar9 = *param_2;
  it = (ASN1_ITEM *)param_2[4];
  if ((uVar9 & 1) == 0) {
    if ((uVar9 & 0x300) != 0) goto LAB_0024fcb8;
    if ((uVar9 & 6) != 0) {
      p_Var5 = sk_new_null();
      if (p_Var5 == (_STACK *)0x0) {
        ERR_put_error(0xd,0x85,0x41,"tasn_new.c",0x119);
        return 0;
      }
      *param_1 = (ASN1_VALUE *)p_Var5;
      return 1;
    }
    puVar7 = it->funcs;
    uVar2 = (uint)uVar9 & 0x400;
    bVar3 = it->itype;
    if (puVar7 == (undefined8 *)0x0) {
      if (bVar3 == 2) {
LAB_0024ff94:
        if ((uVar9 & 0x400) != 0) {
          asn1_set_choice_selector(param_1,-1,it);
          return 1;
        }
        pAVar6 = CRYPTO_malloc((int)it->size,"tasn_new.c",0x9b);
        *param_1 = pAVar6;
        if (pAVar6 != (ASN1_VALUE *)0x0) {
          memset(pAVar6,0,it->size);
          asn1_set_choice_selector(param_1,-1,it);
          return 1;
        }
        goto LAB_0024fd34;
      }
      if (bVar3 < 3) {
        if (bVar3 != 0) {
          if (bVar3 != 1) {
            return 1;
          }
LAB_0024ff6c:
          pcVar10 = (code *)0x0;
          goto LAB_0024fe20;
        }
LAB_0024fd18:
        if (it->templates != (ASN1_TEMPLATE *)0x0) {
          iVar4 = ASN1_template_new(param_1,it->templates);
          if (iVar4 != 0) {
            return 1;
          }
          goto LAB_0024fd34;
        }
      }
      else if (bVar3 != 5) {
        if (bVar3 != 6) {
          return 1;
        }
        goto LAB_0024ff6c;
      }
LAB_0024ffd4:
      iVar4 = ASN1_primitive_new(param_1,it);
      if (iVar4 != 0) {
        return 1;
      }
      goto LAB_0024fd34;
    }
    pcVar10 = (code *)puVar7[3];
    if (pcVar10 == (code *)0x0) {
      if (bVar3 == 3) goto LAB_0024ffb0;
      if (bVar3 < 4) {
        if (bVar3 != 1) {
          if (bVar3 < 2) goto LAB_0024fd18;
          goto LAB_0024ff94;
        }
      }
      else {
        if (bVar3 == 5) goto LAB_0024ffd4;
        if (bVar3 < 5) goto LAB_00250034;
        if (bVar3 != 6) {
          return 1;
        }
      }
      pcVar10 = (code *)0x0;
LAB_0024fe20:
      if ((uVar9 & 0x400) == 0) {
        pAVar6 = CRYPTO_malloc((int)it->size,"tasn_new.c",0xb4);
        *param_1 = pAVar6;
        if (pAVar6 == (ASN1_VALUE *)0x0) {
LAB_0024fd34:
          ERR_put_error(0xd,0x79,0x41,"tasn_new.c",0xcd);
          return 0;
        }
        memset(pAVar6,0,it->size);
        asn1_do_lock(param_1,0,it);
        asn1_enc_init(param_1,it);
      }
      pAVar11 = it->templates;
      if (0 < it->tcount) {
        lVar12 = 1;
        do {
          pval = asn1_get_field_ptr(param_1,pAVar11);
          iVar4 = ASN1_template_new(pval,pAVar11);
          if (iVar4 == 0) {
            asn1_item_combine_free(param_1,it,uVar2);
            goto LAB_0024fd34;
          }
          pAVar11 = pAVar11 + 1;
          bVar1 = lVar12 < it->tcount;
          lVar12 = lVar12 + 1;
        } while (bVar1);
      }
      if ((pcVar10 == (code *)0x0) || (iVar4 = (*pcVar10)(1,param_1,it,0), iVar4 != 0)) {
        return 1;
      }
    }
    else {
      if (bVar3 == 3) {
LAB_0024ffb0:
        if ((code *)*puVar7 == (code *)0x0) {
          return 1;
        }
        pAVar6 = (ASN1_VALUE *)(*(code *)*puVar7)();
        *param_1 = pAVar6;
        if (pAVar6 != (ASN1_VALUE *)0x0) {
          return 1;
        }
        goto LAB_0024fd34;
      }
      if (3 < bVar3) {
        if (bVar3 == 5) goto LAB_0024ffd4;
        if (bVar3 < 5) {
LAB_00250034:
          if ((code *)puVar7[1] == (code *)0x0) {
            return 1;
          }
          iVar4 = (*(code *)puVar7[1])(param_1,it);
          if (iVar4 != 0) {
            return 1;
          }
          goto LAB_0024fd34;
        }
        if (bVar3 != 6) {
          return 1;
        }
LAB_0024fdfc:
        iVar4 = (*pcVar10)(0,param_1,it,0);
        if (iVar4 == 0) goto LAB_0024ff2c;
        if (iVar4 == 2) {
          return 1;
        }
        goto LAB_0024fe20;
      }
      if (bVar3 == 1) goto LAB_0024fdfc;
      if (bVar3 < 2) goto LAB_0024fd18;
      iVar4 = (*pcVar10)(0,param_1,it,0);
      if (iVar4 == 0) goto LAB_0024ff2c;
      if (iVar4 == 2) {
        return 1;
      }
      if ((uVar9 & 0x400) == 0) {
        pAVar6 = CRYPTO_malloc((int)it->size,"tasn_new.c",0x9b);
        *param_1 = pAVar6;
        if (pAVar6 == (ASN1_VALUE *)0x0) goto LAB_0024fd34;
        memset(pAVar6,0,it->size);
        asn1_set_choice_selector(param_1,-1,it);
      }
      else {
        asn1_set_choice_selector(param_1,-1,it);
      }
      iVar4 = (*pcVar10)(1,param_1,it,0);
      if (iVar4 != 0) {
        return 1;
      }
    }
    asn1_item_combine_free(param_1,it,uVar2);
LAB_0024ff2c:
    ERR_put_error(0xd,0x79,100,"tasn_new.c",0xd7);
    return 0;
  }
  if ((uVar9 & 0x306) != 0) goto LAB_0024fcb8;
  bVar3 = it->itype;
  if (bVar3 < 4) {
    if (bVar3 != 0) goto LAB_0024fcb8;
    pAVar11 = it->templates;
    if (pAVar11 != (ASN1_TEMPLATE *)0x0) {
      if ((pAVar11->flags & 0x306) == 0) {
        FUN_0024fad8(param_1,pAVar11->item);
        return 1;
      }
      goto LAB_0024fcb8;
    }
    pvVar8 = it->funcs;
    if (pvVar8 == (void *)0x0) {
      uVar9 = it->utype;
      if ((int)uVar9 == 1) {
        *(int *)param_1 = (int)it->size;
        return uVar9 & 0xffffffff;
      }
      goto LAB_0024fcb8;
    }
LAB_0024fe94:
    pcVar10 = *(code **)((long)pvVar8 + 0x20);
  }
  else {
    if (bVar3 == 5) {
      pvVar8 = it->funcs;
      if (pvVar8 == (void *)0x0) goto LAB_0024fcb8;
      goto LAB_0024fe94;
    }
    if (4 < bVar3) {
      if (bVar3 != 6) {
        return 1;
      }
      goto LAB_0024fcb8;
    }
    if (it->funcs == (void *)0x0) goto LAB_0024fcb8;
    pcVar10 = *(code **)((long)it->funcs + 0x18);
  }
  if (pcVar10 != (code *)0x0) {
    (*pcVar10)(param_1,it);
    return 1;
  }
LAB_0024fcb8:
  *param_1 = (ASN1_VALUE *)0x0;
  return 1;
}

