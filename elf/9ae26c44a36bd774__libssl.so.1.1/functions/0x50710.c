// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000316e4、SSL_get_ciphers、OPENSSL_sk_num、OPENSSL_sk_value、FUN_00050640，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00050710
// 地址：0x50710
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00050710(SSL *param_1,undefined4 param_2,int param_3)

{
  EVP_MD *md;
  undefined4 uVar1;
  stack_st_SSL_CIPHER *psVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  bool bVar9;
  ushort local_24 [2];

  if (-1 < *(int *)(((int *)param_1->type)[0x19] + 0x30) << 0x1c) {
    iVar6 = *(int *)param_1->type;
    if ((0x303 < iVar6 && iVar6 != 0x10000) && (*(int *)(param_3 + 0x10) == 0x74)) {
      return 0;
    }
    if ((param_1->in_handshake == 0) && (0x303 < *(int *)(param_1->mac_flags + 0x2a8))) {
      if (*(int *)(param_3 + 0x10) == 0x74) {
        return 0;
      }
      uVar7 = *(uint *)(param_3 + 0xc);
      bVar9 = 9 < uVar7;
      if (uVar7 != 10) {
        bVar9 = uVar7 != 0;
      }
      if (!bVar9 || (uVar7 == 10 || uVar7 == 1)) {
        return 0;
      }
    }
  }
  iVar6 = FUN_000316e4(*(undefined4 *)(param_3 + 0x14));
  if (iVar6 != 0) {
    return 0;
  }
  uVar7 = *(uint *)(param_3 + 0x10);
  bVar9 = 0x32a < uVar7;
  if (uVar7 != 0x32b) {
    bVar9 = uVar7 != 0x3d3;
  }
  if (!bVar9 || (uVar7 == 0x32b || uVar7 == 0x3d4)) {
    piVar8 = (int *)param_1->type;
    if (param_1->in_handshake == 0) {
      if ((*piVar8 == 0x10000) && (0x303 < *(int *)(param_1->mac_flags + 0x2ac))) {
        if (0x303 < *(int *)(param_1->mac_flags + 0x2a8)) {
          return 0;
        }
        psVar2 = SSL_get_ciphers(param_1);
        if (psVar2 == (stack_st_SSL_CIPHER *)0x0) {
          return 0;
        }
        iVar3 = OPENSSL_sk_num();
        iVar6 = 0;
        if (iVar3 < 1) {
          if (iVar3 == 0) {
            return 0;
          }
        }
        else {
          while( true ) {
            iVar4 = OPENSSL_sk_value(psVar2,iVar6);
            iVar6 = iVar6 + 1;
            iVar5 = FUN_00050640(param_1,iVar4,0x10001,0);
            if ((iVar5 == 0) && (*(int *)(iVar4 + 0x10) << 0x1b < 0)) break;
            if (iVar3 == iVar6) {
              return 0;
            }
          }
        }
      }
    }
    else if ((-1 < *(int *)(piVar8[0x19] + 0x30) << 0x1c) && (0x303 < *piVar8 && *piVar8 != 0x10000)
            ) {
      return 0;
    }
  }
  if (*(int *)(param_3 + 8) == 0) {
    return 1;
  }
  md = (EVP_MD *)FUN_00030528(*(undefined4 *)(param_3 + 0xc));
  iVar6 = EVP_MD_size(md);
  local_24[0] = *(ushort *)(param_3 + 4) << 8 | *(ushort *)(param_3 + 4) >> 8;
  uVar1 = FUN_0002efc0(param_1,param_2,iVar6 << 2,*(undefined4 *)(param_3 + 8),local_24);
  return uVar1;
}
