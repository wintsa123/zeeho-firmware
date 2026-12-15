// 功能：功能未能确认；可见对 CONF_parse_list、ASN1_TYPE_new 的调用。
// rea decompile_all
// name: FUN_002c3638
// address: 0x2c3638
// body: available
// range: 0x2c3638-0x2c404f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_TYPE * FUN_002c3638(char *param_1,X509V3_CTX *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  _STACK *st;
  _STACK *section;
  void *pvVar5;
  ASN1_TYPE *pAVar6;
  ASN1_STRING *pAVar7;
  uchar *puVar8;
  ASN1_INTEGER *pAVar9;
  ulong mask;
  ASN1_OBJECT *pAVar10;
  uint constructed;
  ASN1_TIME *t;
  int *piVar11;
  int iVar12;
  uchar *puVar13;
  int iStack_248;
  int iStack_244;
  uchar *local_240;
  uchar *local_238;
  uchar *local_230;
  uchar *local_228;
  CONF_VALUE local_220;
  undefined8 local_200;
  int local_1f8;
  int local_1f4;
  uchar *local_1f0;
  int local_1e8 [120];
  int local_8;
  
  local_240 = (uchar *)0x0;
  local_200 = 0xffffffffffffffff;
  local_1f4 = 1;
  local_8 = 0;
  iVar1 = CONF_parse_list(param_1,0x2c,1,FUN_002c42a8,&local_200);
  iVar3 = local_1f4;
  if (iVar1 != 0) {
    *param_4 = 0xc2;
    return (ASN1_TYPE *)0x0;
  }
  if (1 < local_1f8 - 0x10U) {
    pAVar6 = ASN1_TYPE_new();
    if (pAVar6 == (ASN1_TYPE *)0x0) {
      ERR_put_error(0xd,0xb3,0x41,"asn1_gen.c",0x289);
      return (ASN1_TYPE *)0x0;
    }
    if (local_1f0 == (uchar *)0x0) {
      if (local_1f8 != 0xc) {
        if (local_1f8 < 0xd) {
          if (local_1f8 < 5) {
            if (2 < local_1f8) {
              puVar13 = "";
              goto LAB_002c3d0c;
            }
            puVar13 = "";
            if (local_1f8 == 1) goto LAB_002c39b8;
            if (local_1f8 == 2) goto LAB_002c3b40;
          }
          else {
            if (local_1f8 == 6) {
              puVar13 = "";
              goto LAB_002c3d7c;
            }
            if (local_1f8 < 6) goto LAB_002c3d98;
            if (local_1f8 == 10) {
LAB_002c3b40:
              puVar13 = "";
              goto LAB_002c3b48;
            }
          }
LAB_002c3db4:
          puVar13 = "";
          goto LAB_002c3dbc;
        }
        if (local_1f8 < 0x19) {
          if (0x16 < local_1f8) {
            puVar13 = "";
            goto LAB_002c3c44;
          }
          if ((local_1f8 < 0x12) || ((0x14 < local_1f8 && (local_1f8 != 0x16)))) goto LAB_002c3db4;
        }
        else if ((local_1f8 < 0x1a) || ((0x1c < local_1f8 && (local_1f8 != 0x1e))))
        goto LAB_002c3db4;
      }
      puVar13 = "";
LAB_002c3be0:
      if (iVar3 == 1) {
        iVar1 = 0x1001;
      }
      else {
        iVar1 = 0x1000;
        if (iVar3 != 2) {
          ERR_put_error(0xd,0xb3,0xb1,"asn1_gen.c",0x2e3);
          goto LAB_002c3cb4;
        }
      }
      mask = ASN1_tag2bit(local_1f8);
      iVar1 = ASN1_mbstring_copy(&(pAVar6->value).asn1_string,puVar13,-1,iVar1,mask);
      iVar3 = 0x2e9;
      if (0 < iVar1) {
LAB_002c3d98:
        pAVar6->type = local_1f8;
        goto LAB_002c37a0;
      }
LAB_002c3c24:
      ERR_put_error(0xd,0xb3,0x41,"asn1_gen.c",iVar3);
    }
    else {
      puVar13 = local_1f0;
      if (local_1f8 == 0xc) goto LAB_002c3be0;
      if (local_1f8 < 0xd) {
        if (local_1f8 < 5) {
          if (local_1f8 < 3) {
            if (local_1f8 != 1) {
              if (local_1f8 == 2) goto LAB_002c3b48;
              goto LAB_002c3dbc;
            }
LAB_002c39b8:
            if (iVar3 != 1) {
              ERR_put_error(0xd,0xb3,0xbe,"asn1_gen.c",0x29b);
              goto LAB_002c3cb4;
            }
            local_220.name = (char *)0x0;
            local_220.section = (char *)0x0;
            local_220.value = (char *)puVar13;
            iVar3 = X509V3_get_value_bool(&local_220,&(pAVar6->value).boolean);
            if (iVar3 == 0) {
              ERR_put_error(0xd,0xb3,0xb0,"asn1_gen.c",0x2a2);
              goto LAB_002c3ca0;
            }
            goto LAB_002c3d98;
          }
LAB_002c3d0c:
          pAVar7 = ASN1_STRING_new();
          (pAVar6->value).asn1_string = pAVar7;
          if (pAVar7 == (ASN1_STRING *)0x0) {
            ERR_put_error(0xd,0xb3,0x41,"asn1_gen.c",0x2f4);
            goto LAB_002c3cb4;
          }
          if (iVar3 == 3) {
            puVar8 = string_to_hex((char *)puVar13,(long *)&local_228);
            if (puVar8 != (uchar *)0x0) {
              pAVar7 = (pAVar6->value).asn1_string;
              pAVar7->length = (int)local_228;
              pAVar7->type = local_1f8;
              pAVar7->data = puVar8;
              goto LAB_002c3e1c;
            }
            ERR_put_error(0xd,0xb3,0xb2,"asn1_gen.c",0x2fb);
          }
          else {
            if (iVar3 == 1) {
              ASN1_STRING_set(pAVar7,puVar13,-1);
LAB_002c3e1c:
              if (local_1f8 == 3) {
                ((pAVar6->value).asn1_string)->flags =
                     ((pAVar6->value).asn1_string)->flags & 0xfffffffffffffff0U | 8;
                pAVar6->type = 3;
                goto LAB_002c37a0;
              }
              goto LAB_002c3d98;
            }
            if (iVar3 != 4 || local_1f8 != 3) {
              ERR_put_error(0xd,0xb3,0xaf,"asn1_gen.c",0x30f);
              goto LAB_002c3cb4;
            }
            iVar3 = CONF_parse_list((char *)puVar13,0x2c,1,FUN_002c41b0,pAVar7);
            if (iVar3 != 0) goto LAB_002c3d98;
            ERR_put_error(0xd,0xb3,0xbc,"asn1_gen.c",0x309);
          }
          goto LAB_002c3ca0;
        }
        if (local_1f8 == 6) {
LAB_002c3d7c:
          if (iVar3 != 1) {
            ERR_put_error(0xd,0xb3,0xbf,"asn1_gen.c",0x2b5);
            goto LAB_002c3cb4;
          }
          pAVar10 = OBJ_txt2obj((char *)puVar13,0);
          (pAVar6->value).object = pAVar10;
          if (pAVar10 == (ASN1_OBJECT *)0x0) {
            ERR_put_error(0xd,0xb3,0xb7,"asn1_gen.c",0x2b9);
            goto LAB_002c3ca0;
          }
        }
        else if (local_1f8 < 6) {
          if (*local_1f0 != '\0') {
            ERR_put_error(0xd,0xb3,0xb6,"asn1_gen.c",0x294);
            goto LAB_002c3cb4;
          }
        }
        else {
          if (local_1f8 != 10) goto LAB_002c3dbc;
LAB_002c3b48:
          if (iVar3 != 1) {
            ERR_put_error(0xd,0xb3,0xb9,"asn1_gen.c",0x2aa);
            goto LAB_002c3cb4;
          }
          pAVar9 = s2i_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,(char *)puVar13);
          (pAVar6->value).integer = pAVar9;
          if (pAVar9 == (ASN1_INTEGER *)0x0) {
            ERR_put_error(0xd,0xb3,0xb4,"asn1_gen.c",0x2ae);
            goto LAB_002c3ca0;
          }
        }
        goto LAB_002c3d98;
      }
      if (local_1f8 < 0x19) {
        if (local_1f8 < 0x17) {
          if ((0x11 < local_1f8) && ((local_1f8 < 0x15 || (local_1f8 == 0x16)))) goto LAB_002c3be0;
          goto LAB_002c3dbc;
        }
LAB_002c3c44:
        if (iVar3 != 1) {
          ERR_put_error(0xd,0xb3,0xc1,"asn1_gen.c",0x2c1);
          goto LAB_002c3cb4;
        }
        pAVar7 = ASN1_STRING_new();
        (pAVar6->value).asn1_string = pAVar7;
        iVar3 = 0x2c5;
        if (pAVar7 != (ASN1_STRING *)0x0) {
          iVar3 = ASN1_STRING_set(pAVar7,puVar13,-1);
          if (iVar3 != 0) {
            t = (pAVar6->value).asn1_string;
            t->type = local_1f8;
            iVar3 = ASN1_TIME_check(t);
            if (iVar3 == 0) {
              ERR_put_error(0xd,0xb3,0xb8,"asn1_gen.c",0x2ce);
              goto LAB_002c3ca0;
            }
            goto LAB_002c3d98;
          }
          iVar3 = 0x2c9;
        }
        goto LAB_002c3c24;
      }
      if ((0x19 < local_1f8) && ((local_1f8 < 0x1d || (local_1f8 == 0x1e)))) goto LAB_002c3be0;
LAB_002c3dbc:
      ERR_put_error(0xd,0xb3,0xc4,"asn1_gen.c",0x31c);
    }
