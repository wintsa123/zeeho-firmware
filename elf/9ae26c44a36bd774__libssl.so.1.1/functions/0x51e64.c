// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000500c4、FUN_0004faf0、EVP_PKEY_get0_EC_KEY、EC_KEY_get0_group、EC_GROUP_get_curve_name，使用字符串 "ssl/t1_lib.c"，并访问全局量 LAB_00052156，根据条件分支处理。
// 名称：FUN_00051e64
// 地址：0x51e64
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00051e64(int param_1,int param_2)

{
  RSA *pRVar1;
  int iVar2;
  EC_KEY *pEVar3;
  EC_GROUP *pEVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  EVP_MD *local_2c [2];

  iVar7 = *(int *)(param_1 + 0x7c);
  *(undefined8 *)(iVar7 + 0x260) = 0;
  uVar9 = *(uint *)((*(int **)(param_1 + 4))[0x19] + 0x30);
  if (((uVar9 & 8) == 0) && (iVar5 = **(int **)(param_1 + 4), iVar5 != 0x10000 && 0x303 < iVar5)) {
    piVar6 = *(int **)(param_1 + 0x404);
    iVar7 = -1;
    uVar10 = piVar6[0x39];
    uVar9 = 0;
    if (uVar10 != 0) {
      do {
        iVar5 = *(int *)(piVar6[0x38] + uVar9 * 4);
        if ((*(int *)(iVar5 + 8) != 0x2a3 && *(int *)(iVar5 + 8) != 0x40) &&
           (*(int *)(iVar5 + 0x10) != 6 && *(int *)(iVar5 + 0x10) != 0x74)) {
          iVar11 = FUN_000500c4(iVar5,0);
          if ((iVar11 == 0) || (iVar11 = FUN_0004faf0(param_1,iVar5 + 0x14,0xffffffff), iVar11 == 0)
             ) {
LAB_00052156:
            piVar6 = *(int **)(param_1 + 0x404);
            uVar10 = piVar6[0x39];
          }
          else if (*(int *)(iVar5 + 0x10) == 0x198) {
            if (iVar7 == -1) {
              pEVar3 = (EC_KEY *)
                       EVP_PKEY_get0_EC_KEY(*(undefined4 *)(*(int *)(param_1 + 0x404) + 0x54));
              pEVar4 = EC_KEY_get0_group(pEVar3);
              iVar7 = EC_GROUP_get_curve_name(pEVar4);
            }
            piVar6 = *(int **)(param_1 + 0x404);
            uVar10 = piVar6[0x39];
            if (*(int *)(iVar5 + 0x1c) == iVar7 || *(int *)(iVar5 + 0x1c) == 0) break;
          }
          else {
            if (*(int *)(iVar5 + 0x10) != 0x390) {
              piVar6 = *(int **)(param_1 + 0x404);
              uVar10 = piVar6[0x39];
              break;
            }
            pRVar1 = EVP_PKEY_get0(*(EVP_PKEY **)
                                    (*(int *)(iVar5 + 0x14) * 0x14 + *(int *)(param_1 + 0x404) +
                                    0x18));
            if (((pRVar1 == (RSA *)0x0) || (iVar11 = FUN_000500c4(iVar5,local_2c), iVar11 == 0)) ||
               (local_2c[0] == (EVP_MD *)0x0)) goto LAB_00052156;
            iVar11 = RSA_size(pRVar1);
            iVar12 = EVP_MD_size(local_2c[0]);
            piVar6 = *(int **)(param_1 + 0x404);
            uVar10 = piVar6[0x39];
            if ((iVar12 + 1) * 2 <= iVar11) break;
          }
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar10);
      if (uVar9 != uVar10) goto LAB_00052116;
    }
    if (param_2 == 0) {
      return 1;
    }
    uVar8 = 0xa1c;
    goto LAB_00052142;
  }
  if ((*(uint *)(*(int *)(iVar7 + 0x210) + 0x14) & 0xab) == 0) {
    return 1;
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    piVar6 = *(int **)(param_1 + 0x404);
    iVar5 = *piVar6 - (int)(piVar6 + 5) >> 2;
    if (8 < (uint)(iVar5 * -0x33333333)) {
      return 1;
    }
    if (piVar6[iVar5 + 5] == 0) {
      return 1;
    }
    if (piVar6[iVar5 + 6] == 0) {
      return 1;
    }
  }
  if ((int)(uVar9 << 0x1e) < 0) {
    if (*(int *)(iVar7 + 0x268) == 0) {
      iVar5 = FUN_000500ec(param_1,0xffffffff);
      if (iVar5 != 0) {
        iVar11 = FUN_00050204(param_1,1,local_2c);
        iVar7 = 0;
        if (iVar11 != 0) {
          do {
            iVar7 = iVar7 + 1;
            if ((*(short *)(iVar5 + 4) == (short)local_2c[0]->type) &&
               (iVar12 = FUN_0004faf0(param_1,iVar5 + 0x14,*(undefined4 *)(iVar5 + 0x14)),
               iVar12 != 0)) goto LAB_00052176;
            local_2c[0] = (EVP_MD *)((int)&local_2c[0]->type + 2);
          } while (iVar11 != iVar7);
        }
        if (param_2 == 0) {
          return 1;
        }
        FUN_00042048(param_1,0x2f,0x201,0x172,"ssl/t1_lib.c",0xa77);
        return 0;
      }
      if (param_2 == 0) {
        return 1;
      }
      uVar8 = 0xa68;
      goto LAB_00052208;
    }
    piVar6 = *(int **)(param_1 + 0x404);
    if ((piVar6[4] & 0x30000U) == 0) {
      iVar7 = -1;
    }
    else {
      pEVar3 = (EC_KEY *)EVP_PKEY_get0_EC_KEY(piVar6[0x15]);
      pEVar4 = EC_KEY_get0_group(pEVar3);
      iVar7 = EC_GROUP_get_curve_name(pEVar4);
      piVar6 = *(int **)(param_1 + 0x404);
    }
    uVar9 = 0;
    if (piVar6[0x39] != 0) {
LAB_00051f3e:
      iVar5 = *(int *)(piVar6[0x38] + uVar9 * 4);
      if (*(int *)(param_1 + 0x1c) == 0) {
        iVar11 = *(int *)(iVar5 + 0x14);
        if ((*piVar6 - (int)(piVar6 + 5) >> 2) * -0x33333333 != iVar11) {
LAB_00051f30:
          uVar10 = piVar6[0x39];
          uVar9 = uVar9 + 1;
          if (uVar10 <= uVar9) goto LAB_00051fa2;
          goto LAB_00051f3e;
        }
LAB_00051f08:
        iVar12 = FUN_0004faf0(param_1,iVar5 + 0x14,iVar11);
        if (iVar12 != 0) {
          if (*(int *)(iVar5 + 0x10) != 0x390) {
LAB_00051f1e:
            if ((iVar7 != -1) && (*(int *)(iVar5 + 0x1c) != iVar7)) goto LAB_00051f2c;
            piVar6 = *(int **)(param_1 + 0x404);
            uVar10 = piVar6[0x39];
            goto LAB_00051fa2;
          }
          pRVar1 = EVP_PKEY_get0(*(EVP_PKEY **)(iVar11 * 0x14 + *(int *)(param_1 + 0x404) + 0x18));
          if (((pRVar1 != (RSA *)0x0) && (iVar12 = FUN_000500c4(iVar5,local_2c), iVar12 != 0)) &&
             (local_2c[0] != (EVP_MD *)0x0)) {
            iVar12 = RSA_size(pRVar1);
            iVar2 = EVP_MD_size(local_2c[0]);
            if ((iVar2 + 1) * 2 <= iVar12) goto LAB_00051f1e;
          }
        }
      }
      else {
        iVar11 = *(int *)(iVar5 + 0x14);
        piVar6 = (int *)FUN_0002f0a8(iVar11);
        if (piVar6 != (int *)0x0) {
          iVar12 = *(int *)(*(int *)(param_1 + 0x7c) + 0x210);
          if (((piVar6[1] & *(uint *)(iVar12 + 0x14)) == 0) ||
             ((*piVar6 == 0x390 && (*(int *)(iVar12 + 0x10) << 0x1f < 0)))) goto LAB_00052016;
          uVar10 = ~*(uint *)(*(int *)(param_1 + 0x7c) + iVar11 * 4 + 0x27c) & 1;
          if (iVar11 == -1) {
            uVar10 = 1;
          }
          if (uVar10 == 0) goto LAB_00051f08;
          piVar6 = *(int **)(param_1 + 0x404);
          uVar9 = uVar9 + 1;
          iVar11 = -1;
          uVar10 = piVar6[0x39];
          if (uVar10 <= uVar9) goto LAB_00051fa2;
          goto LAB_00051f3e;
        }
LAB_00052016:
        iVar11 = -1;
      }
LAB_00051f2c:
      piVar6 = *(int **)(param_1 + 0x404);
      goto LAB_00051f30;
    }
    goto LAB_00052130;
  }
  iVar5 = FUN_000500ec(param_1,0xffffffff);
  if (iVar5 == 0) {
    if (param_2 == 0) {
      return 1;
    }
    uVar8 = 0xa81;
LAB_00052208:
    FUN_00042048(param_1,0x50,0x201,0x44,"ssl/t1_lib.c",uVar8);
    return 0;
  }
LAB_00052176:
  piVar6 = *(int **)(param_1 + 0x404);
LAB_00052116:
  iVar11 = *(int *)(iVar5 + 0x14);
LAB_00051fae:
  iVar7 = *(int *)(param_1 + 0x7c);
  *(int **)(iVar7 + 0x264) = piVar6 + iVar11 * 5 + 5;
  *piVar6 = (int)(piVar6 + iVar11 * 5 + 5);
  *(int *)(iVar7 + 0x260) = iVar5;
  return 1;
LAB_00051fa2:
  if (uVar9 == uVar10) {
LAB_00052130:
    if (param_2 == 0) {
      return 1;
    }
    uVar8 = 0xa59;
LAB_00052142:
    FUN_00042048(param_1,0x28,0x201,0x76,"ssl/t1_lib.c",uVar8);
    return 0;
  }
  if (iVar11 != -1) goto LAB_00051fae;
  goto LAB_00052116;
}
