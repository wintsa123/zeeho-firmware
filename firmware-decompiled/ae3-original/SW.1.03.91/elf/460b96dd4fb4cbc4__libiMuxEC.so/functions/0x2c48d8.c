// 功能：功能未能确认；可见对 BIO_puts、ASN1_get_object 的调用。
// rea decompile_all
// name: FUN_002c48d8
// address: 0x2c48d8
// body: available
// range: 0x2c48d8-0x2c52d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002c48d8(BIO *param_1,long *param_2,long param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ASN1_OBJECT *pAVar9;
  ASN1_OCTET_STRING *a;
  byte *pbVar10;
  ASN1_INTEGER *a_00;
  char *pcVar11;
  long lVar12;
  byte *pbVar13;
  uint uVar14;
  uint local_110;
  int local_a8;
  uint local_a4;
  byte *local_a0;
  byte *local_98;
  long local_90;
  ASN1_OBJECT *local_88;
  char acStack_80 [128];
  
  local_88 = (ASN1_OBJECT *)0x0;
  if (param_5 == 0x81) {
    BIO_puts(param_1,"BAD RECURSION DEPTH\n");
    return 0;
  }
  local_a0 = (byte *)*param_2;
  pbVar1 = local_a0 + param_3;
  if (pbVar1 <= local_a0) {
    local_110 = 1;
    goto LAB_002c4a64;
  }
