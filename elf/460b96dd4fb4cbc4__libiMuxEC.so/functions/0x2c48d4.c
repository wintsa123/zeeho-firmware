// 功能：功能未能确认；可见对 BIO_puts、ASN1_get_object 的调用。
// rea decompile_all
// name: FUN_002c48d4
// address: 0x2c48d4
// body: available
// range: 0x2c48d4-0x2c48d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002c48d4(BIO *param_1,long *param_2,long param_3,int param_4,uint param_5,int param_6,
                 int param_7)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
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
  uint uStack_110;
  int iStack_a8;
  uint uStack_a4;
  byte *pbStack_a0;
  byte *pbStack_98;
  long lStack_90;
  ASN1_OBJECT *pAStack_88;
  char acStack_80 [128];
  
  pAStack_88 = (ASN1_OBJECT *)0x0;
  if (param_5 == 0x81) {
    BIO_puts(param_1,"BAD RECURSION DEPTH\n");
    return 0;
  }
  pbStack_a0 = (byte *)*param_2;
  pbVar1 = pbStack_a0 + param_3;
  if (pbVar1 <= pbStack_a0) {
    uStack_110 = 1;
    goto LAB_002c4a64;
  }
LAB_002c4980:
  pbVar13 = pbStack_a0;
  uVar6 = ASN1_get_object(&pbStack_a0,&lStack_90,&iStack_a8,(int *)&uStack_a4,param_3);
  uStack_110 = uVar6 & 0x80;
  if ((uVar6 >> 7 & 1) != 0) {
    uStack_110 = 0;
    BIO_write(param_1,"Error in encoding\n",0x12);
    goto LAB_002c4a40;
  }
  lVar12 = (long)((int)pbStack_a0 - (int)pbVar13);
  param_3 = param_3 - lVar12;
  iVar7 = BIO_printf(param_1,"%5ld:",pbVar13 + ((long)param_4 - *param_2));
  if (iVar7 < 1) goto LAB_002c4a40;
  uVar2 = param_5;
  if (uVar6 == 0x21) {
    iVar7 = BIO_printf(param_1,"d=%-2d hl=%ld l=inf  ",(ulong)param_5,lVar12);
    if (iVar7 < 1) goto LAB_002c4a40;
    pcVar11 = "cons: ";
    if (param_6 == 0) {
      uVar14 = 0x20;
      uVar2 = 0;
    }
    else {
      uVar14 = 0x20;
    }
  }
  else {
    iVar7 = BIO_printf(param_1,"d=%-2d hl=%ld l=%4ld ",(ulong)param_5,lVar12,lStack_90);
    if (iVar7 < 1) goto LAB_002c4a40;
    if (param_6 == 0) {
      uVar2 = 0;
    }
    uVar14 = uVar6 & 0x20;
    pcVar11 = "prim: ";
    if (uVar14 != 0) {
      pcVar11 = "cons: ";
    }
  }
  uVar4 = uStack_a4;
  iVar7 = iStack_a8;
  iVar8 = BIO_write(param_1,pcVar11,6);
  if (iVar8 < 6) goto LAB_002c4a40;
  BIO_indent(param_1,uVar2,0x80);
  pcVar11 = "priv [ %d ] ";
  if ((uVar4 & 0xc0) == 0xc0) {
LAB_002c4acc:
    BIO_snprintf(acStack_80,0x80,pcVar11);
    pcVar11 = acStack_80;
  }
  else {
    if ((uVar4 >> 7 & 1) != 0) {
      pcVar11 = "cont [ %d ]";
      goto LAB_002c4acc;
    }
    pcVar11 = "appl [ %d ]";
    if ((uVar4 >> 6 & 1) != 0) goto LAB_002c4acc;
    if (0x1e < iVar7) {
      pcVar11 = "<ASN1 %d>";
      goto LAB_002c4acc;
    }
    pcVar11 = ASN1_tag2str(iVar7);
  }
  iVar7 = BIO_printf(param_1,"%-18s",pcVar11);
  if (iVar7 < 1) goto LAB_002c4a40;
  if (uVar14 != 0) {
    pbVar10 = pbStack_a0 + lStack_90;
    iVar7 = BIO_write(param_1,"\n",1);
    pbVar5 = pbStack_a0;
    if (0 < iVar7) {
      if (lStack_90 <= param_3) {
        if (uVar6 == 0x21 && lStack_90 == 0) {
          do {
            iVar7 = FUN_002c48d8(param_1,&pbStack_a0,(long)pbVar1 - (long)pbStack_a0,
                                 param_4 + ((int)pbStack_a0 - (int)*param_2),param_5 + 1,param_6,
                                 param_7);
            if (iVar7 == 0) goto LAB_002c4a40;
          } while ((iVar7 != 2) && (pbStack_a0 < pbVar1));
          lStack_90 = (long)pbStack_a0 - (long)pbVar5;
        }
        else if (pbStack_a0 < pbVar10) {
          lVar12 = lStack_90;
          do {
            pbVar5 = pbStack_a0;
            iVar7 = FUN_002c48d8(param_1,&pbStack_a0,lVar12,
                                 param_4 + ((int)pbStack_a0 - (int)*param_2),param_5 + 1,param_6,
                                 param_7);
            if (iVar7 == 0) goto LAB_002c4a40;
            lVar12 = lVar12 - ((long)pbStack_a0 - (long)pbVar5);
          } while (pbStack_a0 < pbVar10);
        }
        goto LAB_002c4b84;
      }
      BIO_printf(param_1,"length is greater than %ld\n",param_3);
    }
    goto LAB_002c4a40;
  }
  if (uStack_a4 != 0) {
    pbStack_a0 = pbStack_a0 + lStack_90;
    iVar7 = BIO_write(param_1,"\n",1);
    if (0 < iVar7) goto LAB_002c4b84;
    goto LAB_002c4a40;
  }
  if ((iStack_a8 == 0x1a || iStack_a8 == 0xc) || (iStack_a8 - 0x12U & 0xfffffffb) < 3) {
    iVar7 = BIO_write(param_1,":",1);
    if ((0 < iVar7) &&
       ((lStack_90 < 1 ||
        (iVar7 = BIO_write(param_1,pbStack_a0,(int)lStack_90), iVar7 == (int)lStack_90))))
    goto LAB_002c4b48;
    goto LAB_002c4a40;
  }
  if (iStack_a8 == 6) {
    pbStack_98 = pbVar13;
    pAVar9 = d2i_ASN1_OBJECT(&pAStack_88,&pbStack_98,lVar12 + lStack_90);
    if (pAVar9 == (ASN1_OBJECT *)0x0) {
      iVar7 = BIO_write(param_1,":BAD OBJECT",0xb);
      if (0 < iVar7) goto LAB_002c4b48;
      goto LAB_002c4a40;
    }
    iVar7 = BIO_write(param_1,":",1);
    if (iVar7 < 1) goto LAB_002c4a40;
    i2a_ASN1_OBJECT(param_1,pAStack_88);
    goto LAB_002c4b48;
  }
  if (iStack_a8 == 1) {
    pbStack_98 = pbVar13;
    uVar6 = d2i_ASN1_BOOLEAN((int *)0x0,&pbStack_98,lVar12 + lStack_90);
    if ((-1 < (int)uVar6) || (iVar7 = BIO_write(param_1,"Bad boolean\n",0xc), 0 < iVar7)) {
      BIO_printf(param_1,":%d",(ulong)uVar6);
      goto LAB_002c4b48;
    }
    goto LAB_002c4a40;
  }
  if (iStack_a8 == 0x1e) goto LAB_002c4b48;
  if (iStack_a8 != 4) {
    if (iStack_a8 != 2) {
      if (iStack_a8 == 10) {
        pbStack_98 = pbVar13;
        a_00 = d2i_ASN1_ENUMERATED((ASN1_ENUMERATED **)0x0,&pbStack_98,lVar12 + lStack_90);
        if (a_00 == (ASN1_ENUMERATED *)0x0) {
          iVar7 = BIO_write(param_1,"BAD ENUMERATED",0xe);
          goto joined_r0x002c5220;
        }
        iVar7 = BIO_write(param_1,":",1);
        if ((0 < iVar7) &&
           ((a_00->type != 0x10a || (iVar7 = BIO_write(param_1,&DAT_002e8df8,1), 0 < iVar7)))) {
          iVar7 = a_00->length;
          lVar12 = 0;
          if (0 < iVar7) {
            do {
              iVar7 = BIO_printf(param_1,"%02X",(ulong)a_00->data[lVar12]);
              iVar8 = (int)lVar12;
              if (iVar7 < 1) goto LAB_002c4a40;
              iVar7 = a_00->length;
              lVar12 = lVar12 + 1;
            } while (iVar8 + 1 < iVar7);
          }
          goto LAB_002c5098;
        }
      }
      else {
        if (param_7 == 0 || lStack_90 < 1) goto LAB_002c4b48;
        iVar7 = BIO_write(param_1,"\n",1);
        if (0 < iVar7) {
          if ((param_7 == -1) || (iVar7 = param_7, lStack_90 < param_7)) {
            iVar7 = (int)lStack_90;
          }
          iVar7 = BIO_dump_indent(param_1,(char *)pbStack_a0,iVar7,6);
          if (0 < iVar7) goto LAB_002c4b64;
        }
      }
      goto LAB_002c4a40;
    }
    pbStack_98 = pbVar13;
    a_00 = d2i_ASN1_INTEGER((ASN1_INTEGER **)0x0,&pbStack_98,lVar12 + lStack_90);
    if (a_00 == (ASN1_INTEGER *)0x0) {
      iVar7 = BIO_write(param_1,"BAD INTEGER",0xb);
joined_r0x002c5220:
      if (iVar7 < 1) goto LAB_002c4a40;
    }
    else {
      iVar7 = BIO_write(param_1,":",1);
      if ((iVar7 < 1) ||
         ((a_00->type == 0x102 && (iVar7 = BIO_write(param_1,&DAT_002e8df8,1), iVar7 < 1))))
      goto LAB_002c4a40;
      iVar7 = a_00->length;
      lVar12 = 0;
      if (0 < iVar7) {
        do {
          iVar7 = BIO_printf(param_1,"%02X",(ulong)a_00->data[lVar12]);
          iVar8 = (int)lVar12;
          if (iVar7 < 1) goto LAB_002c4a40;
          iVar7 = a_00->length;
          lVar12 = lVar12 + 1;
        } while (iVar8 + 1 < iVar7);
      }
LAB_002c5098:
      if (iVar7 == 0) {
        iVar7 = BIO_write(param_1,&DAT_002ee600,2);
        goto joined_r0x002c5220;
      }
    }
    ASN1_STRING_free(a_00);
    goto LAB_002c4b48;
  }
  pbStack_98 = pbVar13;
  a = d2i_ASN1_OCTET_STRING((ASN1_OCTET_STRING **)0x0,&pbStack_98,lVar12 + lStack_90);
  if (a == (ASN1_OCTET_STRING *)0x0) goto LAB_002c4b48;
  if (a->length < 1) goto LAB_002c51dc;
  pbStack_98 = a->data;
  pbVar10 = pbStack_98;
  do {
    bVar3 = *pbVar10;
    pbVar10 = pbVar10 + 1;
    if (bVar3 < 0x20 && bVar3 != 10) {
      if ((bVar3 & 0xfb) != 9) goto LAB_002c4fac;
    }
    else if (0x7e < bVar3) {
LAB_002c4fac:
      if (param_7 == 0) {
        iVar7 = BIO_write(param_1,"[HEX DUMP]:",0xb);
        if (iVar7 < 1) goto LAB_002c527c;
        if (a->length < 1) goto LAB_002c51dc;
        lVar12 = 0;
        goto LAB_002c51ac;
      }
      iVar7 = BIO_write(param_1,"\n",1);
      if (iVar7 < 1) goto LAB_002c527c;
      iVar7 = a->length;
      if ((param_7 != -1) && (param_7 < iVar7)) {
        iVar7 = param_7;
      }
      iVar7 = BIO_dump_indent(param_1,(char *)pbStack_98,iVar7,6);
      if (iVar7 < 1) goto LAB_002c527c;
      ASN1_STRING_free(a);
      goto LAB_002c4b64;
    }
  } while (pbStack_98 + (ulong)(a->length - 1) + 1 != pbVar10);
  iVar7 = BIO_write(param_1,":",1);
  if ((iVar7 < 1) || (iVar7 = BIO_write(param_1,pbStack_98,a->length), iVar7 < 1)) {
LAB_002c527c:
    if (pAStack_88 != (ASN1_OBJECT *)0x0) {
      ASN1_OBJECT_free(pAStack_88);
    }
    uStack_110 = 0;
    ASN1_STRING_free(a);
    goto LAB_002c4a64;
  }
  goto LAB_002c51dc;
  while (lVar12 = lVar12 + 1, iVar8 + 1 < a->length) {
LAB_002c51ac:
    iVar7 = BIO_printf(param_1,"%02X",(ulong)pbStack_98[lVar12]);
    iVar8 = (int)lVar12;
    if (iVar7 < 1) goto LAB_002c527c;
  }
LAB_002c51dc:
  ASN1_STRING_free(a);
LAB_002c4b48:
  iVar7 = BIO_write(param_1,"\n",1);
  if (iVar7 < 1) goto LAB_002c4a40;
LAB_002c4b64:
  pbStack_a0 = pbStack_a0 + lStack_90;
  if ((iStack_a8 == 0) && (uStack_a4 == 0)) {
    uStack_110 = 2;
    goto LAB_002c4a40;
  }
LAB_002c4b84:
  param_3 = param_3 - lStack_90;
  if (pbVar1 <= pbStack_a0 || pbStack_a0 <= pbVar13) goto LAB_002c4e80;
  goto LAB_002c4980;
LAB_002c4e80:
  uStack_110 = 1;
LAB_002c4a40:
  if (pAStack_88 != (ASN1_OBJECT *)0x0) {
    ASN1_OBJECT_free(pAStack_88);
  }
LAB_002c4a64:
  *param_2 = (long)pbStack_a0;
  return uStack_110;
}

