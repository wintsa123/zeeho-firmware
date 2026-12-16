// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_sha1、X509_digest、ASN1_INTEGER_get、X509_get_ext_d2i、BASIC_CONSTRAINTS_free，使用字符串 "v3_purp.c"，并访问全局量 LAB_001eecd2，根据条件分支处理。
// 名称：FUN_001ee8f4
// 地址：0x1ee8f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001ee8f4(X509 *param_1)

{
  byte bVar1;
  EVP_MD *type;
  long lVar2;
  BASIC_CONSTRAINTS *a;
  ASN1_INTEGER *a_00;
  PROXY_CERT_INFO_EXTENSION *a_01;
  ASN1_BIT_STRING *pAVar3;
  _STACK *p_Var4;
  ASN1_OBJECT *pAVar5;
  ASN1_OCTET_STRING *pAVar6;
  AUTHORITY_KEYID *pAVar7;
  X509_NAME *pXVar8;
  X509_NAME *b;
  stack_st_GENERAL_NAME *psVar9;
  NAME_CONSTRAINTS *pNVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  X509_EXTENSION *ex;
  byte *pbVar14;
  ulong uVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  int local_1c;

  type = EVP_sha1();
  X509_digest(param_1,type,(uchar *)&param_1->rfc3779_addr,(uint *)0x0);
  lVar2 = ASN1_INTEGER_get(param_1->cert_info->version);
  if (lVar2 == 0) {
    param_1->ex_flags = param_1->ex_flags | 0x40;
  }
  a = X509_get_ext_d2i(param_1,0x57,(int *)0x0,(int *)0x0);
  if (a != (BASIC_CONSTRAINTS *)0x0) {
    a_00 = a->pathlen;
    if (a->ca == 0) {
      if (a_00 == (ASN1_INTEGER *)0x0) {
LAB_001eecd2:
        param_1->ex_pathlen = -1;
      }
      else {
        uVar16 = param_1->ex_flags;
LAB_001ee946:
        param_1->ex_flags = uVar16 | 0x80;
        param_1->ex_pathlen = 0;
      }
    }
    else {
      uVar16 = param_1->ex_flags | 0x10;
      param_1->ex_flags = uVar16;
      if (a_00 == (ASN1_INTEGER *)0x0) goto LAB_001eecd2;
      if (a_00->type == 0x102) goto LAB_001ee946;
      lVar2 = ASN1_INTEGER_get(a_00);
      param_1->ex_pathlen = lVar2;
    }
    BASIC_CONSTRAINTS_free(a);
    param_1->ex_flags = param_1->ex_flags | 1;
  }
  a_01 = X509_get_ext_d2i(param_1,0x297,(int *)0x0,(int *)0x0);
  if (a_01 == (PROXY_CERT_INFO_EXTENSION *)0x0) goto LAB_001ee99a;
  uVar16 = param_1->ex_flags;
  if ((int)(uVar16 << 0x1b) < 0) {
LAB_001ee978:
    param_1->ex_flags = uVar16 | 0x80;
  }
  else {
    iVar17 = X509_get_ext_by_NID(param_1,0x55,-1);
    if ((-1 < iVar17) || (iVar17 = X509_get_ext_by_NID(param_1,0x56,-1), -1 < iVar17)) {
      uVar16 = param_1->ex_flags;
      goto LAB_001ee978;
    }
  }
  if (a_01->pcPathLengthConstraint == (ASN1_INTEGER *)0x0) {
    param_1->ex_pcpathlen = -1;
  }
  else {
    lVar2 = ASN1_INTEGER_get(a_01->pcPathLengthConstraint);
    param_1->ex_pcpathlen = lVar2;
  }
  PROXY_CERT_INFO_EXTENSION_free(a_01);
  param_1->ex_flags = param_1->ex_flags | 0x400;
LAB_001ee99a:
  pAVar3 = X509_get_ext_d2i(param_1,0x53,(int *)0x0,(int *)0x0);
  if (pAVar3 != (ASN1_BIT_STRING *)0x0) {
    iVar17 = pAVar3->length;
    if (iVar17 < 1) {
      param_1->ex_kusage = 0;
    }
    else {
      pbVar14 = pAVar3->data;
      bVar1 = *pbVar14;
      param_1->ex_kusage = (uint)bVar1;
      if (iVar17 != 1) {
        param_1->ex_kusage = (uint)CONCAT11(pbVar14[1],bVar1);
      }
    }
    param_1->ex_flags = param_1->ex_flags | 2;
    ASN1_BIT_STRING_free(pAVar3);
  }
  param_1->ex_xkusage = 0;
  p_Var4 = X509_get_ext_d2i(param_1,0x7e,(int *)0x0,(int *)0x0);
  if (p_Var4 != (_STACK *)0x0) {
    local_1c = 0;
    param_1->ex_flags = param_1->ex_flags | 4;
    iVar17 = sk_num(p_Var4);
    if (local_1c < iVar17) {
      do {
        pAVar5 = sk_value(p_Var4,local_1c);
        iVar17 = OBJ_obj2nid(pAVar5);
        if (iVar17 == 0x85) {
          param_1->ex_xkusage = param_1->ex_xkusage | 0x40;
        }
        else if (iVar17 < 0x86) {
          if (iVar17 == 0x82) {
            param_1->ex_xkusage = param_1->ex_xkusage | 2;
          }
          else if (iVar17 < 0x83) {
            if (iVar17 == 0x81) {
              param_1->ex_xkusage = param_1->ex_xkusage | 1;
            }
          }
          else if (iVar17 == 0x83) {
            param_1->ex_xkusage = param_1->ex_xkusage | 8;
          }
          else if (iVar17 == 0x84) {
            param_1->ex_xkusage = param_1->ex_xkusage | 4;
          }
        }
        else if (iVar17 == 0xb4) {
          param_1->ex_xkusage = param_1->ex_xkusage | 0x20;
        }
        else if (iVar17 < 0xb5) {
          if ((iVar17 == 0x89) || (iVar17 == 0x8b)) {
            param_1->ex_xkusage = param_1->ex_xkusage | 0x10;
          }
        }
        else if (iVar17 == 0x129) {
          param_1->ex_xkusage = param_1->ex_xkusage | 0x80;
        }
        else if (iVar17 == 0x38e) {
          param_1->ex_xkusage = param_1->ex_xkusage | 0x100;
        }
        local_1c = local_1c + 1;
        iVar17 = sk_num(p_Var4);
      } while (local_1c < iVar17);
    }
    sk_pop_free(p_Var4,ASN1_OBJECT_free);
  }
  pAVar3 = X509_get_ext_d2i(param_1,0x47,(int *)0x0,(int *)0x0);
  if (pAVar3 != (ASN1_BIT_STRING *)0x0) {
    if (pAVar3->length < 1) {
      uVar15 = 0;
    }
    else {
      uVar15 = (ulong)*pAVar3->data;
    }
    param_1->ex_nscert = uVar15;
    param_1->ex_flags = param_1->ex_flags | 8;
    ASN1_BIT_STRING_free(pAVar3);
  }
  pAVar6 = X509_get_ext_d2i(param_1,0x52,(int *)0x0,(int *)0x0);
  param_1->skid = pAVar6;
  pAVar7 = X509_get_ext_d2i(param_1,0x5a,(int *)0x0,(int *)0x0);
  param_1->akid = pAVar7;
  pXVar8 = X509_get_subject_name(param_1);
  b = X509_get_issuer_name(param_1);
  iVar17 = X509_NAME_cmp(pXVar8,b);
  if (iVar17 == 0) {
    param_1->ex_flags = param_1->ex_flags | 0x20;
    iVar17 = X509_check_akid(param_1,param_1->akid);
    if ((iVar17 == 0) &&
       ((-1 < (int)(param_1->ex_flags << 0x1e) || ((int)(param_1->ex_kusage << 0x1d) < 0)))) {
      param_1->ex_flags = param_1->ex_flags | 0x2000;
    }
  }
  psVar9 = X509_get_ext_d2i(param_1,0x55,(int *)0x0,(int *)0x0);
  param_1->altname = psVar9;
  pNVar10 = X509_get_ext_d2i(param_1,0x29a,&local_1c,(int *)0x0);
  param_1->nc = pNVar10;
  if ((pNVar10 == (NAME_CONSTRAINTS *)0x0) && (local_1c != -1)) {
    param_1->ex_flags = param_1->ex_flags | 0x80;
  }
  p_Var4 = X509_get_ext_d2i(param_1,0x67,(int *)0x0,(int *)0x0);
  param_1->crldp = (stack_st_DIST_POINT *)p_Var4;
  for (iVar17 = 0; iVar11 = sk_num(p_Var4), iVar17 < iVar11; iVar17 = iVar17 + 1) {
    piVar12 = sk_value(&param_1->crldp->stack,iVar17);
    piVar18 = (int *)piVar12[1];
    if (piVar18 == (int *)0x0) {
      piVar12[3] = 0x807f;
    }
    else {
      iVar11 = *piVar18;
      if (iVar11 < 1) {
        uVar16 = piVar12[3];
      }
      else {
        pbVar14 = (byte *)piVar18[2];
        bVar1 = *pbVar14;
        uVar16 = (uint)bVar1;
        piVar12[3] = uVar16;
        if (iVar11 != 1) {
          uVar16 = (uint)CONCAT11(pbVar14[1],bVar1);
        }
      }
      piVar12[3] = uVar16 & 0x807f;
    }
    if (((int *)*piVar12 != (int *)0x0) && (*(int *)*piVar12 == 1)) {
      iVar11 = 0;
      do {
        iVar13 = sk_num((_STACK *)piVar12[2]);
        if (iVar13 <= iVar11) goto LAB_001eeb76;
        piVar18 = sk_value((_STACK *)piVar12[2],iVar11);
        iVar11 = iVar11 + 1;
      } while (*piVar18 != 4);
      pXVar8 = (X509_NAME *)piVar18[1];
      if (pXVar8 == (X509_NAME *)0x0) {
LAB_001eeb76:
        pXVar8 = X509_get_issuer_name(param_1);
      }
      DIST_POINT_set_dpname((DIST_POINT_NAME *)*piVar12,pXVar8);
    }
    p_Var4 = &param_1->crldp->stack;
  }
  local_1c = 0;
  do {
    iVar17 = X509_get_ext_count(param_1);
    if (iVar17 <= local_1c) {
      uVar16 = param_1->ex_flags;
LAB_001eebd4:
      param_1->ex_flags = uVar16 | 0x100;
      CRYPTO_lock(10,3,"v3_purp.c",0x21e);
      return;
    }
    ex = X509_get_ext(param_1,local_1c);
    pAVar5 = X509_EXTENSION_get_object(ex);
    iVar17 = OBJ_obj2nid(pAVar5);
    if (iVar17 == 0x359) {
      param_1->ex_flags = param_1->ex_flags | 0x1000;
    }
    iVar17 = X509_EXTENSION_get_critical(ex);
    if ((iVar17 != 0) && (iVar17 = X509_supported_extension(ex), iVar17 == 0)) {
      uVar16 = param_1->ex_flags | 0x200;
      goto LAB_001eebd4;
    }
    local_1c = local_1c + 1;
  } while( true );
}
