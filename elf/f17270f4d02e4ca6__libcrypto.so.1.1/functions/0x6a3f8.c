// 功能：实现 ASN1_STRING_print_ex：输出日志或调试信息；调用 ASN1_tag2str、strlen、BIO_write、FUN_00069388、i2d_ASN1_TYPE，使用字符串 "crypto/asn1/a_strex.c"，并访问全局量 DAT_00172d20，根据条件分支处理。
// 名称：ASN1_STRING_print_ex
// 地址：0x6a3f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_STRING_print_ex(BIO *out,ASN1_STRING *str,ulong flags)

{
  int iVar1;
  char *__s;
  size_t len;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  char local_39;
  char local_38;
  char local_37;
  byte *local_34;
  ASN1_TYPE local_30;

  iVar3 = str->type;
  local_39 = '\0';
  iVar8 = 0;
  if ((flags & 0x40) != 0) {
    __s = ASN1_tag2str(iVar3);
    len = strlen(__s);
    if (out != (BIO *)0x0) {
      sVar2 = BIO_write(out,__s,len);
      if (len != sVar2) {
        return -1;
      }
      iVar8 = BIO_write(out,":",1);
      if (iVar8 != 1) {
        return -1;
      }
    }
    iVar8 = len + 1;
  }
  if (-1 < (int)(flags << 0x18)) {
    if (-1 < (int)(flags << 0x1a)) {
      if ((iVar3 - 1U < 0x1e) && (uVar4 = (uint)(char)(&DAT_00172d20)[iVar3], uVar4 != 0xffffffff))
      {
        if ((int)(flags << 0x1b) < 0) {
          if (uVar4 == 0) {
            uVar4 = 1;
          }
          else {
            uVar4 = uVar4 | 8;
          }
        }
        goto LAB_0006a428;
      }
      if ((int)(flags << 0x17) < 0) goto LAB_0006a4ce;
    }
    if ((flags & 0x10) == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 9;
    }
LAB_0006a428:
    iVar3 = FUN_00069388(str->data,str->length,uVar4,flags & 0x40f,&local_39,0);
    if (-1 < iVar3) {
      iVar8 = iVar8 + iVar3;
      if (local_39 == '\0') {
        if (out == (BIO *)0x0) {
          return iVar8;
        }
      }
      else {
        iVar8 = iVar8 + 2;
        if (out == (BIO *)0x0) {
          return iVar8;
        }
        iVar3 = BIO_write(out,&DAT_00174808,1);
        if (iVar3 != 1) {
          return -1;
        }
      }
      iVar3 = FUN_00069388(str->data,str->length,uVar4,flags & 0x40f,0,out);
      if (-1 < iVar3) {
        if (local_39 == '\0') {
          return iVar8;
        }
        iVar3 = BIO_write(out,&DAT_00174808,1);
        if (iVar3 == 1) {
          return iVar8;
        }
      }
    }
    return -1;
  }
LAB_0006a4ce:
  local_30.value.asn1_string = str;
  if (out == (BIO *)0x0) {
    if (-1 < (int)(flags << 0x16)) {
      iVar3 = str->length;
      goto LAB_0006a57e;
    }
    local_30.type = str->type;
    iVar3 = i2d_ASN1_TYPE(&local_30,(uchar **)0x0);
    pbVar5 = CRYPTO_malloc(iVar3,"crypto/asn1/a_strex.c",0x11b);
    if (pbVar5 == (byte *)0x0) goto LAB_0006a5de;
    local_34 = pbVar5;
    i2d_ASN1_TYPE(&local_30,&local_34);
  }
  else {
    iVar3 = BIO_write(out,&DAT_00172c18,1);
    if (iVar3 != 1) {
      return -1;
    }
    if (-1 < (int)(flags << 0x16)) {
      pbVar5 = str->data;
      iVar3 = str->length;
      if (pbVar5 + iVar3 != pbVar5) {
        pbVar7 = pbVar5;
        do {
          pbVar6 = pbVar7 + 1;
          local_30.type =
               CONCAT31(CONCAT21(local_30.type._2_2_,"0123456789ABCDEF"[*pbVar7 & 0xf]),
                        "0123456789ABCDEF"[*pbVar7 >> 4]);
          iVar1 = BIO_write(out,&local_30,2);
          if (iVar1 != 2) {
            return -1;
          }
          pbVar7 = pbVar6;
        } while (pbVar5 + iVar3 != pbVar6);
      }
LAB_0006a57e:
      iVar3 = iVar3 << 1;
      goto joined_r0x0006a580;
    }
    local_30.type = str->type;
    iVar3 = i2d_ASN1_TYPE(&local_30,(uchar **)0x0);
    pbVar5 = CRYPTO_malloc(iVar3,"crypto/asn1/a_strex.c",0x11b);
    if (pbVar5 == (byte *)0x0) {
LAB_0006a5de:
      ERR_put_error(0xd,0x7d,0x41,"crypto/asn1/a_strex.c",0x11c);
      return -1;
    }
    local_34 = pbVar5;
    i2d_ASN1_TYPE(&local_30,&local_34);
    if (pbVar5 + iVar3 != pbVar5) {
      pbVar7 = pbVar5;
      do {
        pbVar6 = pbVar7 + 1;
        local_37 = "0123456789ABCDEF"[*pbVar7 & 0xf];
        local_38 = "0123456789ABCDEF"[*pbVar7 >> 4];
        iVar1 = BIO_write(out,&local_38,2);
        if (iVar1 != 2) {
          CRYPTO_free(pbVar5);
          return -1;
        }
        pbVar7 = pbVar6;
      } while (pbVar5 + iVar3 != pbVar6);
    }
  }
  iVar3 = iVar3 * 2;
  CRYPTO_free(pbVar5);
joined_r0x0006a580:
  if (iVar3 < 0) {
    return -1;
  }
  return iVar8 + iVar3 + 1;
}
