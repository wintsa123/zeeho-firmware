// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_puts、ASN1_get_object、BIO_write、BIO_printf、BIO_indent，使用字符串 "BAD RECURSION DEPTH "，并访问全局量 LAB_001e07fc，根据条件分支处理。
// 名称：FUN_001e071c
// 地址：0x1e071c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001e071c(BIO *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  byte bVar1;
  uchar *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  ASN1_OBJECT *pAVar8;
  ASN1_OCTET_STRING *a;
  ASN1_INTEGER *a_00;
  ASN1_ENUMERATED *a_01;
  byte *pbVar9;
  uchar *puVar10;
  int iVar11;
  uchar *puVar12;
  uint uVar13;
  long lVar14;
  uchar *puVar15;
  undefined4 local_ec;
  int local_e0;
  char *local_c4;
  uchar *local_c0;
  uchar *local_bc;
  long local_b8;
  int local_b4;
  uint local_b0;
  ASN1_OBJECT *local_ac;
  char acStack_a8 [132];

  local_ac = (ASN1_OBJECT *)0x0;
  if (param_5 == 0x81) {
    BIO_puts(param_1,"BAD RECURSION DEPTH\n");
    return 0;
  }
  local_c0 = (uchar *)*param_2;
  puVar10 = local_c0 + param_3;
  if (puVar10 <= local_c0) {
    local_ec = 1;
    goto LAB_001e07fc;
  }
  local_c4 = "cons: ";
