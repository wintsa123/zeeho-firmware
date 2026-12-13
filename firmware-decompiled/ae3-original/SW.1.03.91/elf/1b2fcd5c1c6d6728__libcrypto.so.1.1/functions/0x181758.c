// 功能：功能未能确认；可见对 CONF_parse_list、ASN1_TYPE_new 的调用。
// rea decompile_all
// name: FUN_00181758
// address: 0x181758
// body: available
// range: 0x181758-0x181ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_TYPE * FUN_00181758(char *param_1,X509V3_CTX *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  ASN1_SEQUENCE_ANY *a;
  ASN1_STRING *pAVar5;
  long lVar6;
  ASN1_INTEGER *pAVar7;
  ASN1_OBJECT *pAVar8;
  ASN1_TIME *t;
  ulong mask;
  uchar *puVar9;
  ASN1_TYPE *pAVar10;
  stack_st_CONF_VALUE *section;
  bool bVar11;
  int *piVar12;
  int iVar13;
  uchar *puVar14;
  int iStack_240;
  int iStack_23c;
  uchar *local_238;
  uchar *local_230;
  long local_228;
  uchar *local_220;
  CONF_VALUE local_218;
  int local_200 [4];
  uchar *local_1f0;
  int local_1e8 [120];
  int local_8;
  
  local_238 = (uchar *)0x0;
  local_228 = 0;
  local_200[0] = -1;
  local_200[1] = -1;
  local_200[3] = 1;
  local_8 = 0;
  iVar1 = CONF_parse_list(param_1,0x2c,1,FUN_001820d0,local_200);
  iVar3 = local_200[3];
  if (iVar1 != 0) {
    uVar2 = 0xc2;
    goto LAB_001817c0;
  }
  if (1 < local_200[2] - 0x10U) {
    pAVar10 = ASN1_TYPE_new();
    if (pAVar10 == (ASN1_TYPE *)0x0) {
      ERR_put_error(0xd,0xb3,0x41,"crypto/asn1/asn1_gen.c",0x24b);
      return (ASN1_TYPE *)0x0;
    }
    if (local_1f0 == (uchar *)0x0) {
      switch(local_200[2] + -1) {
      case 0:
        puVar14 = "";
        goto switchD_00181998_caseD_0;
      case 1:
      case 9:
        puVar14 = "";
        goto switchD_00181998_caseD_1;
      case 2:
      case 3:
        puVar14 = "";
        goto switchD_00181998_caseD_2;
      case 4:
        goto switchD_00181ed4_caseD_4;
      case 5:
        puVar14 = "";
        goto switchD_00181998_caseD_5;
      default:
        local_1f0 = "";
        goto switchD_00181998_caseD_6;
      case 0xb:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x15:
      case 0x19:
      case 0x1a:
      case 0x1b:
      case 0x1d:
        puVar14 = "";
        goto switchD_00181998_caseD_b;
      case 0x16:
      case 0x17:
        puVar14 = "";
        goto switchD_00181998_caseD_16;
      }
    }
    puVar14 = local_1f0;
    switch(local_200[2] + -1) {
    case 0:
switchD_00181998_caseD_0:
      if (iVar3 == 1) {
        local_218.section = (char *)0x0;
        local_218.name = (char *)0x0;
        local_218.value = (char *)puVar14;
        iVar3 = X509V3_get_value_bool(&local_218,&(pAVar10->value).boolean);
        if (iVar3 != 0) goto switchD_00181ed4_caseD_4;
        iVar1 = 0x264;
        iVar3 = 0xb0;
        goto LAB_00181a18;
      }
      iVar1 = 0x25d;
      iVar3 = 0xbe;
      break;
    case 1:
    case 9:
switchD_00181998_caseD_1:
      if (iVar3 == 1) {
        pAVar7 = s2i_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,(char *)puVar14);
        (pAVar10->value).integer = pAVar7;
        if (pAVar7 != (ASN1_INTEGER *)0x0) goto switchD_00181ed4_caseD_4;
        iVar1 = 0x271;
        iVar3 = 0xb4;
        goto LAB_00181a18;
      }
      iVar1 = 0x26c;
      iVar3 = 0xb9;
      break;
    case 2:
    case 3:
switchD_00181998_caseD_2:
      pAVar5 = ASN1_STRING_new();
      (pAVar10->value).asn1_string = pAVar5;
      if (pAVar5 != (ASN1_STRING *)0x0) {
        if (iVar3 == 3) {
          puVar9 = (uchar *)OPENSSL_hexstr2buf(puVar14,&local_220);
          if (puVar9 == (uchar *)0x0) {
            iVar1 = 0x2ba;
            iVar3 = 0xb2;
            goto LAB_00181a18;
          }
          pAVar5 = (pAVar10->value).asn1_string;
          bVar11 = true;
          pAVar5->data = puVar9;
          pAVar5->length = (int)local_220;
          pAVar5->type = local_200[2];
        }
        else if (iVar3 == 1) {
          ASN1_STRING_set(pAVar5,puVar14,-1);
          bVar11 = true;
        }
        else {
          if (local_200[2] != 3 || iVar3 != 4) {
            iVar1 = 0x2cc;
            iVar3 = 0xaf;
            break;
          }
          bVar11 = false;
          iVar3 = CONF_parse_list((char *)puVar14,0x2c,1,FUN_00182410,pAVar5);
          if (iVar3 == 0) {
            iVar1 = 0x2c6;
            iVar3 = 0xbc;
            goto LAB_00181a18;
          }
        }
        if (local_200[2] != 3) {
          bVar11 = false;
        }
        if (bVar11) {
          ((pAVar10->value).asn1_string)->flags =
               ((pAVar10->value).asn1_string)->flags & 0xfffffffffffffff0U | 8;
        }
        goto switchD_00181ed4_caseD_4;
      }
      iVar1 = 0x2b4;
      iVar3 = 0x41;
      break;
    case 4:
      if (*local_1f0 == '\0') goto switchD_00181ed4_caseD_4;
      iVar1 = 0x256;
      iVar3 = 0xb6;
      break;
    case 5:
switchD_00181998_caseD_5:
      if (iVar3 == 1) {
        pAVar8 = OBJ_txt2obj((char *)puVar14,0);
        (pAVar10->value).object = pAVar8;
        if (pAVar8 != (ASN1_OBJECT *)0x0) goto switchD_00181ed4_caseD_4;
        iVar1 = 0x27c;
        iVar3 = 0xb7;
        goto LAB_00181a18;
      }
      iVar1 = 0x278;
      iVar3 = 0xbf;
      break;
    default:
switchD_00181998_caseD_6:
      iVar1 = 0x2d9;
      iVar3 = 0xc4;
      puVar14 = local_1f0;
LAB_00181a18:
      ERR_put_error(0xd,0xb3,iVar3,"crypto/asn1/asn1_gen.c",iVar1);
      ERR_add_error_data(2,"string=",puVar14);
      goto LAB_001819c0;
    case 0xb:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x15:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1d:
switchD_00181998_caseD_b:
      if (iVar3 == 1) {
        iVar1 = 0x1001;
      }
      else {
        iVar1 = 0x1000;
        if (iVar3 != 2) {
          iVar1 = 0x2a5;
          iVar3 = 0xb1;
          break;
        }
      }
      mask = ASN1_tag2bit(local_200[2]);
      iVar3 = ASN1_mbstring_copy(&(pAVar10->value).asn1_string,puVar14,-1,iVar1,mask);
      if (iVar3 < 1) {
        iVar1 = 0x2ab;
        goto LAB_00181b08;
      }
switchD_00181ed4_caseD_4:
      pAVar10->type = local_200[2];
      goto LAB_00181c4c;
    case 0x16:
    case 0x17:
switchD_00181998_caseD_16:
      if (iVar3 == 1) {
        pAVar5 = ASN1_STRING_new();
        (pAVar10->value).asn1_string = pAVar5;
        if (pAVar5 == (ASN1_STRING *)0x0) {
          iVar1 = 0x288;
        }
        else {
          iVar3 = ASN1_STRING_set(pAVar5,puVar14,-1);
          if (iVar3 != 0) {
            t = (pAVar10->value).asn1_string;
            t->type = local_200[2];
            iVar3 = ASN1_TIME_check(t);
            if (iVar3 != 0) goto switchD_00181ed4_caseD_4;
            iVar1 = 0x291;
            iVar3 = 0xb8;
            goto LAB_00181a18;
          }
          iVar1 = 0x28c;
        }
LAB_00181b08:
        iVar3 = 0x41;
        goto LAB_00181a18;
      }
      iVar1 = 0x284;
      iVar3 = 0xc1;
    }
    ERR_put_error(0xd,0xb3,iVar3,"crypto/asn1/asn1_gen.c",iVar1);
