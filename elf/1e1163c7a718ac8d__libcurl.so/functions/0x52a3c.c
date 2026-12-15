// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、inet_pton、X509_get_ext_d2i、OPENSSL_sk_num、GENERAL_NAMES_free，使用字符串 "subjectAltName: host "%s" matched cert\'s "%s…"，并访问全局量 LAB_00052ae4，根据条件分支处理。
// 名称：FUN_00052a3c
// 地址：0x52a3c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00052a3c(undefined4 param_1,int param_2,X509 *param_3,char *param_4,undefined4 param_5)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  size_t sVar4;
  int iVar5;
  GENERAL_NAMES *a;
  int iVar6;
  int *piVar7;
  X509_NAME *name;
  char *__s;
  X509_NAME_ENTRY *ne;
  ASN1_STRING *x;
  size_t sVar8;
  uchar *__dest;
  void *pvVar9;
  int iVar10;
  int iVar11;
  size_t sVar12;
  undefined4 uVar13;
  size_t local_58;
  uchar *local_3c;
  undefined1 auStack_38 [20];

  sVar4 = strlen(param_4);
  if ((param_2 << 0x14 < 0) && (iVar5 = inet_pton(10,param_4,auStack_38), iVar5 != 0)) {
    iVar5 = 7;
    local_58 = 0x10;
  }
  else {
    iVar5 = inet_pton(2,param_4,auStack_38);
    if (iVar5 == 0) {
      iVar5 = 2;
      local_58 = 0;
    }
    else {
      iVar5 = 7;
      local_58 = 4;
    }
  }
  a = X509_get_ext_d2i(param_3,0x55,(int *)0x0,(int *)0x0);
  if (a != (GENERAL_NAMES *)0x0) {
    iVar6 = OPENSSL_sk_num();
    if (iVar6 < 1) {
      GENERAL_NAMES_free(a);
    }
    else {
      bVar2 = false;
      iVar11 = 0;
      bVar1 = false;
      bVar3 = false;
      do {
        while( true ) {
          piVar7 = (int *)OPENSSL_sk_value(a,iVar11);
          iVar10 = *piVar7;
          if (iVar10 != 2) break;
          if (iVar5 == 2) {
            __s = (char *)ASN1_STRING_get0_data(piVar7[1]);
            sVar12 = ASN1_STRING_length((ASN1_STRING *)piVar7[1]);
            sVar8 = strlen(__s);
            if ((sVar8 == sVar12) && (iVar10 = FUN_00051eac(__s,sVar8,param_4,sVar4), iVar10 != 0))
            {
              FUN_00020e30(param_1," subjectAltName: host \"%s\" matched cert\'s \"%s\"",param_5,__s
                          );
              GENERAL_NAMES_free(a);
              return 0;
            }
          }
          iVar11 = iVar11 + 1;
          bVar3 = true;
          if (iVar6 == iVar11) goto LAB_00052ae4;
        }
        if (iVar10 == 7) {
          if (iVar5 == 7) {
            pvVar9 = (void *)ASN1_STRING_get0_data(piVar7[1]);
            sVar12 = ASN1_STRING_length((ASN1_STRING *)piVar7[1]);
            if ((local_58 == sVar12) && (iVar10 = memcmp(pvVar9,auStack_38,local_58), iVar10 == 0))
            {
              bVar1 = true;
              FUN_00020e30(param_1," subjectAltName: host \"%s\" matched cert\'s IP address!",
                           param_5);
              bVar2 = true;
              goto LAB_00052abe;
            }
          }
          bVar1 = true;
        }
        else if (iVar10 == iVar5) {
          ASN1_STRING_get0_data(piVar7[1]);
          ASN1_STRING_length((ASN1_STRING *)piVar7[1]);
        }
LAB_00052abe:
        iVar11 = iVar11 + 1;
      } while (iVar6 != iVar11);
LAB_00052ae4:
      GENERAL_NAMES_free(a);
      if (bVar2) {
        return 0;
      }
      if (bVar1 || bVar3) {
        FUN_00020e30(param_1," subjectAltName does not match %s",param_5);
        FUN_00020dc4(param_1,
                     "SSL: no alternative certificate subject name matches target host name \'%s\'",
                     param_5);
        return 0x3c;
      }
    }
  }
  local_3c = (uchar *)0x0;
  name = X509_get_subject_name(param_3);
  if (name == (X509_NAME *)0x0) {
LAB_00052b42:
    sVar12 = 0;
LAB_00052b44:
    if (local_3c != (uchar *)0x0) {
      iVar5 = FUN_00051eac(local_3c,sVar12,param_4,sVar4);
      if (iVar5 == 0) {
        uVar13 = 0x3c;
        FUN_00020dc4(param_1,
                     "SSL: certificate subject name \'%s\' does not match target host name \'%s\'",
                     local_3c,param_5);
      }
      else {
        uVar13 = 0;
        FUN_00020e30(param_1," common name: %s (matched)",local_3c);
      }
      goto LAB_00052b6e;
    }
  }
  else {
    iVar5 = -1;
    do {
      iVar6 = iVar5;
      iVar5 = X509_NAME_get_index_by_NID(name,0xd,iVar6);
    } while (-1 < iVar5);
    if (iVar6 == -1) goto LAB_00052b42;
    ne = X509_NAME_get_entry(name,iVar6);
    x = X509_NAME_ENTRY_get_data(ne);
    if (x == (ASN1_STRING *)0x0) goto LAB_00052b42;
    iVar5 = ASN1_STRING_type(x);
    if (iVar5 == 0xc) {
      sVar12 = ASN1_STRING_length(x);
      if (-1 < (int)sVar12) {
        __dest = CRYPTO_malloc(sVar12 + 1,"vtls/openssl.c",0x8d9);
        if (__dest == (uchar *)0x0) {
          return 0x1b;
        }
        local_3c = __dest;
        pvVar9 = (void *)ASN1_STRING_get0_data(x);
        memcpy(__dest,pvVar9,sVar12);
        local_3c[sVar12] = '\0';
      }
      if (local_3c == (uchar *)0x0) goto LAB_00052ca2;
LAB_00052c72:
      strlen((char *)local_3c);
      sVar8 = FUN_0005062c();
      if (sVar8 != sVar12) {
        uVar13 = 0x3c;
        FUN_00020dc4(param_1,"SSL: illegal cert name field");
        goto LAB_00052b6e;
      }
      goto LAB_00052b44;
    }
    sVar12 = ASN1_STRING_to_UTF8(&local_3c,x);
    if (local_3c != (uchar *)0x0) goto LAB_00052c72;
  }
LAB_00052ca2:
  uVar13 = 0x3c;
  FUN_00020dc4(param_1,"SSL: unable to obtain common name from peer certificate");
LAB_00052b6e:
  if (local_3c == (uchar *)0x0) {
    return uVar13;
  }
  CRYPTO_free(local_3c);
  return uVar13;
}
