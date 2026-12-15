// 功能：实现 ASN1_mbstring_ncopy：处理相关业务逻辑；调用 strlen、ERR_put_error、UTF8_getc、BIO_snprintf、ERR_add_error_data，使用字符串 "a_mbstr.c"，并访问全局量 LAB_002242c0，按多分支选择处理路径。
// 名称：ASN1_mbstring_ncopy
// 地址：0x224124
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_mbstring_ncopy(ASN1_STRING **out,uchar *in,int len,int inform,ulong mask,long minsize,
                       long maxsize)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  code *pcVar20;
  ushort *puVar21;
  ushort *puVar22;
  uint *puVar23;
  uint uVar24;
  int type;
  ushort *puVar25;
  ushort *puVar26;
  byte *pbVar28;
  byte *pbVar27;
  ASN1_STRING *str;
  uint *puVar29;
  uint uVar30;
  uchar *puVar31;
  uint *puVar32;
  uint *puVar33;
  bool bVar34;
  uchar *local_4c;
  uint local_48 [9];

  if (len == -1) {
    len = strlen((char *)in);
  }
  if (mask == 0) {
    mask = 0x2806;
  }
  if (4 < inform - 0x1000U) {
switchD_0022415a_caseD_1003:
    ERR_put_error(0xd,0x7a,0xa0,"a_mbstr.c",0x92);
    return -1;
  }
  uVar18 = len >> 0x1f;
  uVar30 = len;
  switch(inform) {
  case 0x1000:
    uVar18 = 0;
    if (len != 0) {
      uVar18 = 0;
      puVar31 = in;
      do {
        uVar18 = uVar18 + 1;
        iVar19 = UTF8_getc(puVar31,uVar30,local_48);
        puVar31 = puVar31 + iVar19;
        if (iVar19 < 0) {
          ERR_put_error(0xd,0x7a,0x86,"a_mbstr.c",0x88);
          return -1;
        }
        uVar30 = uVar30 - iVar19;
      } while (uVar30 != 0);
      uVar30 = uVar18;
    }
    break;
  case 0x1001:
    uVar18 = len & ~uVar18;
    break;
  case 0x1002:
    if (len << 0x1f < 0) {
      ERR_put_error(0xd,0x7a,0x81,"a_mbstr.c",0x74);
      return -1;
    }
    uVar18 = len >> 1 & ~uVar18;
    uVar30 = len >> 1;
    break;
  case 0x1003:
    goto switchD_0022415a_caseD_1003;
  case 0x1004:
    if ((len & 3U) != 0) {
      ERR_put_error(0xd,0x7a,0x85,"a_mbstr.c",0x7d);
      return -1;
    }
    uVar18 = len >> 2 & ~uVar18;
    uVar30 = len >> 2;
  }
  if ((int)uVar18 < minsize) {
    ERR_put_error(0xd,0x7a,0x98,"a_mbstr.c",0x97);
    BIO_snprintf((char *)local_48,0x20,"%ld",minsize);
    ERR_add_error_data(2,"minsize=",local_48);
    return -1;
  }
  if (0 < maxsize && maxsize < (int)uVar30) {
    ERR_put_error(0xd,0x7a,0x97,"a_mbstr.c",0x9e);
    BIO_snprintf((char *)local_48,0x20,"%ld",maxsize);
    ERR_add_error_data(2,"maxsize=",local_48);
    return -1;
  }
  if (len != 0) {
    uVar18 = len;
    puVar23 = (uint *)in;
    do {
      if (inform == 0x1001) {
        local_48[0] = (uint)(byte)*puVar23;
        uVar18 = uVar18 - 1;
        puVar29 = (uint *)((int)puVar23 + 1);
        uVar24 = 0;
      }
      else if (inform == 0x1002) {
        puVar29 = (uint *)((int)puVar23 + 2);
        uVar18 = uVar18 - 2;
        local_48[0] = ((ushort)*puVar23 & 0xff) << 8 | (uint)(ushort)((ushort)*puVar23 >> 8);
        uVar24 = (uint)(0xff < local_48[0]);
      }
      else if (inform == 0x1004) {
        puVar29 = puVar23 + 1;
        uVar24 = *puVar23;
        uVar18 = uVar18 - 4;
        local_48[0] = uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 | (uVar24 >> 0x10 & 0xff) << 8 |
                      uVar24 >> 0x18;
        if (local_48[0] < 0x100) {
          uVar24 = 0;
        }
        else {
          uVar24 = 1;
        }
      }
      else {
        iVar19 = UTF8_getc((uchar *)puVar23,uVar18,local_48);
        if (iVar19 < 0) goto LAB_002242c0;
        uVar18 = uVar18 - iVar19;
        puVar29 = (uint *)((int)puVar23 + iVar19);
        uVar24 = (uint)(0xff < local_48[0]);
      }
      uVar1 = local_48[0];
      if ((int)(mask << 0x1e) < 0) {
        if (0x7f < local_48[0]) {
LAB_00224314:
          mask = mask & 0xfffffffd;
          goto LAB_00224318;
        }
        if (0x19 < (local_48[0] & 0xffffffdf) - 0x41) {
          bVar34 = 0x1f < local_48[0];
          if (local_48[0] != 0x20) {
            bVar34 = 8 < local_48[0] - 0x30;
          }
          if ((bVar34 && (local_48[0] != 0x20 && local_48[0] - 0x30 != 9)) &&
             (pcVar2 = strchr("\'()+,-./:=?",local_48[0]), pcVar2 == (char *)0x0))
          goto LAB_00224314;
        }
      }
      else {
LAB_00224318:
        if (((uint)(0x7f < uVar1) & mask >> 4) != 0) {
          mask = mask & 0xffffffef;
        }
      }
      if ((uVar24 & mask >> 2) != 0) {
        mask = mask & 0xfffffffb;
      }
      if ((int)(mask << 0x14) < 0) {
        if (0xffff < uVar1) {
          mask = mask & 0xfffff7ff;
          goto LAB_00224254;
        }
      }
      else {
LAB_00224254:
        if (mask == 0) {
LAB_002242c0:
          ERR_put_error(0xd,0x7a,0x7c,"a_mbstr.c",0xa6);
          return -1;
        }
      }
      puVar23 = puVar29;
    } while (uVar18 != 0);
  }
  if ((int)(mask << 0x1e) < 0) {
    iVar19 = 0x1001;
    type = 0x13;
  }
  else if ((int)(mask << 0x1b) < 0) {
    iVar19 = 0x1001;
    type = 0x16;
  }
  else if ((int)(mask << 0x1d) < 0) {
    iVar19 = 0x1001;
    type = 0x14;
  }
  else if ((int)(mask << 0x14) < 0) {
    iVar19 = 0x1002;
    type = 0x1e;
  }
  else if ((mask & 0x100) == 0) {
    iVar19 = 0x1000;
    type = 0xc;
  }
  else {
    iVar19 = 0x1004;
    type = 0x1c;
  }
  if (out == (ASN1_STRING **)0x0) {
    return type;
  }
  str = *out;
  if (str == (ASN1_STRING *)0x0) {
    str = ASN1_STRING_type_new(type);
    if (str == (ASN1_STRING *)0x0) {
      iVar19 = 0xcb;
      goto LAB_0022453a;
    }
    bVar34 = true;
    *out = str;
  }
  else {
    if (str->data != (uchar *)0x0) {
      str->length = 0;
      CRYPTO_free(str->data);
      str->data = (uchar *)0x0;
    }
    str->type = type;
    bVar34 = false;
  }
  if (iVar19 == inform) {
    iVar19 = ASN1_STRING_set(str,in,len);
    if (iVar19 != 0) {
      return type;
    }
    iVar19 = 0xd3;
  }
  else {
    switch(iVar19) {
    case 0x1000:
      iVar19 = 1;
      uVar30 = len;
      if (len != 0) {
        if (inform == 0x1001) {
          uVar30 = 0;
          pbVar28 = in;
          do {
            pbVar27 = pbVar28 + 1;
            local_48[0] = (uint)*pbVar28;
            iVar19 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
            uVar30 = uVar30 + iVar19;
            pbVar28 = pbVar27;
          } while (pbVar27 != in + len);
        }
        else if (inform == 0x1002) {
          uVar18 = len;
          if (len < 0x21) {
            uVar30 = 0;
            puVar21 = (ushort *)in;
          }
          else {
            uVar30 = 0;
            puVar22 = (ushort *)in;
            puVar25 = (ushort *)(in + 0x14);
            do {
              HintPreloadData(puVar25);
              uVar18 = uVar18 - 0x20;
              puVar21 = puVar22 + 0x10;
              local_48[0] = (*puVar22 & 0xff) << 8 | (uint)(*puVar22 >> 8);
              iVar19 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
              local_48[0] = (puVar22[1] & 0xff) << 8 | (uint)(puVar22[1] >> 8);
              iVar11 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
              local_48[0] = (puVar22[2] & 0xff) << 8 | (uint)(puVar22[2] >> 8);
              iVar12 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
              local_48[0] = (puVar22[3] & 0xff) << 8 | (uint)(puVar22[3] >> 8);
              iVar13 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
              local_48[0] = (puVar22[4] & 0xff) << 8 | (uint)(puVar22[4] >> 8);
              iVar14 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
              local_48[0] = (puVar22[5] & 0xff) << 8 | (uint)(puVar22[5] >> 8);
              iVar15 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
              local_48[0] = (puVar22[6] & 0xff) << 8 | (uint)(puVar22[6] >> 8);
              iVar16 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
              local_48[0] = (puVar22[7] & 0xff) << 8 | (uint)(puVar22[7] >> 8);
              iVar17 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
              local_48[0] = (puVar22[8] & 0xff) << 8 | (uint)(puVar22[8] >> 8);
              iVar3 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
              local_48[0] = (puVar22[9] & 0xff) << 8 | (uint)(puVar22[9] >> 8);
              iVar4 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
              puVar26 = puVar25 + 0x10;
              local_48[0] = (*puVar25 & 0xff) << 8 | (uint)(*puVar25 >> 8);
              iVar5 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
              local_48[0] = (puVar22[0xb] & 0xff) << 8 | (uint)(puVar22[0xb] >> 8);
              iVar6 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
              local_48[0] = (puVar22[0xc] & 0xff) << 8 | (uint)(puVar22[0xc] >> 8);
              iVar7 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
              local_48[0] = (puVar22[0xd] & 0xff) << 8 | (uint)(puVar22[0xd] >> 8);
              iVar8 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
              local_48[0] = (puVar22[0xe] & 0xff) << 8 | (uint)(puVar22[0xe] >> 8);
              iVar9 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
              local_48[0] = (puVar22[0xf] & 0xff) << 8 | (uint)(puVar22[0xf] >> 8);
              iVar10 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
              uVar30 = uVar30 + iVar19 + iVar11 + iVar12 + iVar13 + iVar14 + iVar15 + iVar16 +
                       iVar17 + iVar3 + iVar4 + iVar5 + iVar6 + iVar7 + iVar8 + iVar9 + iVar10;
              puVar22 = puVar21;
              puVar25 = puVar26;
            } while (puVar26 != (ushort *)(in + (len - 0x21U & 0xffffffe0) + 0x34));
          }
          puVar22 = puVar21;
          do {
            puVar25 = puVar22 + 1;
            local_48[0] = (*puVar22 & 0xff) << 8 | (uint)(*puVar22 >> 8);
            iVar19 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
            uVar30 = uVar30 + iVar19;
            puVar22 = puVar25;
          } while ((ushort *)((uVar18 - 2 & 0xfffffffe) + 2 + (int)puVar21) != puVar25);
        }
        else if (inform == 0x1004) {
          uVar18 = len;
          if (len < 0x21) {
            uVar30 = 0;
            puVar23 = (uint *)in;
          }
          else {
            uVar30 = 0;
            puVar29 = (uint *)in;
            puVar32 = (uint *)(in + 0x1c);
            do {
              uVar24 = *puVar29;
              HintPreloadData(puVar32);
              uVar18 = uVar18 - 0x20;
              puVar23 = puVar29 + 8;
              local_48[0] = uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                            (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18;
              iVar19 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
              uVar24 = puVar29[1];
              local_48[0] = uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                            (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18;
              iVar11 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
              uVar24 = puVar29[2];
              local_48[0] = uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                            (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18;
              iVar12 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
              uVar24 = puVar29[3];
              local_48[0] = uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                            (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18;
              iVar13 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
              uVar24 = puVar29[4];
              local_48[0] = uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                            (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18;
              iVar14 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
              uVar24 = puVar29[5];
              local_48[0] = uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                            (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18;
              iVar15 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
              uVar24 = puVar29[6];
              local_48[0] = uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                            (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18;
              iVar16 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
              puVar33 = puVar32 + 8;
              uVar24 = *puVar32;
              local_48[0] = uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                            (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18;
              iVar17 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
              uVar30 = uVar30 + iVar19 + iVar11 + iVar12 + iVar13 + iVar14 + iVar15 + iVar16 +
                       iVar17;
              puVar29 = puVar23;
              puVar32 = puVar33;
            } while (puVar33 != (uint *)(in + (len - 0x21U & 0xffffffe0) + 0x3c));
          }
          puVar29 = puVar23;
          do {
            puVar32 = puVar29 + 1;
            uVar24 = *puVar29;
            local_48[0] = uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                          (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18;
            iVar19 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
            uVar30 = uVar30 + iVar19;
            puVar29 = puVar32;
          } while ((uint *)((uVar18 - 4 & 0xfffffffc) + 4 + (int)puVar23) != puVar32);
        }
        else {
          uVar30 = 0;
          uVar18 = len;
          puVar31 = in;
          do {
            iVar19 = UTF8_getc(puVar31,uVar18,local_48);
            uVar18 = uVar18 - iVar19;
            if (iVar19 < 0) break;
            puVar31 = puVar31 + iVar19;
            iVar19 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
            uVar30 = uVar30 + iVar19;
          } while (uVar18 != 0);
        }
        iVar19 = uVar30 + 1;
      }
      pcVar20 = FUN_00224074 + 1;
      break;
    case 0x1001:
      iVar19 = uVar30 + 1;
      pcVar20 = (code *)&UNK_00224029;
      break;
    case 0x1002:
      uVar30 = uVar30 * 2;
      iVar19 = uVar30 + 1;
      pcVar20 = (code *)&UNK_00224039;
      break;
    default:
      uVar30 = 0;
      iVar19 = 1;
      pcVar20 = (code *)0x0;
      break;
    case 0x1004:
      uVar30 = uVar30 * 4;
      iVar19 = uVar30 + 1;
      pcVar20 = FUN_00224054 + 1;
    }
    local_4c = CRYPTO_malloc(iVar19,"a_mbstr.c",0xf0);
    if (local_4c != (uchar *)0x0) {
      str->length = uVar30;
      str->data = local_4c;
      local_4c[uVar30] = '\0';
      if (len == 0) {
        return type;
      }
      if (inform == 0x1001) {
        if (pcVar20 == (code *)0x0) {
          return type;
        }
        do {
          local_48[0] = (uint)*in;
          len = len - 1;
          iVar19 = (*pcVar20)(local_48[0],&local_4c);
          if (iVar19 < 1) {
            return type;
          }
          in = in + 1;
        } while (len != 0);
        return type;
      }
      if (pcVar20 == (code *)0x0) {
        if (inform == 0x1004) {
          return type;
        }
        if (inform == 0x1002) {
          return type;
        }
        do {
          iVar19 = UTF8_getc(in,len,local_48);
          in = in + iVar19;
          if (iVar19 < 0) {
            return type;
          }
          len = len - iVar19;
        } while (len != 0);
        return type;
      }
      if (inform == 0x1002) {
        do {
          len = len - 2;
          local_48[0] = (*(ushort *)in & 0xff) << 8 | (uint)(*(ushort *)in >> 8);
          iVar19 = (*pcVar20)(local_48[0],&local_4c);
          if (iVar19 < 1) {
            return type;
          }
          in = (uchar *)((int)in + 2);
        } while (len != 0);
        return type;
      }
      if (inform == 0x1004) {
        do {
          uVar18 = *(uint *)in;
          len = len - 4;
          local_48[0] = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8
                        | uVar18 >> 0x18;
          iVar19 = (*pcVar20)(local_48[0],&local_4c);
          if (iVar19 < 1) {
            return type;
          }
          in = (uchar *)((int)in + 4);
        } while (len != 0);
        return type;
      }
      while( true ) {
        iVar19 = UTF8_getc(in,len,local_48);
        len = len - iVar19;
        in = in + iVar19;
        if (iVar19 < 0) {
          return type;
        }
        iVar19 = (*pcVar20)(local_48[0],&local_4c);
        if (iVar19 < 1) break;
        if (len == 0) {
          return type;
        }
      }
      return type;
    }
    if (bVar34) {
      ASN1_STRING_free(str);
    }
    iVar19 = 0xf3;
  }
LAB_0022453a:
  ERR_put_error(0xd,0x7a,0x41,"a_mbstr.c",iVar19);
  return -1;
}
