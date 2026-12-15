// 功能：功能未能确认；可见对 ERR_put_error、ASN1_item_ex_new 的调用。
// rea decompile_all
// name: ASN1_item_ex_d2i
// address: 0x2548b0
// body: available
// range: 0x2548b0-0x255257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ASN1_item_ex_d2i(ASN1_VALUE **pval,uchar **in,long len,ASN1_ITEM *it,int tag,int aclass,char opt
                    ,ASN1_TLC *ctx)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  ASN1_VALUE **ppAVar7;
  long lVar8;
  ulong uVar9;
  ASN1_TEMPLATE *pAVar10;
  uint uVar11;
  void *pvVar12;
  long lVar13;
  ASN1_TEMPLATE *tt;
  byte *pbVar14;
  code *pcVar15;
  undefined8 in_stack_ffffffffffffff40;
  undefined4 uVar16;
  byte **local_40;
  char local_17;
  char local_16;
  char local_15;
  int local_14;
  long local_10;
  byte *local_8;
  
  local_8 = (byte *)0x0;
  pvVar12 = it->funcs;
  if (pval == (ASN1_VALUE **)0x0) {
    return 0;
  }
  pcVar15 = (code *)0x0;
  if (pvVar12 != (void *)0x0) {
    pcVar15 = *(code **)((long)pvVar12 + 0x18);
  }
  bVar3 = it->itype;
  uVar2 = aclass & 0x400;
  uVar11 = aclass & 0xfffffbff;
  uVar16 = (undefined4)((ulong)in_stack_ffffffffffffff40 >> 0x20);
  local_10 = len;
  if (bVar3 == 3) {
    if (opt == '\0') {
      if (tag == -1) {
LAB_00254d54:
        lVar8 = (**(code **)((long)pvVar12 + 0x10))(pval,in,local_10);
        goto LAB_00254d6c;
      }
LAB_00255200:
      iVar5 = 300;
    }
    else {
      local_8 = *in;
      iVar6 = tag;
      if (tag == -1) {
        iVar6 = (int)it->utype;
      }
      iVar6 = FUN_00251f98(0,0,0,0,0,&local_8,len,iVar6,CONCAT44(uVar16,aclass) & 0xfffffffffffffbff
                           ,1,ctx);
      iVar5 = 0x115;
      if (iVar6 != 0) {
        if (iVar6 == -1) {
          return -1;
        }
        if (tag == -1) goto LAB_00254d54;
        pbVar14 = *in;
        bVar3 = *pbVar14;
        if (local_8 == (byte *)0x0) goto LAB_00255200;
        *pbVar14 = *local_8 & 0x20 | (byte)it->utype;
        lVar8 = (**(code **)((long)pvVar12 + 0x10))(pval,in,local_10);
        *pbVar14 = bVar3;
LAB_00254d6c:
        iVar5 = 0x13b;
        if (lVar8 != 0) {
          return 1;
        }
      }
    }
LAB_00254c20:
    ERR_put_error(0xd,0x78,0x3a,"tasn_dec.c",iVar5);
    goto LAB_00254958;
  }
  if (bVar3 < 4) {
    if (bVar3 == 1) goto LAB_00254a08;
    if (bVar3 < 2) {
      if (it->templates == (ASN1_TEMPLATE *)0x0) {
LAB_002550b4:
        iVar6 = FUN_00252a18(pval,in,local_10,it,tag,uVar11,opt,ctx);
        return iVar6;
      }
      if (opt == '\0' && tag == -1) {
        iVar6 = FUN_00253050(pval,in,len,it->templates,0,ctx,1);
        return iVar6;
      }
      ERR_put_error(0xd,0x78,0xaa,"tasn_dec.c",0xd7);
      goto LAB_00254958;
    }
    if ((pcVar15 == (code *)0x0) || (iVar6 = (*pcVar15)(4,pval,it,0), iVar6 != 0)) {
      if (*pval == (ASN1_VALUE *)0x0) {
        iVar6 = ASN1_item_ex_new(pval,it);
        if (iVar6 == 0) {
          iVar5 = 0x14b;
          goto LAB_00254c20;
        }
LAB_00254e54:
        pAVar10 = it->templates;
        lVar8 = it->tcount;
      }
      else {
        iVar6 = asn1_get_choice_selector(pval,it);
        if (iVar6 < 0) goto LAB_00254e54;
        pAVar10 = it->templates;
        lVar8 = it->tcount;
        if (iVar6 < lVar8) {
          ppAVar7 = asn1_get_field_ptr(pval,pAVar10 + iVar6);
          ASN1_template_free(ppAVar7,pAVar10 + iVar6);
          asn1_set_choice_selector(pval,-1,it);
          pAVar10 = it->templates;
          lVar8 = it->tcount;
        }
      }
      local_8 = *in;
      if (lVar8 < 1) {
        lVar13 = 0;
        iVar6 = 0;
      }
      else {
        lVar13 = 0;
        do {
          ppAVar7 = asn1_get_field_ptr(pval,pAVar10);
          iVar6 = (int)lVar13;
          iVar5 = FUN_00253050(ppAVar7,&local_8,local_10,pAVar10,1,ctx);
          if (iVar5 != -1) {
            if (iVar5 < 1) {
              ERR_put_error(0xd,0x78,0x3a,"tasn_dec.c",0x15e);
              if (uVar2 != 0) goto LAB_00254dec;
              goto LAB_00254e38;
            }
            lVar8 = it->tcount;
            break;
          }
          lVar8 = it->tcount;
          iVar6 = iVar6 + 1;
          lVar13 = lVar13 + 1;
          pAVar10 = pAVar10 + 1;
        } while (lVar13 < lVar8);
      }
      if (lVar13 == lVar8) {
        if (opt != '\0') {
          ASN1_item_ex_free(pval,it);
          return -1;
        }
        ERR_put_error(0xd,0x78,0x8f,"tasn_dec.c",0x16a);
        goto LAB_00254958;
      }
      asn1_set_choice_selector(pval,iVar6,it);
joined_r0x00255018:
      if ((pcVar15 == (code *)0x0) || (iVar6 = (*pcVar15)(5,pval,it,0), iVar6 != 0)) {
        *in = local_8;
        return 1;
      }
    }
  }
  else {
    if (bVar3 == 5) {
      local_8 = *in;
      iVar6 = FUN_00252228(0,&local_14,&local_17,0,0,&local_8,len,1,ctx);
      iVar5 = 0xe7;
      if (iVar6 != 0) {
        if (local_17 == '\0') {
          uVar9 = ASN1_tag2bit(local_14);
          if ((uVar9 & it->utype) != 0) {
            opt = '\0';
            uVar11 = 0;
            tag = local_14;
            goto LAB_002550b4;
          }
          if (opt != '\0') {
            return -1;
          }
          ERR_put_error(0xd,0x78,0x8c,"tasn_dec.c",0xf8);
        }
        else {
          if (opt != '\0') {
            return -1;
          }
          ERR_put_error(0xd,0x78,0x8b,"tasn_dec.c",0xf0);
        }
        goto LAB_00254958;
      }
      goto LAB_00254c20;
    }
    if (bVar3 < 5) {
      iVar6 = (**(code **)((long)pvVar12 + 0x20))(pval,in,len,it,tag,uVar11,opt,ctx);
      return iVar6;
    }
    if (bVar3 != 6) {
      return 0;
    }
LAB_00254a08:
    local_8 = *in;
    if (tag == -1) {
      uVar11 = 0;
      tag = 0x10;
    }
    iVar6 = FUN_00251f98(&local_10,0,0,&local_16,&local_15,&local_8,len,tag,CONCAT44(uVar16,uVar11),
                         opt,ctx);
    iVar5 = 0x182;
    if (iVar6 == 0) goto LAB_00254c20;
    if (iVar6 == -1) {
      return -1;
    }
    if ((pvVar12 == (void *)0x0) || ((*(uint *)((long)pvVar12 + 8) >> 2 & 1) == 0)) {
      cVar4 = local_16;
    }
    else {
      local_10 = len - ((long)local_8 - (long)*in);
      cVar4 = '\x01';
    }
    if (local_15 == '\0') {
      ERR_put_error(0xd,0x78,0x95,"tasn_dec.c",0x18e);
      goto LAB_00254958;
    }
    if ((*pval == (ASN1_VALUE *)0x0) && (iVar6 = ASN1_item_ex_new(pval,it), iVar6 == 0)) {
      iVar5 = 0x193;
      goto LAB_00254c20;
    }
    if ((pcVar15 != (code *)0x0) && (iVar6 = (*pcVar15)(4,pval,it,0), iVar6 == 0))
    goto LAB_00254be8;
    tt = it->templates;
    lVar8 = it->tcount;
    lVar13 = 1;
    if (lVar8 < 1) {
LAB_0025520c:
      iVar6 = 0;
    }
    else {
      do {
        if ((tt->flags & 0x300) != 0) {
          pAVar10 = asn1_do_adb(pval,tt,0);
          if (pAVar10 != (ASN1_TEMPLATE *)0x0) {
            ppAVar7 = asn1_get_field_ptr(pval,pAVar10);
            ASN1_template_free(ppAVar7,pAVar10);
          }
          lVar8 = it->tcount;
        }
        tt = tt + 1;
        bVar1 = lVar13 < lVar8;
        lVar13 = lVar13 + 1;
      } while (bVar1);
      lVar13 = 0;
      tt = it->templates;
      if (lVar8 < 1) goto LAB_0025520c;
      do {
        while( true ) {
          local_40 = &local_8;
          iVar6 = (int)lVar13;
          pAVar10 = asn1_do_adb(pval,tt,1);
          if (pAVar10 == (ASN1_TEMPLATE *)0x0) goto LAB_00254958;
          ppAVar7 = asn1_get_field_ptr(pval,pAVar10);
          pbVar14 = local_8;
          if (local_10 == 0) {
            if (local_16 != '\0') goto LAB_002551b0;
            goto LAB_00255140;
          }
          if (((1 < local_10) && (*local_8 == 0)) && (local_8[1] == 0)) {
            local_8 = local_8 + 2;
            if (local_16 != '\0') {
              local_10 = local_10 + -2;
              local_16 = '\0';
              goto LAB_00254fa8;
            }
            ERR_put_error(0xd,0x78,0x9f,"tasn_dec.c",0x1b5);
            goto LAB_00254958;
          }
          uVar11 = 0;
          if (it->tcount + -1 != lVar13) {
            uVar11 = (uint)pAVar10->flags & 1;
          }
          iVar5 = FUN_00253050(ppAVar7,local_40,local_10,pAVar10,uVar11,ctx,1);
          if (iVar5 == 0) goto LAB_00254e30;
          if (iVar5 == -1) break;
          iVar6 = iVar6 + 1;
          lVar13 = lVar13 + 1;
          tt = tt + 1;
          local_10 = local_10 - ((long)local_8 - (long)pbVar14);
          if (it->tcount <= lVar13) goto LAB_00254f78;
        }
        ASN1_template_free(ppAVar7,pAVar10);
        iVar6 = iVar6 + 1;
        lVar13 = lVar13 + 1;
        tt = tt + 1;
      } while (lVar13 < it->tcount);
    }
LAB_00254f78:
    if (local_16 != '\0') {
      if (((local_10 < 2) || (*local_8 != 0)) || (local_8[1] != 0)) {
LAB_002551b0:
        ERR_put_error(0xd,0x78,0x89,"tasn_dec.c",0x1dd);
        goto LAB_00254958;
      }
      local_8 = local_8 + 2;
    }
LAB_00254fa8:
    if ((cVar4 == '\0') && (local_10 != 0)) {
      ERR_put_error(0xd,0x78,0x94,"tasn_dec.c",0x1e2);
      goto LAB_00254958;
    }
LAB_00255140:
    lVar8 = (long)iVar6;
    if (lVar8 < it->tcount) {
      do {
        lVar8 = lVar8 + 1;
        pAVar10 = asn1_do_adb(pval,tt,1);
        if (pAVar10 == (ASN1_TEMPLATE *)0x0) goto LAB_00254958;
        tt = tt + 1;
        if ((pAVar10->flags & 1) == 0) {
          ERR_put_error(0xd,0x78,0x79,"tasn_dec.c",0x1f6);
LAB_00254e30:
          if (uVar2 != 0) {
LAB_00254df0:
            ERR_add_error_data(4,"Field=",pAVar10->field_name,", Type=",it->sname);
            return 0;
          }
LAB_00254e38:
          ASN1_item_ex_free(pval,it);
LAB_00254dec:
          if (pAVar10 != (ASN1_TEMPLATE *)0x0) goto LAB_00254df0;
          goto LAB_00254968;
        }
        ppAVar7 = asn1_get_field_ptr(pval,pAVar10);
        ASN1_template_free(ppAVar7,pAVar10);
      } while (lVar8 < it->tcount);
    }
    iVar6 = asn1_enc_save(pval,*in,(int)local_8 - (int)*in,it);
    if (iVar6 != 0) goto joined_r0x00255018;
  }
LAB_00254be8:
  ERR_put_error(0xd,0x78,100,"tasn_dec.c",0x206);
LAB_00254958:
  if (uVar2 == 0) {
    ASN1_item_ex_free(pval,it);
  }
LAB_00254968:
  ERR_add_error_data(2,"Type=",it->sname);
  return 0;
}

