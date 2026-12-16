// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_puts、ASN1_get_object、BIO_write、BIO_printf、BIO_indent，使用字符串 "BAD RECURSION DEPTH "，并访问全局量 LAB_0006d8f2，根据条件分支处理。
// 名称：FUN_0006d6d0
// 地址：0x6d6d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_STRING *
FUN_0006d6d0(BIO *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  uint tag;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  ASN1_ENUMERATED *a;
  ASN1_OBJECT *pAVar9;
  char *buf;
  ASN1_INTEGER *a_00;
  byte *pbVar10;
  char *pcVar11;
  byte *pbVar12;
  int iVar13;
  uint uVar14;
  byte *pbVar15;
  ASN1_STRING *a_01;
  long lVar16;
  ASN1_STRING *pAVar17;
  char *local_c8;
  byte *local_c0;
  byte *local_bc;
  long local_b8;
  uint local_b4;
  uint local_b0;
  ASN1_OBJECT *local_ac;
  char acStack_a8 [132];

  local_ac = (ASN1_OBJECT *)0x0;
  if (param_5 == 0x81) {
    BIO_puts(param_1,"BAD RECURSION DEPTH\n");
    return (ASN1_STRING *)0x0;
  }
  local_c0 = (byte *)*param_2;
  pbVar10 = local_c0 + param_3;
  if (param_3 < 1) {
    pAVar17 = (ASN1_STRING *)0x1;
    a_01 = (ASN1_STRING *)0x0;
    goto LAB_0006d8f2;
  }
  bVar2 = false;
  local_c8 = "cons: ";
LAB_0006d728:
  pbVar12 = local_c0;
  uVar6 = ASN1_get_object(&local_c0,&local_b8,(int *)&local_b4,(int *)&local_b0,param_3);
  pbVar4 = local_c0;
  if ((uVar6 & 0x80) != 0) {
    a_01 = (ASN1_STRING *)0x0;
    pAVar17 = (ASN1_STRING *)0x0;
    BIO_write(param_1,"Error in encoding\n",0x12);
    goto LAB_0006d8f2;
  }
  iVar13 = (int)local_c0 - (int)pbVar12;
  iVar7 = BIO_printf(param_1,"%5ld:",(long)(pbVar12 + (param_4 - *param_2)));
  param_3 = param_3 - iVar13;
  pAVar17 = (ASN1_STRING *)0x0;
  if (iVar7 < 1) goto LAB_0006d8ec;
  iVar7 = param_5;
  if (uVar6 == 0x21) {
    iVar8 = BIO_printf(param_1,"d=%-2d hl=%ld l=inf  ",param_5,iVar13);
    if (0 < iVar8) {
      if (param_6 == 0) {
        uVar14 = 0x20;
        pcVar11 = "cons: ";
        iVar7 = 0;
      }
      else {
        uVar14 = 0x20;
        pcVar11 = local_c8;
      }
      goto LAB_0006d7b2;
    }
    goto LAB_0006d8ec;
  }
  iVar8 = BIO_printf(param_1,"d=%-2d hl=%ld l=%4ld ",param_5,iVar13,local_b8);
  if (iVar8 < 1) goto LAB_0006d8ec;
  if (param_6 == 0) {
    iVar7 = 0;
  }
  uVar14 = uVar6 & 0x20;
  if (uVar14 == 0) {
    pcVar11 = "prim: ";
  }
  else {
    pcVar11 = "cons: ";
  }
LAB_0006d7b2:
  uVar5 = local_b0;
  tag = local_b4;
  iVar8 = BIO_write(param_1,pcVar11,6);
  if (iVar8 < 6) goto LAB_0006d8ec;
  BIO_indent(param_1,iVar7,0x80);
  if ((uVar5 & 0xc0) == 0xc0) {
    pcVar11 = "priv [ %d ] ";
LAB_0006d7f2:
    buf = acStack_a8;
    BIO_snprintf(buf,0x80,pcVar11);
  }
  else {
    if ((uVar5 & 0x80) != 0) {
      pcVar11 = "cont [ %d ]";
      goto LAB_0006d7f2;
    }
    if ((uVar5 & 0x40) != 0) {
      pcVar11 = "appl [ %d ]";
      goto LAB_0006d7f2;
    }
    if (0x1e < (int)tag) {
      pcVar11 = "<ASN1 %d>";
      goto LAB_0006d7f2;
    }
    buf = ASN1_tag2str(tag);
  }
  iVar7 = BIO_printf(param_1,"%-18s",buf);
  lVar16 = local_b8;
  pbVar15 = local_c0;
  if (iVar7 < 1) goto LAB_0006d8ec;
  if (uVar14 != 0) {
    iVar7 = BIO_write(param_1,"\n",1);
    if (iVar7 < 1) goto LAB_0006d8ec;
    if (local_b8 <= param_3) {
      if (uVar6 == 0x21 && local_b8 == 0) {
        do {
          iVar7 = FUN_0006d6d0(param_1,&local_c0,(int)pbVar10 - (int)local_c0,
                               local_c0 + (param_4 - *param_2),param_5 + 1,param_6,param_7);
          if (iVar7 == 0) goto LAB_0006dade;
        } while ((iVar7 != 2) && (local_c0 < pbVar10));
        local_b8 = (int)local_c0 - (int)pbVar15;
      }
      else {
        pbVar15 = pbVar15 + lVar16;
        if (local_c0 < pbVar15) {
          lVar16 = local_b8;
          do {
            pbVar12 = local_c0;
            iVar7 = FUN_0006d6d0(param_1,&local_c0,lVar16,local_c0 + (param_4 - *param_2),
                                 param_5 + 1,param_6,param_7);
            if (iVar7 == 0) goto LAB_0006dade;
            lVar16 = lVar16 - ((int)local_c0 - (int)pbVar12);
          } while (local_c0 < pbVar15);
        }
      }
      goto LAB_0006d9a6;
    }
    a_01 = (ASN1_STRING *)0x0;
    BIO_printf(param_1,"length is greater than %ld\n",param_3);
    goto LAB_0006d8f2;
  }
  if (local_b0 != 0) {
    local_c0 = local_c0 + local_b8;
    iVar7 = BIO_write(param_1,"\n",1);
    if (0 < iVar7) goto LAB_0006d9a6;
    a_01 = (ASN1_STRING *)0x0;
    pAVar17 = (ASN1_STRING *)0x0;
    goto LAB_0006d8f2;
  }
  if (local_b4 < 0x1b) {
    if ((int)((0x5dc1000U >> (local_b4 & 0xff)) << 0x1f) < 0) {
      iVar7 = BIO_write(param_1,":",1);
      if ((iVar7 < 1) ||
         ((0 < local_b8 && (iVar7 = BIO_write(param_1,local_c0,local_b8), iVar7 != local_b8))))
      goto LAB_0006d8ec;
      goto joined_r0x0006da70;
    }
    if (local_b4 != 6) {
      if (local_b4 != 1) goto LAB_0006d830;
      if (local_b8 == 1) {
        BIO_printf(param_1,":%u",(uint)*local_c0);
        goto joined_r0x0006da70;
      }
      iVar7 = BIO_puts(param_1,":BAD BOOLEAN");
      if (iVar7 < 1) goto LAB_0006d8ec;
      if (local_b8 < 1) goto LAB_0006da72;
      bVar3 = false;
      BIO_printf(param_1,":%u",(uint)*local_c0);
      goto LAB_0006da76;
    }
    local_bc = pbVar12;
    pAVar9 = d2i_ASN1_OBJECT(&local_ac,&local_bc,local_b8 + iVar13);
    if (pAVar9 != (ASN1_OBJECT *)0x0) {
      iVar7 = BIO_write(param_1,":",1);
      if (0 < iVar7) {
        i2a_ASN1_OBJECT(param_1,local_ac);
        goto joined_r0x0006da70;
      }
      goto LAB_0006d8ec;
    }
    iVar7 = BIO_puts(param_1,":BAD OBJECT");
    a_01 = (ASN1_OCTET_STRING *)0x0;
    if (iVar7 < 1) goto LAB_0006dca2;
    goto LAB_0006da72;
  }
  if (local_b4 == 0x1e) goto joined_r0x0006da70;
LAB_0006d830:
  if (local_b4 != 4) {
    if (local_b4 != 2) {
      if (local_b4 == 10) {
        local_bc = pbVar12;
        a = d2i_ASN1_ENUMERATED((ASN1_ENUMERATED **)0x0,&local_bc,local_b8 + iVar13);
        if (a == (ASN1_ENUMERATED *)0x0) {
          iVar7 = BIO_puts(param_1,":BAD ENUMERATED");
          a_01 = (ASN1_OCTET_STRING *)0x0;
          if (iVar7 < 1) goto LAB_0006dca2;
          ASN1_ENUMERATED_free((ASN1_STRING *)0x0);
          bVar3 = false;
          goto LAB_0006da76;
        }
        iVar7 = BIO_write(param_1,":",1);
        if ((iVar7 < 1) ||
           ((a->type == 0x10a && (iVar7 = BIO_write(param_1,&DAT_00174520,1), iVar7 < 1))))
        goto LAB_0006d8ec;
        iVar7 = a->length;
        if (0 < iVar7) {
          iVar13 = 0;
          do {
            pbVar12 = a->data + iVar13;
            iVar13 = iVar13 + 1;
            iVar7 = BIO_printf(param_1,"%02X",(uint)*pbVar12);
            if (iVar7 < 1) goto LAB_0006d8ec;
            iVar7 = a->length;
          } while (iVar13 < iVar7);
        }
        if ((iVar7 == 0) && (iVar7 = BIO_write(param_1,"00",2), iVar7 < 1)) goto LAB_0006dd8a;
        ASN1_ENUMERATED_free(a);
        goto joined_r0x0006da70;
      }
      if ((local_b8 < 1) || (param_7 == 0)) goto joined_r0x0006da70;
      iVar7 = BIO_write(param_1,"\n",1);
      if (iVar7 < 1) goto LAB_0006d8ec;
      iVar7 = local_b8;
      if ((param_7 != -1) && (param_7 <= local_b8)) {
        iVar7 = param_7;
      }
      iVar7 = BIO_dump_indent(param_1,(char *)local_c0,iVar7,6);
      if (iVar7 < 1) goto LAB_0006d8ec;
LAB_0006d87e:
      if (bVar2) {
        bVar3 = true;
        goto LAB_0006da76;
      }
      bVar2 = false;
      goto LAB_0006d992;
    }
    local_bc = pbVar12;
    a_00 = d2i_ASN1_INTEGER((ASN1_INTEGER **)0x0,&local_bc,local_b8 + iVar13);
    if (a_00 == (ASN1_INTEGER *)0x0) {
      iVar7 = BIO_puts(param_1,":BAD INTEGER");
      a_01 = (ASN1_OCTET_STRING *)0x0;
      if (iVar7 < 1) goto LAB_0006dca2;
      ASN1_INTEGER_free((ASN1_STRING *)0x0);
      bVar3 = false;
      goto LAB_0006da76;
    }
    iVar7 = BIO_write(param_1,":",1);
    if ((iVar7 < 1) ||
       ((a_00->type == 0x102 && (iVar7 = BIO_write(param_1,&DAT_00174520,1), iVar7 < 1))))
    goto LAB_0006d8ec;
    iVar7 = a_00->length;
    if (0 < iVar7) {
      iVar13 = 0;
      do {
        pbVar12 = a_00->data + iVar13;
        iVar13 = iVar13 + 1;
        iVar7 = BIO_printf(param_1,"%02X",(uint)*pbVar12);
        if (iVar7 < 1) goto LAB_0006d8ec;
        iVar7 = a_00->length;
      } while (iVar13 < iVar7);
    }
    if ((iVar7 != 0) || (iVar7 = BIO_write(param_1,"00",2), 0 < iVar7)) {
      ASN1_INTEGER_free(a_00);
      goto joined_r0x0006da70;
    }
LAB_0006dd8a:
    a_01 = (ASN1_STRING *)0x0;
    pAVar17 = a_01;
    goto LAB_0006d8f2;
  }
  local_bc = pbVar12;
  a_01 = d2i_ASN1_OCTET_STRING((ASN1_OCTET_STRING **)0x0,&local_bc,local_b8 + iVar13);
  if ((a_01 != (ASN1_OCTET_STRING *)0x0) && (0 < a_01->length)) {
    local_bc = a_01->data;
    pbVar12 = local_bc + -1;
    do {
      pbVar12 = pbVar12 + 1;
      bVar1 = *pbVar12;
      if (bVar1 == 10 || 0x1f < bVar1) {
        if (0x7e < bVar1) goto LAB_0006dce8;
      }
      else if ((bVar1 & 0xfb) != 9) {
LAB_0006dce8:
        if (param_7 == 0) {
          iVar7 = BIO_write(param_1,"[HEX DUMP]:",0xb);
          if (iVar7 < 1) {
            pAVar17 = (ASN1_STRING *)0x0;
            goto LAB_0006d8f2;
          }
          if (a_01->length < 1) goto LAB_0006dc32;
          iVar7 = 0;
          goto LAB_0006de00;
        }
        iVar7 = BIO_write(param_1,"\n",1);
        if (iVar7 < 1) goto LAB_0006dca2;
        iVar7 = a_01->length;
        if ((param_7 != -1) && (param_7 <= iVar7)) {
          iVar7 = param_7;
        }
        iVar7 = BIO_dump_indent(param_1,(char *)local_bc,iVar7,6);
        if (iVar7 < 1) goto LAB_0006dca2;
        ASN1_OCTET_STRING_free(a_01);
        goto LAB_0006d87e;
      }
    } while (local_bc + a_01->length + -1 != pbVar12);
    iVar7 = BIO_write(param_1,":",1);
    if ((0 < iVar7) && (iVar7 = BIO_write(param_1,local_bc,a_01->length), 0 < iVar7))
    goto LAB_0006dc32;
LAB_0006dca2:
    pAVar17 = (ASN1_STRING *)0x0;
    goto LAB_0006d8f2;
  }
  goto LAB_0006dc32;
LAB_0006dade:
  a_01 = (ASN1_STRING *)0x0;
  pAVar17 = a_01;
  goto LAB_0006d8f2;
  while (iVar7 < a_01->length) {
LAB_0006de00:
    pbVar12 = local_bc + iVar7;
    iVar7 = iVar7 + 1;
    iVar13 = BIO_printf(param_1,"%02X",(uint)*pbVar12);
    if (iVar13 < 1) {
      pAVar17 = (ASN1_STRING *)0x0;
      goto LAB_0006d8f2;
    }
  }
LAB_0006dc32:
  ASN1_OCTET_STRING_free(a_01);
joined_r0x0006da70:
  if (bVar2) {
LAB_0006da72:
    bVar3 = false;
LAB_0006da76:
    iVar7 = BIO_puts(param_1,":[");
    if (iVar7 < 1) goto LAB_0006d8ec;
    if (0 < local_b8) {
      pbVar12 = pbVar4 + -1;
      do {
        iVar7 = BIO_printf(param_1,"%02X",(uint)pbVar12[1]);
        pbVar15 = pbVar12 + (2 - (int)pbVar4);
        if (iVar7 < 1) goto LAB_0006d8ec;
        pbVar12 = pbVar12 + 1;
      } while ((int)pbVar15 < local_b8);
    }
    iVar7 = BIO_puts(param_1,"]");
    if (iVar7 < 1) goto LAB_0006d8ec;
    bVar2 = true;
    if (bVar3) goto LAB_0006d992;
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  iVar7 = BIO_write(param_1,"\n",1);
  if (0 < iVar7) {
LAB_0006d992:
    local_c0 = local_c0 + local_b8;
    if (local_b4 == 0 && local_b0 == 0) {
      a_01 = (ASN1_STRING *)0x0;
      pAVar17 = (ASN1_STRING *)0x2;
      goto LAB_0006d8f2;
    }
LAB_0006d9a6:
    param_3 = param_3 - local_b8;
    if (param_3 < 1) goto LAB_0006dbce;
    goto LAB_0006d728;
  }
LAB_0006d8ec:
  a_01 = (ASN1_STRING *)0x0;
  pAVar17 = (ASN1_STRING *)0x0;
  goto LAB_0006d8f2;
LAB_0006dbce:
  a_01 = (ASN1_STRING *)0x0;
  pAVar17 = (ASN1_STRING *)0x1;
LAB_0006d8f2:
  ASN1_OBJECT_free(local_ac);
  ASN1_OCTET_STRING_free(a_01);
  *param_2 = (int)local_c0;
  return pAVar17;
}
