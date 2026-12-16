// 功能：实现 X509_chain_check_suiteb：检查条件或比较数据并返回判断结果；调用 OPENSSL_sk_value、X509_get0_pubkey、EVP_PKEY_id、EVP_PKEY_get0_EC_KEY、EC_KEY_get0_group，操作全局量 LAB_0015b090、LAB_0015b0ea，根据条件分支处理，包含循环遍历。
// 名称：X509_chain_check_suiteb
// 地址：0x15b058
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_chain_check_suiteb(uint *param_1,int param_2,int param_3,uint param_4)

{
  EVP_PKEY *pkey;
  int iVar1;
  EC_KEY *pEVar2;
  EC_GROUP *pEVar3;
  undefined4 uVar4;
  uint uVar5;
  bool bVar6;
  uint local_2c [2];

  if ((param_4 & 0x30000) == 0) {
    return 0;
  }
  bVar6 = param_2 == 0;
  local_2c[0] = param_4;
  if (bVar6) {
    param_2 = OPENSSL_sk_value(param_3);
  }
  uVar5 = (uint)bVar6;
  pkey = (EVP_PKEY *)X509_get0_pubkey(param_2);
  if (param_3 == 0) {
    if ((pkey != (EVP_PKEY *)0x0) && (iVar1 = EVP_PKEY_id(pkey), iVar1 == 0x198)) {
      pEVar2 = (EC_KEY *)EVP_PKEY_get0_EC_KEY(pkey);
      pEVar3 = EC_KEY_get0_group(pEVar2);
      if (pEVar3 != (EC_GROUP *)0x0) {
        iVar1 = EC_GROUP_get_curve_name(pEVar3);
        if (iVar1 == 0x2cb) {
          iVar1 = local_2c[0] << 0xe;
        }
        else {
          if (iVar1 != 0x19f) {
            return 0x3a;
          }
          iVar1 = local_2c[0] << 0xf;
        }
        if (iVar1 < 0) {
          return 0;
        }
        return 0x3c;
      }
    }
    return 0x39;
  }
  iVar1 = X509_get_version(param_2);
  if (iVar1 != 2) {
    uVar5 = 0;
    iVar1 = 0x38;
    goto LAB_0015b090;
  }
  if ((pkey != (EVP_PKEY *)0x0) && (iVar1 = EVP_PKEY_id(pkey), iVar1 == 0x198)) {
    pEVar2 = (EC_KEY *)EVP_PKEY_get0_EC_KEY(pkey);
    pEVar3 = EC_KEY_get0_group(pEVar2);
    if (pEVar3 != (EC_GROUP *)0x0) {
      iVar1 = EC_GROUP_get_curve_name(pEVar3);
      if (iVar1 == 0x2cb) {
        if ((local_2c[0] & 0x20000) != 0) {
          local_2c[0] = local_2c[0] & 0xfffeffff;
          goto LAB_0015b0ea;
        }
LAB_0015b1cc:
        uVar5 = 0;
      }
      else {
        if (iVar1 != 0x19f) {
          uVar5 = 0;
          iVar1 = 0x3a;
          goto LAB_0015b090;
        }
        if ((local_2c[0] & 0x10000) == 0) goto LAB_0015b1cc;
LAB_0015b0ea:
        for (; iVar1 = OPENSSL_sk_num(param_3), (int)uVar5 < iVar1; uVar5 = uVar5 + 1) {
          uVar4 = X509_get_signature_nid(param_2);
          param_2 = OPENSSL_sk_value(param_3,uVar5);
          iVar1 = X509_get_version();
          if (iVar1 != 2) {
            iVar1 = 0x38;
            goto LAB_0015b090;
          }
          pkey = (EVP_PKEY *)X509_get0_pubkey(param_2);
          iVar1 = FUN_0015ac68(pkey,uVar4,local_2c);
          if (iVar1 != 0) goto LAB_0015b13e;
        }
        uVar4 = X509_get_signature_nid(param_2);
        iVar1 = FUN_0015ac68(pkey,uVar4,local_2c);
        if (iVar1 == 0) {
          return 0;
        }
LAB_0015b13e:
        if (1 < iVar1 - 0x3bU) goto LAB_0015b090;
        if (uVar5 != 0) {
          uVar5 = uVar5 - 1;
        }
        if (iVar1 != 0x3c) {
          iVar1 = 0x3b;
          goto LAB_0015b090;
        }
      }
      if (param_4 == local_2c[0]) {
        iVar1 = 0x3c;
      }
      else {
        iVar1 = 0x3d;
      }
      goto LAB_0015b090;
    }
  }
  uVar5 = 0;
  iVar1 = 0x39;
LAB_0015b090:
  if (param_1 != (uint *)0x0) {
    *param_1 = uVar5;
  }
  return iVar1;
}
