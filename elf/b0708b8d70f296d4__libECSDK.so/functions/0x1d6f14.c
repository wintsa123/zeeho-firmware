// 功能：实现 c2i_ASN1_INTEGER：处理相关业务逻辑；调用 ASN1_STRING_type_new、CRYPTO_malloc、ERR_put_error、ASN1_STRING_free、memcpy，使用字符串 "a_int.c"，并访问全局量 LAB_001d6ff0，根据条件分支处理。
// 名称：c2i_ASN1_INTEGER
// 地址：0x1d6f14
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_INTEGER * c2i_ASN1_INTEGER(ASN1_INTEGER **a,uchar **pp,long length)

{
  bool bVar1;
  byte bVar2;
  uchar *__dest;
  uchar *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  size_t sVar6;
  ASN1_STRING *a_00;
  uchar *puVar7;
  byte *pbVar8;
  size_t sVar9;
  uchar *puVar10;

  if ((a == (ASN1_INTEGER **)0x0) || (a_00 = *a, a_00 == (ASN1_INTEGER *)0x0)) {
    a_00 = ASN1_STRING_type_new(2);
    if (a_00 == (ASN1_STRING *)0x0) {
      return (ASN1_INTEGER *)0x0;
    }
    puVar7 = *pp;
    a_00->type = 2;
    __dest = CRYPTO_malloc(length + 1,"a_int.c",0xd0);
    if (__dest == (uchar *)0x0) {
      ERR_put_error(0xd,0xc2,0x41,"a_int.c",0x10d);
      if (a == (ASN1_INTEGER **)0x0) goto LAB_001d6ff0;
      goto LAB_001d6fea;
    }
  }
  else {
    puVar7 = *pp;
    __dest = CRYPTO_malloc(length + 1,"a_int.c",0xd0);
    if (__dest == (uchar *)0x0) {
      ERR_put_error(0xd,0xc2,0x41,"a_int.c",0x10d);
LAB_001d6fea:
      if (*a == a_00) {
        return (ASN1_INTEGER *)0x0;
      }
LAB_001d6ff0:
      ASN1_STRING_free(a_00);
      return (ASN1_INTEGER *)0x0;
    }
  }
  puVar10 = puVar7 + length;
  sVar9 = length;
  if (length == 0) {
    a_00->type = 2;
    goto LAB_001d6f50;
  }
  if (-1 < (char)*puVar7) {
    a_00->type = 2;
    if ((*puVar7 == '\0') && (length != 1)) {
      puVar7 = puVar7 + 1;
      length = length - 1;
    }
    memcpy(__dest,puVar7,length);
    sVar9 = length;
    goto LAB_001d6f50;
  }
  a_00->type = 0x102;
  if (*puVar7 == 0xff) {
    if (length == 1) {
      *__dest = '\x01';
      goto LAB_001d6f50;
    }
    sVar9 = length - 1;
    bVar2 = puVar7[sVar9];
    sVar6 = length - 2;
    puVar3 = __dest + sVar6;
    pbVar8 = puVar7 + sVar9;
    length = sVar9;
    if (bVar2 != 0) {
joined_r0x001d70a8:
      if (length != 0) {
        goto LAB_001d7038;
      }
      goto LAB_001d705c;
    }
    if (sVar9 != 0) goto LAB_001d7022;
    sVar6 = 1;
  }
  else {
    sVar6 = length - 1;
    bVar2 = puVar7[sVar6];
    puVar3 = __dest + sVar6;
    pbVar8 = puVar7 + sVar6;
    if (bVar2 != 0) {
LAB_001d7038:
      *puVar3 = -bVar2;
      if (1 < length) {
        pbVar4 = puVar3 + -1;
        do {
          pbVar8 = pbVar8 + -1;
          pbVar5 = pbVar4 + -1;
          *pbVar4 = ~*pbVar8;
          pbVar4 = pbVar5;
        } while (pbVar5 != puVar3 + -length);
      }
      goto LAB_001d6f50;
    }
LAB_001d7022:
    do {
      puVar7 = puVar3 + -1;
      *puVar3 = '\0';
      pbVar8 = pbVar8 + -1;
      bVar2 = *pbVar8;
      length = sVar6;
      puVar3 = puVar7;
      if (bVar2 != 0) goto joined_r0x001d70a8;
      bVar1 = sVar6 != 0;
      sVar6 = sVar6 - 1;
    } while (bVar1);
LAB_001d705c:
    sVar6 = sVar9 + 1;
  }
  *__dest = '\x01';
  __dest[sVar9] = '\0';
  sVar9 = sVar6;
LAB_001d6f50:
  if (a_00->data != (uchar *)0x0) {
    CRYPTO_free(a_00->data);
  }
  a_00->data = __dest;
  a_00->length = sVar9;
  if (a != (ASN1_INTEGER **)0x0) {
    *a = a_00;
  }
  *pp = puVar10;
  return a_00;
}
