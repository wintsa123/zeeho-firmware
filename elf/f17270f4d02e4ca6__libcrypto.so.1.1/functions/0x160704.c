// 功能：实现 X509_VERIFY_PARAM_inherit：检查条件或比较数据并返回判断结果；调用 X509_VERIFY_PARAM_set1_policies、OPENSSL_sk_pop_free、OPENSSL_sk_deep_copy、X509_VERIFY_PARAM_set1_email、X509_VERIFY_PARAM_set1_ip，操作全局量 LAB_001601f8_1、LAB_00160208_1，根据条件分支处理，返回处理结果。
// 名称：X509_VERIFY_PARAM_inherit
// 地址：0x160704
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_VERIFY_PARAM_inherit(X509_VERIFY_PARAM *to,X509_VERIFY_PARAM *from)

{
  int iVar1;
  int iVar2;
  stack_st_ASN1_OBJECT *psVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  time_t tVar7;

  if (from == (X509_VERIFY_PARAM *)0x0) {
    return 1;
  }
  uVar5 = from->inh_flags | to->inh_flags;
  if ((int)(uVar5 << 0x1b) < 0) {
    to->inh_flags = 0;
  }
  if ((uVar5 & 8) != 0) {
    return 1;
  }
  uVar6 = uVar5 & 1;
  if ((int)(uVar5 << 0x1e) < 0) {
    tVar7 = from->check_time;
    iVar1 = from->trust;
    iVar2 = from->depth;
    psVar3 = from->policies;
    to->purpose = from->purpose;
    to->trust = iVar1;
    to->depth = iVar2;
    to->policies = psVar3;
    to->check_time = tVar7;
    uVar6 = to->flags & 0xfffffffd;
    to->flags = uVar6;
    if ((int)(uVar5 << 0x1d) < 0) {
      to->flags = 0;
      to->flags = from->flags;
    }
    else {
      to->flags = uVar6 | from->flags;
    }
    iVar1 = X509_VERIFY_PARAM_set1_policies(to,(stack_st_ASN1_OBJECT *)from[1].name);
    if (iVar1 == 0) {
      return 0;
    }
    OPENSSL_sk_pop_free(to[1].check_time,&LAB_001601f8_1);
    to[1].check_time = 0;
    if (from[1].check_time != 0) {
      iVar1 = OPENSSL_sk_deep_copy(from[1].check_time,&LAB_00160208_1,&LAB_001601f8_1);
      to[1].check_time = iVar1;
      if (iVar1 == 0) {
        return 0;
      }
      to[1].inh_flags = from[1].inh_flags;
    }
    iVar1 = X509_VERIFY_PARAM_set1_email(to,from[1].purpose,from[1].trust);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = from[1].depth;
    goto LAB_0016079e;
  }
  iVar1 = from->purpose;
  if (iVar1 == 0) {
    iVar1 = from->trust;
    if (iVar1 != 0) {
      if (uVar6 != 0) {
        to->trust = iVar1;
        goto LAB_001608ac;
      }
LAB_001607c6:
      if (to->trust == 0) {
        to->trust = iVar1;
      }
    }
LAB_001607ce:
    iVar1 = from->depth;
    if (iVar1 == -1) goto LAB_001608b4;
    if (uVar6 != 0) {
LAB_001608b2:
      to->depth = iVar1;
      goto LAB_001608b4;
    }
LAB_001607d8:
    if (to->depth == -1) goto LAB_001608b2;
    psVar3 = from->policies;
    if (psVar3 != (stack_st_ASN1_OBJECT *)0xffffffff) goto LAB_001607e4;
LAB_001607ea:
    uVar4 = to->flags;
    if (-1 < (int)(uVar4 << 0x1e)) goto LAB_001607f0;
LAB_001608c6:
    if (-1 < (int)(uVar5 << 0x1d)) goto LAB_001608ca;
LAB_001607fe:
    to->flags = 0;
    to->flags = from->flags;
  }
  else {
    if (uVar6 != 0) {
      iVar2 = from->trust;
      to->purpose = iVar1;
      if (iVar2 == 0) goto LAB_001607ce;
      to->trust = iVar2;
LAB_001608ac:
      iVar1 = from->depth;
      if (iVar1 == -1) goto LAB_001608b4;
      goto LAB_001608b2;
    }
    if (to->purpose == 0) {
      to->purpose = iVar1;
    }
    iVar1 = from->trust;
    if (iVar1 != 0) goto LAB_001607c6;
    iVar1 = from->depth;
    if (iVar1 != -1) goto LAB_001607d8;
LAB_001608b4:
    psVar3 = from->policies;
    if (psVar3 == (stack_st_ASN1_OBJECT *)0xffffffff) goto LAB_001607ea;
    if (uVar6 == 0) {
LAB_001607e4:
      if (to->policies != (stack_st_ASN1_OBJECT *)0xffffffff) goto LAB_001607ea;
    }
    to->policies = psVar3;
    uVar4 = to->flags;
    if ((int)(uVar4 << 0x1e) < 0) goto LAB_001608c6;
LAB_001607f0:
    tVar7 = from->check_time;
    uVar4 = uVar4 & 0xfffffffd;
    to->flags = uVar4;
    to->check_time = tVar7;
    if ((int)(uVar5 << 0x1d) < 0) goto LAB_001607fe;
LAB_001608ca:
    to->flags = uVar4 | from->flags;
  }
  if ((stack_st_ASN1_OBJECT *)from[1].name == (stack_st_ASN1_OBJECT *)0x0) {
LAB_00160852:
    if (from[1].check_time != 0) {
      if (uVar6 == 0) goto LAB_00160816;
      tVar7 = to[1].check_time;
LAB_0016085c:
      OPENSSL_sk_pop_free(tVar7,&LAB_001601f8_1);
      to[1].check_time = 0;
      if (from[1].check_time != 0) {
        iVar1 = OPENSSL_sk_deep_copy(from[1].check_time,&LAB_00160208_1,&LAB_001601f8_1);
        to[1].check_time = iVar1;
        if (iVar1 == 0) {
          return 0;
        }
        to[1].inh_flags = from[1].inh_flags;
      }
    }
LAB_00160880:
    iVar1 = from[1].purpose;
    if (iVar1 == 0) goto LAB_00160892;
    if (uVar6 != 0) {
LAB_00160888:
      iVar1 = X509_VERIFY_PARAM_set1_email(to,iVar1,from[1].trust);
      if (iVar1 == 0) {
        return 0;
      }
      goto LAB_00160892;
    }
LAB_00160820:
    if (to[1].purpose == 0) goto LAB_00160888;
    iVar1 = from[1].depth;
    if (iVar1 == 0) {
      return 1;
    }
  }
  else {
    if ((uVar6 != 0) || (to[1].name == (char *)0x0)) {
      iVar1 = X509_VERIFY_PARAM_set1_policies(to,(stack_st_ASN1_OBJECT *)from[1].name);
      if (iVar1 == 0) {
        return 0;
      }
      goto LAB_00160852;
    }
    if (from[1].check_time == 0) goto LAB_00160880;
LAB_00160816:
    tVar7 = 0;
    if (to[1].check_time == 0) goto LAB_0016085c;
    iVar1 = from[1].purpose;
    if (iVar1 != 0) goto LAB_00160820;
LAB_00160892:
    iVar1 = from[1].depth;
    if (iVar1 == 0) {
      return 1;
    }
    if (uVar6 != 0) goto LAB_0016079e;
  }
  if (to[1].depth != 0) {
    return 1;
  }
LAB_0016079e:
  iVar1 = X509_VERIFY_PARAM_set1_ip(to,iVar1,from[1].policies);
  return (uint)(iVar1 != 0);
}
