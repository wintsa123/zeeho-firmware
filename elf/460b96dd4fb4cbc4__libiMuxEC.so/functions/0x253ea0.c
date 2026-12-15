// 功能：功能未能确认；可见对 ERR_put_error、ASN1_item_ex_new 的调用。
// rea decompile_all
// name: FUN_00253ea0
// address: 0x253ea0
// body: available
// range: 0x253ea0-0x2548ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00253ea0(ASN1_VALUE **param_1,long *param_2,long param_3,ASN1_ITEM *param_4,int param_5,
            uint param_6,char param_7,undefined8 param_8,int param_9)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  ASN1_VALUE **ppAVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  ASN1_TEMPLATE *pAVar11;
  uint uVar12;
  byte *pbVar13;
  void *pvVar14;
  long lVar15;
  ASN1_TEMPLATE *tt;
  code *pcVar16;
  undefined8 in_stack_ffffffffffffff40;
  undefined4 uVar17;
  long local_18;
  char local_f;
  char local_e;
  char local_d;
  int local_c;
  byte *local_8;
  
  local_8 = (byte *)0x0;
  pvVar14 = param_4->funcs;
  if (param_1 == (ASN1_VALUE **)0x0) {
    return 0;
  }
  pcVar16 = (code *)0x0;
  if (pvVar14 != (void *)0x0) {
    pcVar16 = *(code **)((long)pvVar14 + 0x18);
  }
  uVar2 = param_6 & 0x400;
  param_9 = param_9 + 1;
  local_18 = param_3;
  if (0x1e < param_9) {
    ERR_put_error(0xd,0x78,0xdb,"tasn_dec.c",200);
    goto LAB_00253f58;
  }
  bVar3 = param_4->itype;
  uVar12 = param_6 & 0xfffffbff;
  uVar17 = (undefined4)((ulong)in_stack_ffffffffffffff40 >> 0x20);
  if (bVar3 == 3) {
    if (param_7 == '\0') {
      if (param_5 == -1) {
LAB_00254388:
        lVar8 = (**(code **)((long)pvVar14 + 0x10))(param_1,param_2,local_18);
        goto LAB_002543a0;
      }
LAB_00254854:
      iVar6 = 300;
    }
    else {
      local_8 = (byte *)*param_2;
      iVar5 = param_5;
      if (param_5 == -1) {
        iVar5 = (int)param_4->utype;
      }
      iVar5 = FUN_00251f98(0,0,0,0,0,&local_8,param_3,iVar5,
                           CONCAT44(uVar17,param_6) & 0xfffffffffffffbff,1,param_8);
      iVar6 = 0x115;
      if (iVar5 != 0) {
        if (iVar5 == -1) {
          return 0xffffffff;
        }
        if (param_5 == -1) goto LAB_00254388;
        pbVar13 = (byte *)*param_2;
        bVar3 = *pbVar13;
        if (local_8 == (byte *)0x0) goto LAB_00254854;
        *pbVar13 = *local_8 & 0x20 | (byte)param_4->utype;
        lVar8 = (**(code **)((long)pvVar14 + 0x10))(param_1,param_2,local_18);
        *pbVar13 = bVar3;
LAB_002543a0:
        iVar6 = 0x13b;
        if (lVar8 != 0) {
          return 1;
        }
      }
    }
LAB_00254190:
    ERR_put_error(0xd,0x78,0x3a,"tasn_dec.c",iVar6);
    goto LAB_00253f58;
  }
  if (bVar3 < 4) {
    if (bVar3 == 1) goto LAB_00253ff0;
    if (bVar3 < 2) {
      if (param_4->templates == (ASN1_TEMPLATE *)0x0) {
LAB_00254674:
        uVar9 = FUN_00252a18(param_1,param_2,local_18,param_4,param_5,uVar12,param_7,param_8);
        return uVar9;
      }
      if (param_7 == '\0' && param_5 == -1) {
        uVar9 = FUN_00253050(param_1,param_2,param_3,param_4->templates,0,param_8,param_9);
        return uVar9;
      }
      ERR_put_error(0xd,0x78,0xaa,"tasn_dec.c",0xd7);
      goto LAB_00253f58;
    }
    if ((pcVar16 == (code *)0x0) || (iVar5 = (*pcVar16)(4,param_1,param_4,0), iVar5 != 0)) {
      if (*param_1 == (ASN1_VALUE *)0x0) {
        iVar5 = ASN1_item_ex_new(param_1,param_4);
        if (iVar5 == 0) {
          iVar6 = 0x14b;
          goto LAB_00254190;
        }
LAB_0025440c:
        pAVar11 = param_4->templates;
        lVar8 = param_4->tcount;
      }
      else {
        iVar5 = asn1_get_choice_selector(param_1,param_4);
        if (iVar5 < 0) goto LAB_0025440c;
        pAVar11 = param_4->templates;
        lVar8 = param_4->tcount;
        if (iVar5 < lVar8) {
          ppAVar7 = asn1_get_field_ptr(param_1,pAVar11 + iVar5);
          ASN1_template_free(ppAVar7,pAVar11 + iVar5);
          asn1_set_choice_selector(param_1,-1,param_4);
          pAVar11 = param_4->templates;
          lVar8 = param_4->tcount;
        }
      }
      local_8 = (byte *)*param_2;
      if (lVar8 < 1) {
        iVar5 = 0;
        lVar15 = 0;
      }
      else {
        lVar15 = 0;
        do {
          ppAVar7 = asn1_get_field_ptr(param_1,pAVar11);
          iVar5 = (int)lVar15;
          iVar6 = FUN_00253050(ppAVar7,&local_8,local_18,pAVar11,1,param_8,param_9);
          if (iVar6 != -1) {
            if (iVar6 < 1) {
              ERR_put_error(0xd,0x78,0x3a,"tasn_dec.c",0x15e);
              if (uVar2 == 0) goto LAB_0025475c;
              goto LAB_002546dc;
            }
            lVar8 = param_4->tcount;
            break;
          }
          lVar8 = param_4->tcount;
          iVar5 = iVar5 + 1;
          lVar15 = lVar15 + 1;
          pAVar11 = pAVar11 + 1;
        } while (lVar15 < lVar8);
      }
      if (lVar15 == lVar8) {
        if (param_7 != '\0') {
          ASN1_item_ex_free(param_1,param_4);
          return 0xffffffff;
        }
        ERR_put_error(0xd,0x78,0x8f,"tasn_dec.c",0x16a);
        goto LAB_00253f58;
      }
      asn1_set_choice_selector(param_1,iVar5,param_4);
joined_r0x002545e4:
      if ((pcVar16 == (code *)0x0) || (iVar5 = (*pcVar16)(5,param_1,param_4,0), iVar5 != 0)) {
        *param_2 = (long)local_8;
        return 1;
      }
    }
  }
  else {
    if (bVar3 == 5) {
      local_8 = (byte *)*param_2;
      iVar5 = FUN_00252228(0,&local_c,&local_f,0,0,&local_8,param_3,1,param_8);
      iVar6 = 0xe7;
      if (iVar5 != 0) {
        if (local_f == '\0') {
          uVar10 = ASN1_tag2bit(local_c);
          if ((uVar10 & param_4->utype) != 0) {
            param_7 = '\0';
            uVar12 = 0;
            param_5 = local_c;
            goto LAB_00254674;
          }
          if (param_7 != '\0') {
            return 0xffffffff;
          }
          ERR_put_error(0xd,0x78,0x8c,"tasn_dec.c",0xf8);
        }
        else {
          if (param_7 != '\0') {
            return 0xffffffff;
          }
          ERR_put_error(0xd,0x78,0x8b,"tasn_dec.c",0xf0);
        }
        goto LAB_00253f58;
      }
      goto LAB_00254190;
    }
    if (bVar3 < 5) {
      uVar9 = (**(code **)((long)pvVar14 + 0x20))
                        (param_1,param_2,param_3,param_4,param_5,uVar12,param_7,param_8);
      return uVar9;
    }
    if (bVar3 != 6) {
      return 0;
    }
LAB_00253ff0:
    local_8 = (byte *)*param_2;
    if (param_5 == -1) {
      uVar12 = 0;
      param_5 = 0x10;
    }
    iVar5 = FUN_00251f98(&local_18,0,0,&local_e,&local_d,&local_8,param_3,param_5,
                         CONCAT44(uVar17,uVar12),param_7,param_8);
    iVar6 = 0x182;
    if (iVar5 == 0) goto LAB_00254190;
    if (iVar5 == -1) {
      return 0xffffffff;
    }
    if ((pvVar14 == (void *)0x0) || ((*(uint *)((long)pvVar14 + 8) >> 2 & 1) == 0)) {
      cVar4 = local_e;
    }
    else {
      local_18 = param_3 - ((long)local_8 - *param_2);
      cVar4 = '\x01';
    }
    if (local_d == '\0') {
      ERR_put_error(0xd,0x78,0x95,"tasn_dec.c",0x18e);
      goto LAB_00253f58;
    }
    if ((*param_1 == (ASN1_VALUE *)0x0) && (iVar5 = ASN1_item_ex_new(param_1,param_4), iVar5 == 0))
    {
      iVar6 = 0x193;
      goto LAB_00254190;
    }
    if ((pcVar16 != (code *)0x0) && (iVar5 = (*pcVar16)(4,param_1,param_4,0), iVar5 == 0))
    goto LAB_00254328;
    tt = param_4->templates;
    lVar8 = param_4->tcount;
    lVar15 = 1;
    if (lVar8 < 1) {
LAB_00254860:
      iVar5 = 0;
    }
    else {
      do {
        if ((tt->flags & 0x300) != 0) {
          pAVar11 = asn1_do_adb(param_1,tt,0);
          if (pAVar11 != (ASN1_TEMPLATE *)0x0) {
            ppAVar7 = asn1_get_field_ptr(param_1,pAVar11);
            ASN1_template_free(ppAVar7,pAVar11);
          }
          lVar8 = param_4->tcount;
        }
        tt = tt + 1;
        bVar1 = lVar15 < lVar8;
        lVar15 = lVar15 + 1;
      } while (bVar1);
      lVar15 = 0;
      tt = param_4->templates;
      if (lVar8 < 1) goto LAB_00254860;
      do {
        while( true ) {
          iVar5 = (int)lVar15;
          pAVar11 = asn1_do_adb(param_1,tt,1);
          if (pAVar11 == (ASN1_TEMPLATE *)0x0) goto LAB_00253f58;
          ppAVar7 = asn1_get_field_ptr(param_1,pAVar11);
          pbVar13 = local_8;
          if (local_18 == 0) {
            if (local_e != '\0') goto LAB_00254804;
            goto LAB_0025478c;
          }
          if (((1 < local_18) && (*local_8 == 0)) && (local_8[1] == 0)) {
            local_8 = local_8 + 2;
            if (local_e != '\0') {
              local_18 = local_18 + -2;
              local_e = '\0';
              goto LAB_00254574;
            }
            ERR_put_error(0xd,0x78,0x9f,"tasn_dec.c",0x1b5);
            goto LAB_00253f58;
          }
          uVar12 = 0;
          if (param_4->tcount + -1 != lVar15) {
            uVar12 = (uint)pAVar11->flags & 1;
          }
          iVar6 = FUN_00253050(ppAVar7,&local_8,local_18,pAVar11,uVar12,param_8,param_9);
          if (iVar6 == 0) goto LAB_00254758;
          if (iVar6 == -1) break;
          iVar5 = iVar5 + 1;
          lVar15 = lVar15 + 1;
          local_18 = local_18 - ((long)local_8 - (long)pbVar13);
          tt = tt + 1;
          if (param_4->tcount <= lVar15) goto LAB_00254544;
        }
        ASN1_template_free(ppAVar7,pAVar11);
        iVar5 = iVar5 + 1;
        lVar15 = lVar15 + 1;
        tt = tt + 1;
      } while (lVar15 < param_4->tcount);
    }
LAB_00254544:
    if (local_e != '\0') {
      if (((local_18 < 2) || (*local_8 != 0)) || (local_8[1] != 0)) {
LAB_00254804:
        ERR_put_error(0xd,0x78,0x89,"tasn_dec.c",0x1dd);
        goto LAB_00253f58;
      }
      local_8 = local_8 + 2;
    }
LAB_00254574:
    if ((cVar4 == '\0') && (local_18 != 0)) {
      ERR_put_error(0xd,0x78,0x94,"tasn_dec.c",0x1e2);
      goto LAB_00253f58;
    }
LAB_0025478c:
    lVar8 = (long)iVar5;
    if (lVar8 < param_4->tcount) {
      do {
        lVar8 = lVar8 + 1;
        pAVar11 = asn1_do_adb(param_1,tt,1);
        if (pAVar11 == (ASN1_TEMPLATE *)0x0) goto LAB_00253f58;
        tt = tt + 1;
        if ((pAVar11->flags & 1) == 0) {
          ERR_put_error(0xd,0x78,0x79,"tasn_dec.c",0x1f6);
LAB_00254758:
          if (uVar2 != 0) {
LAB_002546e0:
            ERR_add_error_data(4,"Field=",pAVar11->field_name,", Type=",param_4->sname);
            return 0;
          }
LAB_0025475c:
          ASN1_item_ex_free(param_1,param_4);
LAB_002546dc:
          if (pAVar11 != (ASN1_TEMPLATE *)0x0) goto LAB_002546e0;
          goto LAB_00253f68;
        }
        ppAVar7 = asn1_get_field_ptr(param_1,pAVar11);
        ASN1_template_free(ppAVar7,pAVar11);
      } while (lVar8 < param_4->tcount);
    }
    iVar5 = asn1_enc_save(param_1,(uchar *)*param_2,(int)local_8 - (int)(uchar *)*param_2,param_4);
    if (iVar5 != 0) goto joined_r0x002545e4;
  }
LAB_00254328:
  ERR_put_error(0xd,0x78,100,"tasn_dec.c",0x206);
LAB_00253f58:
  if (uVar2 == 0) {
    ASN1_item_ex_free(param_1,param_4);
  }
LAB_00253f68:
  ERR_add_error_data(2,"Type=",param_4->sname);
  return 0;
}

