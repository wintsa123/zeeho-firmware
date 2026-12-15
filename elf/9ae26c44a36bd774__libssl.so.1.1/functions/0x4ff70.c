// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_get0_pubkey、EVP_PKEY_id、FUN_0004f8b4、EVP_PKEY_get0_EC_KEY、EC_KEY_get0_group，操作全局量 DAT_0005ce70、LAB_0004ffda，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004ff70
// 地址：0x4ff70
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004ff70(int param_1,undefined4 param_2,int param_3)

{
  EVP_PKEY *pkey;
  int iVar1;
  EC_KEY *key;
  EC_GROUP *group;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  pkey = (EVP_PKEY *)X509_get0_pubkey(param_2);
  if (pkey != (EVP_PKEY *)0x0) {
    iVar1 = EVP_PKEY_id(pkey);
    if (iVar1 != 0x198) {
      return 1;
    }
    iVar1 = EVP_PKEY_id(pkey);
    if ((iVar1 != 0x198) || (iVar1 = FUN_0004f8b4(param_1 + 4,param_1 + 0x474,pkey), iVar1 != 0)) {
      key = (EC_KEY *)EVP_PKEY_get0_EC_KEY(pkey);
      if (key != (EC_KEY *)0x0) {
        group = EC_KEY_get0_group(key);
        iVar1 = EC_GROUP_get_curve_name(group);
        uVar4 = 0;
        piVar2 = &DAT_0005ce70;
        do {
          iVar3 = *piVar2;
          uVar4 = uVar4 + 1;
          piVar2 = piVar2 + 3;
          if (iVar1 == iVar3) {
            uVar4 = uVar4 & 0xffff;
            goto LAB_0004ffda;
          }
        } while (uVar4 != 0x1e);
      }
      uVar4 = 0;
LAB_0004ffda:
      iVar1 = FUN_0004fec4(param_1,uVar4,*(int *)(param_1 + 0x1c) == 0);
      if (iVar1 != 0) {
        if (param_3 == 0) {
          return 1;
        }
        iVar1 = *(int *)(param_1 + 0x404);
        if ((*(uint *)(iVar1 + 0x10) & 0x30000) == 0) {
          return 1;
        }
        if (uVar4 == 0x17) {
          iVar3 = 0x31a;
        }
        else {
          if (uVar4 != 0x18) {
            return 0;
          }
          iVar3 = 0x31b;
        }
        if (*(int *)(iVar1 + 0xe4) != 0) {
          iVar5 = 0;
          piVar2 = (int *)(*(int *)(iVar1 + 0xe0) + -4);
          do {
            piVar2 = piVar2 + 1;
            iVar5 = iVar5 + 1;
            if (*(int *)(*piVar2 + 0x18) == iVar3) {
              return 1;
            }
          } while (iVar5 != *(int *)(iVar1 + 0xe4));
        }
      }
    }
  }
  return 0;
}