LAB_002c3ca0:
    ERR_add_error_data(2,"string=",puVar13);
LAB_002c3cb4:
    ASN1_TYPE_free(pAVar6);
    return (ASN1_TYPE *)0x0;
  }
  uVar2 = 0xc0;
  if (param_2 == (X509V3_CTX *)0x0) {
LAB_002c3b90:
    *param_4 = uVar2;
    return (ASN1_TYPE *)0x0;
  }
  if (0x31 < param_3) {
    uVar2 = 0xb5;
    goto LAB_002c3b90;
  }
  local_220.section = (char *)0x0;
  st = sk_new_null();
  puVar13 = (uchar *)local_220.section;
  if (st == (_STACK *)0x0) goto joined_r0x002c3ef8;
  if (local_1f0 == (uchar *)0x0) {
    section = (_STACK *)0x0;
LAB_002c3740:
    if (local_1f8 == 0x11) {
      iVar3 = i2d_ASN1_SET_ANY((ASN1_SEQUENCE_ANY *)st,(uchar **)&local_220);
    }
    else {
      iVar3 = i2d_ASN1_SEQUENCE_ANY((ASN1_SEQUENCE_ANY *)st,(uchar **)&local_220);
    }
    if (iVar3 < 0) {
      pAVar6 = (ASN1_TYPE *)0x0;
LAB_002c3ae8:
      if ((uchar *)local_220.section != (uchar *)0x0) goto LAB_002c3af0;
      goto LAB_002c3af4;
    }
    pAVar6 = ASN1_TYPE_new();
    if (pAVar6 == (ASN1_TYPE *)0x0) goto LAB_002c3ae8;
    pAVar7 = ASN1_STRING_type_new(local_1f8);
    (pAVar6->value).asn1_string = pAVar7;
    if (pAVar7 == (ASN1_STRING *)0x0) goto LAB_002c3ae8;
    pAVar6->type = local_1f8;
    pAVar7->length = iVar3;
    pAVar7->data = (uchar *)local_220.section;
    local_220.section = (char *)0x0;
    sk_pop_free(st,ASN1_TYPE_free);
    if (section != (_STACK *)0x0) goto LAB_002c3a4c;
  }
  else {
    section = &X509V3_get_section(param_2,(char *)local_1f0)->stack;
    if (section == (_STACK *)0x0) {
      if ((uchar *)local_220.section == (uchar *)0x0) {
        sk_pop_free(st,ASN1_TYPE_free);
        return (ASN1_TYPE *)0x0;
      }
LAB_002c3d00:
      pAVar6 = (ASN1_TYPE *)0x0;
LAB_002c3af0:
      CRYPTO_free(local_220.section);
LAB_002c3af4:
      sk_pop_free(st,ASN1_TYPE_free);
      if (section != (_STACK *)0x0) goto LAB_002c3a4c;
    }
    else {
      iVar3 = 0;
      do {
        iVar1 = sk_num(section);
        if (iVar1 <= iVar3) goto LAB_002c3740;
        pvVar5 = sk_value(section,iVar3);
        pvVar5 = (void *)FUN_002c3638(*(undefined8 *)((long)pvVar5 + 0x10),param_2,param_3 + 1,
                                      param_4);
        if (pvVar5 == (void *)0x0) break;
        iVar1 = sk_push(st,pvVar5);
        iVar3 = iVar3 + 1;
      } while (iVar1 != 0);
      if ((uchar *)local_220.section != (uchar *)0x0) goto LAB_002c3d00;
      pAVar6 = (ASN1_TYPE *)0x0;
      sk_pop_free(st,ASN1_TYPE_free);
LAB_002c3a4c:
      X509V3_section_free(param_2,(stack_st_CONF_VALUE *)section);
    }
    if (pAVar6 == (ASN1_TYPE *)0x0) {
      return (ASN1_TYPE *)0x0;
    }
  }