LAB_001819c0:
    ASN1_TYPE_free(pAVar10);
    return (ASN1_TYPE *)0x0;
  }
  if (param_2 == (X509V3_CTX *)0x0) {
    uVar2 = 0xc0;
LAB_001817c0:
    *param_4 = uVar2;
    return (ASN1_TYPE *)0x0;
  }
  if (0x31 < param_3) {
    uVar2 = 0xb5;
    goto LAB_001817c0;
  }
  local_218.section = (char *)0x0;
  a = (ASN1_SEQUENCE_ANY *)OPENSSL_sk_new_null();
  if (a == (ASN1_SEQUENCE_ANY *)0x0) {
LAB_00181810:
    section = (stack_st_CONF_VALUE *)0x0;
LAB_00181814:
    pAVar10 = (ASN1_TYPE *)0x0;
  }
  else {
    if (local_1f0 == (uchar *)0x0) {
      section = (stack_st_CONF_VALUE *)0x0;
    }
    else {
      section = X509V3_get_section(param_2,(char *)local_1f0);
      if (section == (stack_st_CONF_VALUE *)0x0) goto LAB_00181810;
      for (iVar3 = 0; iVar1 = OPENSSL_sk_num(section), iVar3 < iVar1; iVar3 = iVar3 + 1) {
        lVar6 = OPENSSL_sk_value(section,iVar3);
        lVar6 = FUN_00181758(*(undefined8 *)(lVar6 + 0x10),param_2,param_3 + 1,param_4);
        pAVar10 = (ASN1_TYPE *)0x0;
        if (lVar6 == 0) goto LAB_00181898;
        iVar1 = OPENSSL_sk_push(a,lVar6);
        if (iVar1 == 0) goto LAB_00181814;
      }
    }
    if (local_200[2] == 0x11) {
      iVar3 = i2d_ASN1_SET_ANY(a,(uchar **)&local_218);
    }
    else {
      iVar3 = i2d_ASN1_SEQUENCE_ANY(a,(uchar **)&local_218);
    }
    if (iVar3 < 0) goto LAB_00181814;
    pAVar10 = ASN1_TYPE_new();
    if (pAVar10 != (ASN1_TYPE *)0x0) {
      pAVar5 = ASN1_STRING_type_new(local_200[2]);
      (pAVar10->value).asn1_string = pAVar5;
      if (pAVar5 != (ASN1_STRING *)0x0) {
        pAVar10->type = local_200[2];
        pAVar5->length = iVar3;
        pAVar5->data = (uchar *)local_218.section;
        local_218.section = (char *)0x0;
      }
    }
  }
