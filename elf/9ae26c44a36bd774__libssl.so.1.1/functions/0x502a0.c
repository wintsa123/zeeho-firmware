// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_id、FUN_00042048、FUN_0002f010、FUN_0004f8b4、EVP_PKEY_get0_EC_KEY，使用字符串 "ssl/t1_lib.c"，并访问全局量 DAT_000708cc，根据条件分支处理。
// 名称：FUN_000502a0
// 地址：0x502a0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000502a0(int param_1,uint param_2,EVP_PKEY *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  EC_KEY *pEVar4;
  EC_GROUP *pEVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ushort *puVar9;
  ushort *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  ushort local_28 [2];
  ushort *local_24;
  EVP_MD *local_20;
  int local_1c;

  local_20 = (EVP_MD *)0x0;
  iVar2 = EVP_PKEY_id(param_3);
  if (iVar2 == -1) {
    return 0xffffffff;
  }
  piVar6 = *(int **)(param_1 + 4);
  uVar12 = *(uint *)(piVar6[0x19] + 0x30) & 8;
  if ((uVar12 == 0) && (*piVar6 != 0x10000 && 0x303 < *piVar6)) {
    if (iVar2 == 0x74) {
      FUN_00042048(param_1,0x2f,0x14d,0x172,"ssl/t1_lib.c",0x3c8);
      return 0;
    }
    if (iVar2 == 6) {
      iVar2 = 0x390;
    }
  }
  puVar11 = &DAT_000708cc;
  do {
    if (*(ushort *)(puVar11 + 1) == param_2) {
      if ((((uVar12 != 0) || (*piVar6 == 0x10000 || *piVar6 < 0x304)) ||
          (puVar11[2] != 0x2a3 && puVar11[2] != 0x40)) &&
         ((puVar11[4] == iVar2 || (puVar11[4] == 0x390 && iVar2 == 6)))) {
        iVar3 = EVP_PKEY_id(param_3);
        iVar3 = FUN_0002f010(iVar3,&local_1c);
        if ((iVar3 == 0) || (puVar11[5] != local_1c)) {
          uVar7 = 0x3e0;
          goto LAB_00050302;
        }
        if (iVar2 != 0x198) {
          if ((*(uint *)(*(int *)(param_1 + 0x404) + 0x10) & 0x30000) == 0) goto LAB_0005039a;
          uVar7 = 0x40e;
          goto LAB_00050448;
        }
        iVar2 = EVP_PKEY_id(param_3);
        if ((iVar2 == 0x198) &&
           (iVar2 = FUN_0004f8b4(param_1 + 4,param_1 + 0x474,param_3), iVar2 == 0)) {
          uVar7 = 0x3ea;
          uVar8 = 0xa2;
          goto LAB_000505b4;
        }
        if (*(int *)((*(int **)(param_1 + 4))[0x19] + 0x30) << 0x1c < 0) {
          if ((*(uint *)(*(int *)(param_1 + 0x404) + 0x10) & 0x30000) != 0) goto LAB_00050498;
        }
        else {
          iVar2 = **(int **)(param_1 + 4);
          if ((0x303 < iVar2 && iVar2 != 0x10000) ||
             ((*(uint *)(*(int *)(param_1 + 0x404) + 0x10) & 0x30000) != 0)) {
LAB_00050498:
            pEVar4 = (EC_KEY *)EVP_PKEY_get0_EC_KEY(param_3);
            pEVar5 = EC_KEY_get0_group(pEVar4);
            iVar2 = EC_GROUP_get_curve_name(pEVar5);
            if (puVar11[7] != iVar2 && puVar11[7] != 0) {
              uVar7 = 0x3f6;
              uVar8 = 0x17a;
              goto LAB_00050306;
            }
            if (*(int *)((*(int **)(param_1 + 4))[0x19] + 0x30) << 0x1c < 0) goto LAB_000504dc;
            iVar2 = **(int **)(param_1 + 4);
          }
          if (iVar2 != 0x10000 && 0x303 < iVar2) goto LAB_0005039a;
        }
LAB_000504dc:
        pEVar4 = (EC_KEY *)EVP_PKEY_get0_EC_KEY(param_3);
        if (pEVar4 == (EC_KEY *)0x0) goto LAB_000505c4;
        pEVar5 = EC_KEY_get0_group(pEVar4);
        iVar2 = EC_GROUP_get_curve_name(pEVar5);
        uVar12 = 0;
        piVar6 = &DAT_0005ce70;
        goto LAB_000504fa;
      }
      break;
    }
    puVar11 = puVar11 + 8;
  } while (puVar11 != (undefined4 *)&DAT_00070c0c);
  uVar7 = 0x3d9;