LAB_002c37a0:
  if (((int)local_200 == -1) && (local_8 == 0)) {
    return pAVar6;
  }
  iVar3 = i2d_ASN1_TYPE(pAVar6,&local_240);
  ASN1_TYPE_free(pAVar6);
  local_238 = local_240;
  if ((int)local_200 == -1) {
    constructed = 0;
    iVar1 = iVar3;
  }
  else {
    uVar4 = ASN1_get_object(&local_238,(long *)&local_220,&iStack_248,&iStack_244,(long)iVar3);
    puVar13 = local_240;
    if ((uVar4 >> 7 & 1) != 0) goto joined_r0x002c3ef8;
    iVar1 = iVar3 - ((int)local_238 - (int)local_240);
    if ((uVar4 & 1) == 0) {
      constructed = uVar4 & 0x20;
      uVar4 = (uint)local_220.section;
    }
    else {
      constructed = 2;
      local_220.section = (char *)0x0;
      uVar4 = uVar4 & 0x80;
    }
    iVar3 = ASN1_object_size(0,uVar4,(int)local_200);
  }
  if (0 < local_8) {
    iVar12 = 0;
    piVar11 = (int *)(&local_200 + (long)local_8 * 3);
    do {
      iVar12 = iVar12 + 1;
      *(long *)(piVar11 + 4) = (long)(iVar3 + piVar11[3]);
      iVar3 = ASN1_object_size(0,iVar3 + piVar11[3],*piVar11);
      piVar11 = piVar11 + -6;
    } while (iVar12 < local_8);
  }
  puVar8 = CRYPTO_malloc(iVar3,"asn1_gen.c",0xf5);
  puVar13 = local_240;
  if (puVar8 != (uchar *)0x0) {
    local_230 = puVar8;
    if (0 < local_8) {
      piVar11 = local_1e8;
      iVar12 = 0;
      do {
        while (ASN1_put_object(&local_230,piVar11[2],piVar11[4],*piVar11,piVar11[1]),
              piVar11[3] != 0) {
          iVar12 = iVar12 + 1;
          piVar11 = piVar11 + 6;
          puVar13 = local_230 + 1;
          *local_230 = '\0';
          local_230 = puVar13;
          if (local_8 <= iVar12) goto LAB_002c38e8;
        }
        iVar12 = iVar12 + 1;
        piVar11 = piVar11 + 6;
      } while (iVar12 < local_8);
    }
LAB_002c38e8:
    if ((int)local_200 != -1) {
      if ((local_200._4_4_ == 0) && ((int)local_200 - 0x10U < 2)) {
        constructed = 0x20;
      }
      ASN1_put_object(&local_230,constructed,(uint)local_220.section,(int)local_200,local_200._4_4_)
      ;
    }
    memcpy(local_230,local_238,(long)iVar1);
    local_228 = puVar8;
    pAVar6 = d2i_ASN1_TYPE((ASN1_TYPE **)0x0,&local_228,(long)iVar3);
    if (local_240 != (uchar *)0x0) {
      CRYPTO_free(local_240);
    }
    CRYPTO_free(puVar8);
    return pAVar6;
  }
joined_r0x002c3ef8:
  if (puVar13 == (uchar *)0x0) {
    return (ASN1_TYPE *)0x0;
  }
  CRYPTO_free(puVar13);
  return (ASN1_TYPE *)0x0;
}