LAB_00181898:
  CRYPTO_free(local_218.section);
  OPENSSL_sk_pop_free(a,ASN1_TYPE_free);
  X509V3_section_free(param_2,section);
  if (pAVar10 == (ASN1_TYPE *)0x0) {
    return (ASN1_TYPE *)0x0;
  }
LAB_00181c4c:
  if ((local_200[0] == -1) && (local_8 == 0)) {
    return pAVar10;
  }
  iVar3 = i2d_ASN1_TYPE(pAVar10,&local_238);
  ASN1_TYPE_free(pAVar10);
  local_230 = local_238;
  if (local_200[0] == -1) {
    uVar4 = 0;
    iVar1 = iVar3;
LAB_00181d98:
    piVar12 = local_200 + (long)local_8 * 6;
    for (iVar13 = 0; iVar13 < local_8; iVar13 = iVar13 + 1) {
      *(long *)(piVar12 + 4) = (long)(iVar1 + piVar12[3]);
      iVar1 = ASN1_object_size(0,iVar1 + piVar12[3],*piVar12);
      piVar12 = piVar12 + -6;
    }
    puVar14 = CRYPTO_malloc(iVar1,"crypto/asn1/asn1_gen.c",0xc3);
    if (puVar14 != (uchar *)0x0) {
      piVar12 = local_1e8;
      local_220 = puVar14;
      for (iVar13 = 0; iVar13 < local_8; iVar13 = iVar13 + 1) {
        ASN1_put_object(&local_220,piVar12[2],piVar12[4],*piVar12,piVar12[1]);
        if (piVar12[3] != 0) {
          *local_220 = '\0';
          local_220 = local_220 + 1;
        }
        piVar12 = piVar12 + 6;
      }
      if (local_200[0] != -1) {
        if ((local_200[1] == 0) && (local_200[0] - 0x10U < 2)) {
          uVar4 = 0x20;
        }
        ASN1_put_object(&local_220,uVar4,(int)local_228,local_200[0],local_200[1]);
      }
      memcpy(local_220,local_230,(long)iVar3);
      local_218.section = (char *)puVar14;
      pAVar10 = d2i_ASN1_TYPE((ASN1_TYPE **)0x0,(uchar **)&local_218,(long)iVar1);
      goto LAB_00181cb0;
    }
  }
  else {
    uVar4 = ASN1_get_object(&local_230,&local_228,&iStack_240,&iStack_23c,(long)iVar3);
    if ((uVar4 >> 7 & 1) == 0) {
      iVar3 = iVar3 - ((int)local_230 - (int)local_238);
      if ((uVar4 & 1) == 0) {
        uVar4 = uVar4 & 0x20;
      }
      else {
        uVar4 = 2;
        local_228 = 0;
      }
      iVar1 = ASN1_object_size(0,(int)local_228,local_200[0]);
      goto LAB_00181d98;
    }
  }
  puVar14 = (uchar *)0x0;
  pAVar10 = (ASN1_TYPE *)0x0;
LAB_00181cb0:
  CRYPTO_free(local_238);
  CRYPTO_free(puVar14);
  return pAVar10;
}