LAB_00050302:
  uVar8 = 0x172;
LAB_00050306:
  FUN_00042048(param_1,0x2f,0x14d,uVar8,"ssl/t1_lib.c",uVar7);
  return 0;
  while (uVar12 != 0x1e) {
LAB_000504fa:
    iVar3 = *piVar6;
    uVar12 = uVar12 + 1;
    piVar6 = piVar6 + 3;
    if (iVar2 == iVar3) {
      uVar12 = uVar12 & 0xffff;
      goto LAB_00050506;
    }
  }
LAB_000505c4:
  uVar12 = 0;
LAB_00050506:
  iVar2 = FUN_0004fec4(param_1,uVar12,1);
  if (iVar2 == 0) {
    uVar7 = 0x3fe;
    uVar8 = 0x17a;
LAB_000505b4:
    FUN_00042048(param_1,0x2f,0x14d,uVar8,"ssl/t1_lib.c",uVar7);
    return 0;
  }
  if (((*(uint *)(*(int *)(param_1 + 0x404) + 0x10) & 0x30000) == 0) ||
     ((param_2 & 0xfffffeff) == 0x403)) {
LAB_0005039a:
    iVar2 = FUN_00050204(param_1,1,&local_24);
    bVar1 = false;
    iVar3 = 0;
    puVar9 = local_24;
    if (iVar2 != 0) {
      do {
        iVar3 = iVar3 + 1;
        puVar10 = puVar9 + 1;
        if (*puVar9 == param_2) {
          if (bVar1) {
            local_24 = puVar9;
          }
          goto LAB_000503cc;
        }
        bVar1 = true;
        puVar9 = puVar10;
      } while (iVar2 != iVar3);
      local_24 = puVar10;
    }
    if ((puVar11[2] == 0x40) && ((*(uint *)(*(int *)(param_1 + 0x404) + 0x10) & 0x30001) == 0)) {
LAB_000503cc:
      iVar2 = FUN_000500c4(puVar11,&local_20);
      if (iVar2 == 0) {
        uVar7 = 0x422;
        uVar8 = 0x170;
LAB_00050576:
        FUN_00042048(param_1,0x28,0x14d,uVar8,"ssl/t1_lib.c",uVar7);
        return 0;
      }
      if (local_20 != (EVP_MD *)0x0) {
        local_28[0] = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
        iVar2 = EVP_MD_size(local_20);
        iVar3 = EVP_MD_type(local_20);
        iVar2 = FUN_0002efc0(param_1,0x5000d,iVar2 << 2,iVar3,local_28);
        if (iVar2 == 0) {
          uVar7 = 0x430;
          uVar8 = 0x172;
          goto LAB_00050576;
        }
      }
      *(undefined4 **)(*(int *)(param_1 + 0x7c) + 0x278) = puVar11;
      return 1;
    }
    uVar7 = 0x41d;
  }
  else {
    uVar7 = 0x406;
  }
LAB_00050448:
  FUN_00042048(param_1,0x28,0x14d,0x172,"ssl/t1_lib.c",uVar7);
  return 0;
}