LAB_001e076e:
  puVar15 = local_c0;
  uVar4 = ASN1_get_object(&local_c0,&local_b8,&local_b4,(int *)&local_b0,param_3);
  if ((uVar4 & 0x80) != 0) {
    local_ec = 0;
    BIO_write(param_1,"Error in encoding\n",0x12);
    goto LAB_001e07f2;
  }
  iVar11 = (int)local_c0 - (int)puVar15;
  param_3 = param_3 - iVar11;
  iVar5 = BIO_printf(param_1,"%5ld:",(long)(puVar15 + (param_4 - *param_2)));
  local_ec = 0;
  if (iVar5 < 1) goto LAB_001e07f2;
  if (uVar4 == 0x21) {
    iVar5 = BIO_printf(param_1,"d=%-2d hl=%ld l=inf  ",param_5,iVar11);
    if (iVar5 < 1) goto LAB_001e07f2;
    if (param_6 == 0) {
      uVar13 = 0x20;
      local_e0 = param_6;
      pcVar7 = "cons: ";
    }
    else {
      uVar13 = 0x20;
      local_e0 = param_5;
      pcVar7 = local_c4;
    }
  }
  else {
    iVar5 = BIO_printf(param_1,"d=%-2d hl=%ld l=%4ld ",param_5,iVar11,local_b8);
    if (iVar5 < 1) goto LAB_001e07f2;
    local_e0 = param_5;
    if (param_6 == 0) {
      local_e0 = 0;
    }
    uVar13 = uVar4 & 0x20;
    if (uVar13 == 0) {
      pcVar7 = "prim: ";
    }
    else {
      pcVar7 = "cons: ";
    }
  }
  uVar3 = local_b0;
  iVar5 = local_b4;
  iVar6 = BIO_write(param_1,pcVar7,6);
  if (iVar6 < 6) goto LAB_001e07f2;
  BIO_indent(param_1,local_e0,0x80);
  if ((uVar3 & 0xc0) == 0xc0) {
    pcVar7 = acStack_a8;
    BIO_snprintf(pcVar7,0x80,"priv [ %d ] ",iVar5);
  }
  else if ((uVar3 & 0x80) == 0) {
    if ((uVar3 & 0x40) == 0) {
      if (iVar5 < 0x1f) {
        pcVar7 = ASN1_tag2str(iVar5);
      }
      else {
        pcVar7 = acStack_a8;
        BIO_snprintf(pcVar7,0x80,"<ASN1 %d>",iVar5);
      }
    }
    else {
      pcVar7 = acStack_a8;
      BIO_snprintf(pcVar7,0x80,"appl [ %d ]",iVar5);
    }
  }
  else {
    pcVar7 = acStack_a8;
    BIO_snprintf(pcVar7,0x80,"cont [ %d ]",iVar5);
  }
  iVar5 = BIO_printf(param_1,"%-18s",pcVar7);
  if (iVar5 < 1) goto LAB_001e07f2;
  if (uVar13 != 0) {
    puVar12 = local_c0 + local_b8;
    iVar5 = BIO_write(param_1,"\n",1);
    puVar2 = local_c0;
    if (0 < iVar5) {
      if (local_b8 <= param_3) {
        if (local_b8 == 0 && uVar4 == 0x21) {
          do {
            iVar5 = FUN_001e071c(param_1,&local_c0,(int)puVar10 - (int)local_c0,
                                 local_c0 + (param_4 - *param_2),param_5 + 1,param_6,param_7);
            if (iVar5 == 0) goto LAB_001e07f2;
          } while ((iVar5 != 2) && (local_c0 < puVar10));
          local_b8 = (int)local_c0 - (int)puVar2;
        }
        else if (local_c0 < puVar12) {
          lVar14 = local_b8;
          do {
            puVar2 = local_c0;
            iVar5 = FUN_001e071c(param_1,&local_c0,lVar14,local_c0 + (param_4 - *param_2),
                                 param_5 + 1,param_6,param_7);
            if (iVar5 == 0) goto LAB_001e07f2;
            lVar14 = lVar14 - ((int)local_c0 - (int)puVar2);
          } while (local_c0 < puVar12);
        }
        goto LAB_001e0916;
      }
      BIO_printf(param_1,"length is greater than %ld\n",param_3);
    }
    goto LAB_001e07f2;
  }
  if (local_b0 != 0) {
    local_c0 = local_c0 + local_b8;
    iVar5 = BIO_write(param_1,"\n",1);
    if (0 < iVar5) goto LAB_001e0916;
    goto LAB_001e07f2;
  }
  if ((local_b4 - 0x12U & 0xfffffffb) < 3 || (local_b4 == 0xc || local_b4 == 0x1a)) {
    iVar5 = BIO_write(param_1,":",1);
    if ((0 < iVar5) &&
       ((local_b8 < 1 || (iVar5 = BIO_write(param_1,local_c0,local_b8), iVar5 == local_b8))))
    goto LAB_001e08ea;
    goto LAB_001e07f2;
  }
  if (local_b4 == 6) {
    local_bc = puVar15;
    pAVar8 = d2i_ASN1_OBJECT(&local_ac,&local_bc,local_b8 + iVar11);
    if (pAVar8 != (ASN1_OBJECT *)0x0) {
      iVar5 = BIO_write(param_1,":",1);
      if (0 < iVar5) {
        i2a_ASN1_OBJECT(param_1,local_ac);
        goto LAB_001e08ea;
      }
      goto LAB_001e07f2;
    }
    iVar5 = BIO_write(param_1,":BAD OBJECT",0xb);
    if (iVar5 < 1) goto LAB_001e07f2;
    goto LAB_001e08ea;
  }
  if (local_b4 == 1) {
    local_bc = puVar15;
    iVar5 = d2i_ASN1_BOOLEAN((int *)0x0,&local_bc,local_b8 + iVar11);
    if ((-1 < iVar5) || (iVar11 = BIO_write(param_1,"Bad boolean\n",0xc), 0 < iVar11)) {
      BIO_printf(param_1,":%d",iVar5);
      goto LAB_001e08ea;
    }
    goto LAB_001e07f2;
  }
  if (local_b4 == 0x1e) goto LAB_001e08ea;
  if (local_b4 != 4) {
    if (local_b4 != 2) {
      if (local_b4 != 10) {
        iVar5 = 0;
        if (param_7 != 0) {
          iVar5 = local_b8;
        }
        if ((param_7 == 0 || local_b8 == 0) || iVar5 < 0) goto LAB_001e08ea;
        iVar5 = BIO_write(param_1,"\n",1);
        if (0 < iVar5) {
          iVar5 = local_b8;
          if ((param_7 != -1) && (param_7 <= local_b8)) {
            iVar5 = param_7;
          }
          iVar5 = BIO_dump_indent(param_1,(char *)local_c0,iVar5,6);
          if (0 < iVar5) goto LAB_001e08fe;
        }
        goto LAB_001e07f2;
      }
      local_bc = puVar15;
      a_01 = d2i_ASN1_ENUMERATED((ASN1_ENUMERATED **)0x0,&local_bc,local_b8 + iVar11);
      if (a_01 == (ASN1_ENUMERATED *)0x0) {
        iVar5 = BIO_write(param_1,"BAD ENUMERATED",0xe);
joined_r0x001e0d4c:
        if (iVar5 < 1) goto LAB_001e07f2;
      }
      else {
        iVar5 = BIO_write(param_1,":",1);
        if ((iVar5 < 1) ||
           ((a_01->type == 0x10a && (iVar5 = BIO_write(param_1,&DAT_002d1404,1), iVar5 < 1))))
        goto LAB_001e07f2;
        iVar5 = a_01->length;
        if (0 < iVar5) {
          iVar11 = 0;
          do {
            pbVar9 = a_01->data + iVar11;
            iVar11 = iVar11 + 1;
            iVar5 = BIO_printf(param_1,"%02X",(uint)*pbVar9);
            if (iVar5 < 1) goto LAB_001e07f2;
            iVar5 = a_01->length;
          } while (iVar11 < iVar5);
        }
        if (iVar5 == 0) {
          iVar5 = BIO_write(param_1,"00",2);
          goto joined_r0x001e0d4c;
        }
      }
      ASN1_STRING_free(a_01);
      goto LAB_001e08ea;
    }
    local_bc = puVar15;
    a_00 = d2i_ASN1_INTEGER((ASN1_INTEGER **)0x0,&local_bc,local_b8 + iVar11);
    if (a_00 == (ASN1_INTEGER *)0x0) {
      iVar5 = BIO_write(param_1,"BAD INTEGER",0xb);
joined_r0x001e0d3a:
      if (iVar5 < 1) goto LAB_001e07f2;
    }
    else {
      iVar5 = BIO_write(param_1,":",1);
      if ((iVar5 < 1) ||
         ((a_00->type == 0x102 && (iVar5 = BIO_write(param_1,&DAT_002d1404,1), iVar5 < 1))))
      goto LAB_001e07f2;
      iVar5 = a_00->length;
      if (0 < iVar5) {
        iVar11 = 0;
        do {
          pbVar9 = a_00->data + iVar11;
          iVar11 = iVar11 + 1;
          iVar5 = BIO_printf(param_1,"%02X",(uint)*pbVar9);
          if (iVar5 < 1) goto LAB_001e07f2;
          iVar5 = a_00->length;
        } while (iVar11 < iVar5);
      }
      if (iVar5 == 0) {
        iVar5 = BIO_write(param_1,"00",2);
        goto joined_r0x001e0d3a;
      }
    }
    ASN1_STRING_free(a_00);
    goto LAB_001e08ea;
  }
  local_bc = puVar15;
  a = d2i_ASN1_OCTET_STRING((ASN1_OCTET_STRING **)0x0,&local_bc,local_b8 + iVar11);
  if (a == (ASN1_OCTET_STRING *)0x0) goto LAB_001e08ea;
  if (0 < a->length) {
    local_bc = a->data;
    pbVar9 = local_bc + -1;
    do {
      pbVar9 = pbVar9 + 1;
      bVar1 = *pbVar9;
      if (bVar1 == 10 || 0x1f < bVar1) {
        if (0x7e < bVar1) goto LAB_001e0bc0;
      }
      else if ((bVar1 & 0xfb) != 9) {
LAB_001e0bc0:
        if (param_7 == 0) {
          iVar5 = BIO_write(param_1,"[HEX DUMP]:",0xb);
          if (iVar5 < 1) goto LAB_001e0d70;
          if (a->length < 1) goto LAB_001e0d24;
          iVar5 = 0;
          goto LAB_001e0d0a;
        }
        iVar5 = BIO_write(param_1,"\n",1);
        if (iVar5 < 1) goto LAB_001e0d70;
        iVar5 = a->length;
        if ((param_7 != -1) && (param_7 <= iVar5)) {
          iVar5 = param_7;
        }
        iVar5 = BIO_dump_indent(param_1,(char *)local_bc,iVar5,6);
        if (iVar5 < 1) goto LAB_001e0d70;
        ASN1_STRING_free(a);
        goto LAB_001e08fe;
      }
    } while (pbVar9 != local_bc + a->length + -1);
    iVar5 = BIO_write(param_1,":",1);
    if ((0 < iVar5) && (iVar5 = BIO_write(param_1,local_bc,a->length), 0 < iVar5))
    goto LAB_001e0d24;
LAB_001e0d70:
    if (local_ac != (ASN1_OBJECT *)0x0) {
      ASN1_OBJECT_free(local_ac);
    }
    local_ec = 0;
    ASN1_STRING_free(a);
    goto LAB_001e07fc;
  }
  goto LAB_001e0d24;
  while (iVar5 < a->length) {
LAB_001e0d0a:
    pbVar9 = local_bc + iVar5;
    iVar5 = iVar5 + 1;
    iVar11 = BIO_printf(param_1,"%02X",(uint)*pbVar9);
    if (iVar11 < 1) goto LAB_001e0d70;
  }
LAB_001e0d24:
  ASN1_STRING_free(a);
LAB_001e08ea:
  iVar5 = BIO_write(param_1,"\n",1);
  if (iVar5 < 1) goto LAB_001e07f2;
LAB_001e08fe:
  local_c0 = local_c0 + local_b8;
  if ((local_b4 == 0) && (local_b0 == 0)) {
    local_ec = 2;
    goto LAB_001e07f2;
  }
LAB_001e0916:
  param_3 = param_3 - local_b8;
  if (local_c0 <= puVar15 || puVar10 <= local_c0) goto LAB_001e0af8;
  goto LAB_001e076e;
LAB_001e0af8:
  local_ec = 1;
LAB_001e07f2:
  if (local_ac != (ASN1_OBJECT *)0x0) {
    ASN1_OBJECT_free(local_ac);
  }
LAB_001e07fc:
  *param_2 = (int)local_c0;
  return local_ec;
}
