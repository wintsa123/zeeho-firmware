// 功能：功能未能确认；可见对 BIO_puts、asn1_template_print_ctx 的调用。
// rea decompile_all
// name: ASN1_item_print
// address: 0x2c20f0
// body: available
// range: 0x2c20f0-0x2c2873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int ASN1_item_print(BIO *out,ASN1_VALUE *ifld,int indent,ASN1_ITEM *it,ASN1_PCTX *pctx)

{
  bool bVar1;
  ASN1_PCTX *pAVar2;
  byte bVar3;
  int iVar4;
  ASN1_TEMPLATE *tt;
  ASN1_VALUE **ppAVar5;
  char *pcVar6;
  ASN1_TEMPLATE *pAVar7;
  void *pvVar8;
  long lVar9;
  ASN1_OBJECT *o;
  code *pcVar10;
  ASN1_GENERALIZEDTIME *pAVar11;
  char *pcVar12;
  uchar **ppuVar13;
  ASN1_GENERALIZEDTIME *local_78 [2];
  BIO *local_68;
  int local_60;
  ASN1_PCTX *local_58;
  char acStack_50 [80];
  
  pAVar2 = (ASN1_PCTX *)&default_pctx;
  if (pctx != (ASN1_PCTX *)0x0) {
    pAVar2 = pctx;
  }
  pcVar12 = (char *)0x0;
  if (((uint)*(ulong *)pAVar2 >> 8 & 1) == 0) {
    pcVar12 = it->sname;
  }
  pvVar8 = it->funcs;
  pcVar10 = (code *)0x0;
  if ((pvVar8 != (void *)0x0) && (pcVar10 = *(code **)((long)pvVar8 + 0x18), pcVar10 != (code *)0x0)
     ) {
    local_68 = out;
    local_60 = indent;
    local_58 = pAVar2;
  }
  bVar3 = it->itype;
  local_78[0] = (ASN1_GENERALIZEDTIME *)ifld;
  if (bVar3 == 0) {
    if ((it->utype != 1) && (ifld == (ASN1_VALUE *)0x0)) {
LAB_002c2170:
      if ((*(ulong *)pAVar2 & 1) == 0) {
        return 1;
      }
      iVar4 = FUN_002c0f80(out,indent,0,pcVar12,pAVar2);
      if (iVar4 == 0) {
        return 0;
      }
      iVar4 = BIO_puts(out,"<ABSENT>\n");
      return (uint)(0 < iVar4);
    }
    if (it->templates != (ASN1_TEMPLATE *)0x0) {
      iVar4 = asn1_template_print_ctx(out,local_78,indent,it->templates,pAVar2);
      return (uint)(iVar4 != 0);
    }
  }
  else {
    if (ifld == (ASN1_VALUE *)0x0) goto LAB_002c2170;
    if (bVar3 == 4) {
      iVar4 = FUN_002c0f80(out,indent,0,pcVar12,pAVar2);
      if (iVar4 == 0) {
        return 0;
      }
      if ((it->funcs == (void *)0x0) ||
         (pcVar10 = *(code **)((long)it->funcs + 0x30), pcVar10 == (code *)0x0)) {
        if (pcVar12 == (char *)0x0) {
          return 1;
        }
        iVar4 = BIO_printf(out,":EXTERNAL TYPE %s\n",pcVar12);
        return (uint)(0 < iVar4);
      }
      iVar4 = (*pcVar10)(out,local_78,indent,"",pAVar2);
      if (iVar4 == 0) {
        return 0;
      }
      if (iVar4 != 2) {
        return 1;
      }
      goto LAB_002c2488;
    }
    if (bVar3 < 5) {
      if (bVar3 != 1) {
        if (bVar3 == 2) {
          iVar4 = asn1_get_choice_selector((ASN1_VALUE **)local_78,it);
          if ((iVar4 < 0) || (it->tcount <= (long)iVar4)) {
            iVar4 = BIO_printf(out,"ERROR: selector [%d] invalid\n",iVar4);
            return (uint)(0 < iVar4);
          }
          pAVar7 = it->templates;
          ppAVar5 = asn1_get_field_ptr((ASN1_VALUE **)local_78,pAVar7 + iVar4);
          iVar4 = asn1_template_print_ctx(out,ppAVar5,indent,pAVar7 + iVar4,pAVar2);
          return (uint)(iVar4 != 0);
        }
LAB_002c240c:
        BIO_printf(out,"Unprocessed type %d\n",(uint)bVar3);
        return 0;
      }
LAB_002c2308:
      iVar4 = FUN_002c0f80(out,indent,0,pcVar12,pAVar2);
      if (iVar4 == 0) {
        return 0;
      }
      if (pcVar12 != (char *)0x0) {
        if (((uint)*(ulong *)pAVar2 >> 1 & 1) == 0) {
          iVar4 = BIO_puts(out,"\n");
        }
        else {
          iVar4 = BIO_puts(out," {\n");
        }
        if (iVar4 < 1) {
          return 0;
        }
      }
      if (pcVar10 != (code *)0x0) {
        iVar4 = (*pcVar10)(8,local_78,it,&local_68);
        if (iVar4 == 0) {
          return 0;
        }
        if (iVar4 == 2) {
          return 1;
        }
      }
      pAVar7 = it->templates;
      lVar9 = 1;
      if (0 < it->tcount) {
        do {
          tt = asn1_do_adb((ASN1_VALUE **)local_78,pAVar7,1);
          if (tt == (ASN1_TEMPLATE *)0x0) {
            return 0;
          }
          ppAVar5 = asn1_get_field_ptr((ASN1_VALUE **)local_78,tt);
          iVar4 = asn1_template_print_ctx(out,ppAVar5,indent + 2,tt,pAVar2);
          if (iVar4 == 0) {
            return 0;
          }
          pAVar7 = pAVar7 + 1;
          bVar1 = lVar9 < it->tcount;
          lVar9 = lVar9 + 1;
        } while (bVar1);
      }
      if ((((uint)*(ulong *)pAVar2 >> 1 & 1) != 0) &&
         (iVar4 = BIO_printf(out,"%*s}\n",indent,""), iVar4 < 0)) {
        return 0;
      }
      if (pcVar10 == (code *)0x0) {
        return 1;
      }
      iVar4 = (*pcVar10)(9,local_78,it,&local_68);
      return (uint)(iVar4 != 0);
    }
    if (bVar3 != 5) {
      if (bVar3 != 6) goto LAB_002c240c;
      goto LAB_002c2308;
    }
  }
  iVar4 = FUN_002c0f80(out,indent,0,pcVar12,pAVar2);
  if (iVar4 == 0) {
    return 0;
  }
  if ((pvVar8 != (void *)0x0) && (*(code **)((long)pvVar8 + 0x38) != (code *)0x0)) {
    iVar4 = (**(code **)((long)pvVar8 + 0x38))(out,local_78,it,indent,pAVar2);
    return (uint)(iVar4 != 0);
  }
  if (it->itype == '\x05') {
    lVar9 = (long)(int)(local_78[0]->type & 0xfffffeff);
LAB_002c24c0:
    if (lVar9 == -4) {
      pAVar11 = (ASN1_GENERALIZEDTIME *)local_78[0]->data;
      ppuVar13 = &local_78[0]->data;
      iVar4 = local_78[0]->length;
      lVar9 = (long)iVar4;
      if (((uint)*(ulong *)pAVar2 >> 4 & 1) != 0) goto joined_r0x002c24d8;
LAB_002c25c8:
      pcVar12 = ASN1_tag2str(iVar4);
      if (lVar9 == 5) goto LAB_002c25a4;
      if (pcVar12 != (char *)0x0) goto LAB_002c25dc;
    }
    else {
      pAVar11 = local_78[0];
      if (((uint)*(ulong *)pAVar2 >> 3 & 1) != 0) {
        iVar4 = (int)lVar9;
        ppuVar13 = (uchar **)local_78;
        goto LAB_002c25c8;
      }
      ppuVar13 = (uchar **)local_78;
joined_r0x002c24d8:
      if (lVar9 == 5) {
LAB_002c25a4:
        iVar4 = BIO_puts(out,"NULL\n");
        return (uint)(0 < iVar4);
      }
    }
LAB_002c24dc:
    if (lVar9 == 6) {
      o = (ASN1_OBJECT *)*ppuVar13;
      iVar4 = OBJ_obj2nid(o);
      pcVar6 = OBJ_nid2ln(iVar4);
      pcVar12 = "";
      if (pcVar6 != (char *)0x0) {
        pcVar12 = pcVar6;
      }
      OBJ_obj2txt(acStack_50,0x50,o,1);
      iVar4 = BIO_printf(out,"%s (%s)",pcVar12,acStack_50);
    }
    else {
      if (lVar9 < 7) {
        if (lVar9 != 2) {
          if (lVar9 < 3) {
            if (lVar9 == -3) goto LAB_002c2748;
            if (lVar9 == 1) goto LAB_002c2454;
          }
          else if (lVar9 < 5) {
            if (pAVar11->type == 3) {
              iVar4 = BIO_printf(out," (%ld unused bits)\n",pAVar11->flags & 7);
            }
            else {
              iVar4 = BIO_puts(out,"\n");
            }
            if (iVar4 < 1) {
              return 0;
            }
            if (pAVar11->length < 1) {
              return 1;
            }
            iVar4 = BIO_dump_indent(out,(char *)pAVar11->data,pAVar11->length,indent + 2);
            return (uint)(0 < iVar4);
          }
LAB_002c2794:
          iVar4 = ASN1_STRING_print_ex(out,pAVar11,*(ulong *)(pAVar2 + 0x20));
joined_r0x002c27b8:
          if (iVar4 == 0) {
            return 0;
          }
          goto LAB_002c2488;
        }
      }
      else {
        if (0x11 < lVar9) {
          if (lVar9 == 0x17) {
            iVar4 = ASN1_UTCTIME_print(out,pAVar11);
          }
          else {
            if (lVar9 != 0x18) goto LAB_002c2794;
            iVar4 = ASN1_GENERALIZEDTIME_print(out,pAVar11);
          }
          goto joined_r0x002c27b8;
        }
        if (0xf < lVar9) {
LAB_002c2748:
          iVar4 = BIO_puts(out,"\n");
          if (iVar4 < 1) {
            return 0;
          }
          iVar4 = ASN1_parse_dump(out,pAVar11->data,(long)pAVar11->length,indent,0);
          return (uint)(0 < iVar4);
        }
        if (lVar9 != 10) goto LAB_002c2794;
      }
      pcVar12 = i2s_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,pAVar11);
      if (pcVar12 == (char *)0x0) {
        return 0;
      }
      iVar4 = BIO_puts(out,pcVar12);
      CRYPTO_free(pcVar12);
    }
  }
  else {
    lVar9 = it->utype;
    if (lVar9 != 1) goto LAB_002c24c0;
    ppuVar13 = (uchar **)local_78;
    if (((uint)*(ulong *)pAVar2 >> 3 & 1) != 0) {
      ppuVar13 = (uchar **)local_78;
      pcVar12 = ASN1_tag2str(1);
      pAVar11 = (ASN1_GENERALIZEDTIME *)0x0;
      if (pcVar12 == (char *)0x0) goto LAB_002c2454;
LAB_002c25dc:
      iVar4 = BIO_puts(out,pcVar12);
      if (iVar4 < 1) {
        return 0;
      }
      iVar4 = BIO_puts(out,":");
      if (iVar4 < 1) {
        return 0;
      }
      goto LAB_002c24dc;
    }
LAB_002c2454:
    iVar4 = *(int *)ppuVar13;
    if ((iVar4 == -1) && (iVar4 = (int)it->size, iVar4 == -1)) {
      iVar4 = BIO_puts(out,"BOOL ABSENT");
    }
    else if (iVar4 == 0) {
      iVar4 = BIO_puts(out,"FALSE");
    }
    else {
      iVar4 = BIO_puts(out,"TRUE");
    }
  }
  if (iVar4 < 1) {
    return 0;
  }
LAB_002c2488:
  iVar4 = BIO_puts(out,"\n");
  return (uint)(0 < iVar4);
}