LAB_002c4980:
  pbVar13 = local_a0;
  uVar5 = ASN1_get_object(&local_a0,&local_90,&local_a8,(int *)&local_a4,param_3);
  local_110 = uVar5 & 0x80;
  if ((uVar5 >> 7 & 1) != 0) {
    local_110 = 0;
    BIO_write(param_1,"Error in encoding\n",0x12);
    goto LAB_002c4a40;
  }
  lVar12 = (long)((int)local_a0 - (int)pbVar13);
  param_3 = param_3 - lVar12;
  iVar6 = BIO_printf(param_1,"%5ld:",(long)(pbVar13 + ((long)param_4 - *param_2)));
  if (iVar6 < 1) goto LAB_002c4a40;
  iVar6 = param_5;
  if (uVar5 == 0x21) {
    iVar7 = BIO_printf(param_1,"d=%-2d hl=%ld l=inf  ",param_5,lVar12);
    if (iVar7 < 1) goto LAB_002c4a40;
    pcVar11 = "cons: ";
    if (param_6 == 0) {
      uVar14 = 0x20;
      iVar6 = 0;
    }
    else {
      uVar14 = 0x20;
    }
  }
  else {
    iVar7 = BIO_printf(param_1,"d=%-2d hl=%ld l=%4ld ",param_5,lVar12,local_90);
    if (iVar7 < 1) goto LAB_002c4a40;
    if (param_6 == 0) {
      iVar6 = 0;
    }
    uVar14 = uVar5 & 0x20;
    pcVar11 = "prim: ";
    if (uVar14 != 0) {
      pcVar11 = "cons: ";
    }
  }
  uVar3 = local_a4;
  iVar7 = local_a8;
  iVar8 = BIO_write(param_1,pcVar11,6);
  if (iVar8 < 6) goto LAB_002c4a40;
  BIO_indent(param_1,iVar6,0x80);
  pcVar11 = "priv [ %d ] ";
  if ((uVar3 & 0xc0) == 0xc0) {
LAB_002c4acc:
    BIO_snprintf(acStack_80,0x80,pcVar11);
    pcVar11 = acStack_80;
  }
  else {
    if ((uVar3 >> 7 & 1) != 0) {
      pcVar11 = "cont [ %d ]";
      goto LAB_002c4acc;
    }
    pcVar11 = "appl [ %d ]";
    if ((uVar3 >> 6 & 1) != 0) goto LAB_002c4acc;
    if (0x1e < iVar7) {
      pcVar11 = "<ASN1 %d>";
      goto LAB_002c4acc;
    }
    pcVar11 = ASN1_tag2str(iVar7);
  }
  iVar6 = BIO_printf(param_1,"%-18s",pcVar11);
  if (iVar6 < 1) goto LAB_002c4a40;
  if (uVar14 != 0) {
    pbVar10 = local_a0 + local_90;
    iVar6 = BIO_write(param_1,"\n",1);
    pbVar4 = local_a0;
    if (0 < iVar6) {
      if (local_90 <= param_3) {
        if (uVar5 == 0x21 && local_90 == 0) {
          do {
            iVar6 = FUN_002c48d8(param_1,&local_a0,(long)pbVar1 - (long)local_a0,
                                 param_4 + ((int)local_a0 - (int)*param_2),param_5 + 1,param_6,
                                 param_7);
            if (iVar6 == 0) goto LAB_002c4a40;
          } while ((iVar6 != 2) && (local_a0 < pbVar1));
          local_90 = (long)local_a0 - (long)pbVar4;
        }
        else if (local_a0 < pbVar10) {
          lVar12 = local_90;
          do {
            pbVar4 = local_a0;
            iVar6 = FUN_002c48d8(param_1,&local_a0,lVar12,param_4 + ((int)local_a0 - (int)*param_2),
                                 param_5 + 1,param_6,param_7);
            if (iVar6 == 0) goto LAB_002c4a40;
            lVar12 = lVar12 - ((long)local_a0 - (long)pbVar4);
          } while (local_a0 < pbVar10);
        }
        goto LAB_002c4b84;
      }
      BIO_printf(param_1,"length is greater than %ld\n",param_3);
    }
    goto LAB_002c4a40;
  }
  if (local_a4 != 0) {
    local_a0 = local_a0 + local_90;
    iVar6 = BIO_write(param_1,"\n",1);
    if (0 < iVar6) goto LAB_002c4b84;
    goto LAB_002c4a40;
  }
  if ((local_a8 == 0x1a || local_a8 == 0xc) || (local_a8 - 0x12U & 0xfffffffb) < 3) {
    iVar6 = BIO_write(param_1,":",1);
    if ((0 < iVar6) &&
       ((local_90 < 1 || (iVar6 = BIO_write(param_1,local_a0,(int)local_90), iVar6 == (int)local_90)
        ))) goto LAB_002c4b48;
    goto LAB_002c4a40;
  }
  if (local_a8 == 6) {
    local_98 = pbVar13;
    pAVar9 = d2i_ASN1_OBJECT(&local_88,&local_98,lVar12 + local_90);
    if (pAVar9 == (ASN1_OBJECT *)0x0) {
      iVar6 = BIO_write(param_1,":BAD OBJECT",0xb);
      if (0 < iVar6) goto LAB_002c4b48;
      goto LAB_002c4a40;
    }
    iVar6 = BIO_write(param_1,":",1);
    if (iVar6 < 1) goto LAB_002c4a40;
    i2a_ASN1_OBJECT(param_1,local_88);
    goto LAB_002c4b48;
  }
  if (local_a8 == 1) {
    local_98 = pbVar13;
    uVar5 = d2i_ASN1_BOOLEAN((int *)0x0,&local_98,lVar12 + local_90);
    if ((-1 < (int)uVar5) || (iVar6 = BIO_write(param_1,"Bad boolean\n",0xc), 0 < iVar6)) {
      BIO_printf(param_1,":%d",(ulong)uVar5);
      goto LAB_002c4b48;
    }
    goto LAB_002c4a40;
  }
  if (local_a8 == 0x1e) goto LAB_002c4b48;
  if (local_a8 != 4) {
    if (local_a8 != 2) {
      if (local_a8 == 10) {
        local_98 = pbVar13;
        a_00 = d2i_ASN1_ENUMERATED((ASN1_ENUMERATED **)0x0,&local_98,lVar12 + local_90);
        if (a_00 == (ASN1_ENUMERATED *)0x0) {
          iVar6 = BIO_write(param_1,"BAD ENUMERATED",0xe);
          goto joined_r0x002c5220;
        }
        iVar6 = BIO_write(param_1,":",1);
        if ((0 < iVar6) &&
           ((a_00->type != 0x10a || (iVar6 = BIO_write(param_1,&DAT_002e8df8,1), 0 < iVar6)))) {
          iVar6 = a_00->length;
          lVar12 = 0;
          if (0 < iVar6) {
            do {
              iVar6 = BIO_printf(param_1,"%02X",(ulong)a_00->data[lVar12]);
              iVar7 = (int)lVar12;
              if (iVar6 < 1) goto LAB_002c4a40;
              iVar6 = a_00->length;
              lVar12 = lVar12 + 1;
            } while (iVar7 + 1 < iVar6);
          }
          goto LAB_002c5098;
        }
      }
      else {
        if (param_7 == 0 || local_90 < 1) goto LAB_002c4b48;
        iVar6 = BIO_write(param_1,"\n",1);
        if (0 < iVar6) {
          if ((param_7 == -1) || (iVar6 = param_7, local_90 < param_7)) {
            iVar6 = (int)local_90;
          }
          iVar6 = BIO_dump_indent(param_1,(char *)local_a0,iVar6,6);
          if (0 < iVar6) goto LAB_002c4b64;
        }
      }
      goto LAB_002c4a40;
    }
    local_98 = pbVar13;
    a_00 = d2i_ASN1_INTEGER((ASN1_INTEGER **)0x0,&local_98,lVar12 + local_90);
    if (a_00 == (ASN1_INTEGER *)0x0) {
      iVar6 = BIO_write(param_1,"BAD INTEGER",0xb);
joined_r0x002c5220:
      if (iVar6 < 1) goto LAB_002c4a40;
    }
    else {
      iVar6 = BIO_write(param_1,":",1);
      if ((iVar6 < 1) ||
         ((a_00->type == 0x102 && (iVar6 = BIO_write(param_1,&DAT_002e8df8,1), iVar6 < 1))))
      goto LAB_002c4a40;
      iVar6 = a_00->length;
      lVar12 = 0;
      if (0 < iVar6) {
        do {
          iVar6 = BIO_printf(param_1,"%02X",(ulong)a_00->data[lVar12]);
          iVar7 = (int)lVar12;
          if (iVar6 < 1) goto LAB_002c4a40;
          iVar6 = a_00->length;
          lVar12 = lVar12 + 1;
        } while (iVar7 + 1 < iVar6);
      }
LAB_002c5098:
      if (iVar6 == 0) {
        iVar6 = BIO_write(param_1,&DAT_002ee600,2);
        goto joined_r0x002c5220;
      }
    }
    ASN1_STRING_free(a_00);
    goto LAB_002c4b48;
  }
  local_98 = pbVar13;
  a = d2i_ASN1_OCTET_STRING((ASN1_OCTET_STRING **)0x0,&local_98,lVar12 + local_90);
  if (a == (ASN1_OCTET_STRING *)0x0) goto LAB_002c4b48;
  if (a->length < 1) goto LAB_002c51dc;
  local_98 = a->data;
  pbVar10 = local_98;
  do {
    bVar2 = *pbVar10;
    pbVar10 = pbVar10 + 1;
    if (bVar2 < 0x20 && bVar2 != 10) {
      if ((bVar2 & 0xfb) != 9) goto LAB_002c4fac;
    }
    else if (0x7e < bVar2) {
LAB_002c4fac:
      if (param_7 == 0) {
        iVar6 = BIO_write(param_1,"[HEX DUMP]:",0xb);
        if (iVar6 < 1) goto LAB_002c527c;
        if (a->length < 1) goto LAB_002c51dc;
        lVar12 = 0;
        goto LAB_002c51ac;
      }
      iVar6 = BIO_write(param_1,"\n",1);
      if (iVar6 < 1) goto LAB_002c527c;
      iVar6 = a->length;
      if ((param_7 != -1) && (param_7 < iVar6)) {
        iVar6 = param_7;
      }
      iVar6 = BIO_dump_indent(param_1,(char *)local_98,iVar6,6);
      if (iVar6 < 1) goto LAB_002c527c;
      ASN1_STRING_free(a);
      goto LAB_002c4b64;
    }
  } while (local_98 + (ulong)(a->length - 1) + 1 != pbVar10);
  iVar6 = BIO_write(param_1,":",1);
  if ((iVar6 < 1) || (iVar6 = BIO_write(param_1,local_98,a->length), iVar6 < 1)) {
LAB_002c527c:
    if (local_88 != (ASN1_OBJECT *)0x0) {
      ASN1_OBJECT_free(local_88);
    }
    local_110 = 0;
    ASN1_STRING_free(a);
    goto LAB_002c4a64;
  }
  goto LAB_002c51dc;
  while (lVar12 = lVar12 + 1, iVar7 + 1 < a->length) {
LAB_002c51ac:
    iVar6 = BIO_printf(param_1,"%02X",(ulong)local_98[lVar12]);
    iVar7 = (int)lVar12;
    if (iVar6 < 1) goto LAB_002c527c;
  }
LAB_002c51dc:
  ASN1_STRING_free(a);
LAB_002c4b48:
  iVar6 = BIO_write(param_1,"\n",1);
  if (iVar6 < 1) goto LAB_002c4a40;
LAB_002c4b64:
  local_a0 = local_a0 + local_90;
  if ((local_a8 == 0) && (local_a4 == 0)) {
    local_110 = 2;
    goto LAB_002c4a40;
  }
LAB_002c4b84:
  param_3 = param_3 - local_90;
  if (pbVar1 <= local_a0 || local_a0 <= pbVar13) goto LAB_002c4e80;
  goto LAB_002c4980;
LAB_002c4e80:
  local_110 = 1;
LAB_002c4a40:
  if (local_88 != (ASN1_OBJECT *)0x0) {
    ASN1_OBJECT_free(local_88);
  }
LAB_002c4a64:
  *param_2 = (long)local_a0;
  return local_110;
}

