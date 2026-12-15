// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_new、FUN_00023ce8、FUN_00042048、FUN_0002c8dc、FUN_00051c04，使用字符串 "ssl/statem/statem_srvr.c"，并访问全局量 LAB_0004ad94，根据条件分支处理。
// 名称：FUN_0004aa80
// 地址：0x4aa80
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004aa80(int param_1,undefined4 param_2)

{
  EVP_MD_CTX *ctx;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  DH *dh;
  undefined4 uVar5;
  size_t sVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  EVP_PKEY *pEVar10;
  char *__s;
  int *piVar11;
  EVP_PKEY *pEVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  int local_94;
  int local_88;
  void *local_6c;
  EVP_PKEY_CTX *local_68;
  undefined4 local_64;
  int local_60;
  EVP_MD *local_5c;
  int local_58;
  int iStack_54;
  void *local_50;
  uchar *local_4c;
  undefined8 local_48;
  undefined8 local_40;

  iVar13 = *(int *)(*(int *)(param_1 + 0x7c) + 0x260);
  local_6c = (void *)0x0;
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  local_68 = (EVP_PKEY_CTX *)0x0;
  iVar1 = FUN_00023ce8(param_2,&local_60);
  if (iVar1 == 0) {
    uVar7 = 0x9ab;
    pEVar10 = (EVP_PKEY *)0x0;
LAB_0004ad94:
    uVar8 = 0x44;
    goto LAB_0004ad96;
  }
  if (ctx == (EVP_MD_CTX *)0x0) {
    FUN_00042048(param_1,0x50,0x1ec,0x41,"ssl/statem/statem_srvr.c",0x9b1);
    pEVar10 = (EVP_PKEY *)0x0;
    goto LAB_0004ada4;
  }
  uVar7 = 0;
  uVar14 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar1 = *(int *)(*(int *)(param_1 + 0x7c) + 0x210);
  local_48 = (ulonglong)uVar14 << 0x20;
  local_40 = CONCAT44(uVar15,uVar8);
  uVar9 = *(uint *)(iVar1 + 0x10);
  if ((uVar9 & 0x48) == 0) {
    if ((uVar9 & 0x102) != 0) {
      iVar1 = *(int *)(param_1 + 0x404);
      if (*(int *)(iVar1 + 0xc) == 0) {
        pEVar10 = (EVP_PKEY *)0x0;
        pEVar12 = *(EVP_PKEY **)(iVar1 + 4);
        if (*(EVP_PKEY **)(iVar1 + 4) == (EVP_PKEY *)0x0) {
          if (*(code **)(iVar1 + 8) == (code *)0x0) {
            uVar7 = 0x9e0;
            uVar8 = 0xab;
            pEVar10 = (EVP_PKEY *)0x0;
            goto LAB_0004ad96;
          }
          (**(code **)(iVar1 + 8))(param_1,0,0x400);
          pEVar10 = (EVP_PKEY *)FUN_0002c8dc();
          pEVar12 = pEVar10;
          if (pEVar10 == (EVP_PKEY *)0x0) {
            uVar7 = 0x9d8;
            goto LAB_0004ad94;
          }
        }
      }
      else {
        dh = (DH *)FUN_00051c04(param_1);
        pEVar10 = EVP_PKEY_new();
        if (dh == (DH *)0x0 || pEVar10 == (EVP_PKEY *)0x0) {
          DH_free(dh);
          FUN_00042048(param_1,0x50,0x1ec,0x44,"ssl/statem/statem_srvr.c",0x9ca);
          goto LAB_0004ada4;
        }
        EVP_PKEY_assign(pEVar10,0x1c,dh);
        pEVar12 = pEVar10;
      }
      uVar7 = EVP_PKEY_security_bits(pEVar12);
      iVar1 = FUN_0002efc0(param_1,&LAB_00040006_1,uVar7,0,pEVar12);
      if (iVar1 == 0) {
        uVar7 = 0x9e7;
        uVar8 = 0x18a;
LAB_0004b074:
        FUN_00042048(param_1,0x28,0x1ec,uVar8,"ssl/statem/statem_srvr.c",uVar7);
        goto LAB_0004ada4;
      }
      iVar1 = *(int *)(param_1 + 0x7c);
      if (*(int *)(iVar1 + 0x214) == 0) {
        uVar7 = FUN_0002c554(pEVar12);
        iVar2 = *(int *)(param_1 + 0x7c);
        *(undefined4 *)(iVar1 + 0x214) = uVar7;
        if (*(int *)(iVar2 + 0x214) == 0) goto LAB_0004ada4;
        iVar1 = EVP_PKEY_get0_DH();
        if (iVar1 != 0) {
          EVP_PKEY_free(pEVar10);
          DH_get0_pqg(iVar1,&local_48,0,(int)&local_48 + 4);
          DH_get0_key(iVar1,&local_40,0);
          iVar1 = *(int *)(*(int *)(param_1 + 0x7c) + 0x210);
          local_94 = 0;
          local_88 = 0;
          goto LAB_0004aae0;
        }
        uVar7 = 0x9fb;
      }
      else {
        uVar7 = 0x9ed;
      }
      goto LAB_0004ad94;
    }
    if ((uVar9 & 0x84) == 0) {
      if ((uVar9 & 0x20) != 0) {
        if ((((*(int *)(param_1 + 0x608) != 0) && (*(int *)(param_1 + 0x60c) != 0)) &&
            (*(int *)(param_1 + 0x610) != 0)) && (*(int *)(param_1 + 0x614) != 0)) {
          local_88 = 0;
          local_48 = CONCAT44(*(int *)(param_1 + 0x60c),*(int *)(param_1 + 0x608));
          local_40 = CONCAT44(*(int *)(param_1 + 0x614),*(int *)(param_1 + 0x610));
          local_94 = 0;
          goto LAB_0004aae0;
        }
        uVar7 = 0xa39;
        uVar8 = 0x166;
        goto LAB_0004ad08;
      }
      uVar7 = 0xa45;
      uVar8 = 0xfa;
      pEVar10 = (EVP_PKEY *)0x0;
    }
    else {
      if (*(int *)(*(int *)(param_1 + 0x7c) + 0x214) != 0) {
        FUN_00042048(param_1,0x50,0x1ec,0x44,"ssl/statem/statem_srvr.c",0xa0c);
        pEVar10 = (EVP_PKEY *)0x0;
        goto LAB_0004ada4;
      }
      local_88 = FUN_0004fccc(param_1,0xfffffffe);
      pEVar10 = (EVP_PKEY *)0x0;
      if (local_88 == 0) {
        uVar7 = 0xa15;
        uVar8 = 0x13b;
        goto LAB_0004b074;
      }
      iVar2 = *(int *)(param_1 + 0x7c);
      uVar5 = FUN_0002c594(param_1,local_88);
      iVar1 = *(int *)(param_1 + 0x7c);
      *(undefined4 *)(iVar2 + 0x214) = uVar5;
      iVar1 = *(int *)(iVar1 + 0x214);
      if (iVar1 == 0) goto LAB_0004ada4;
      local_94 = EVP_PKEY_get1_tls_encodedpoint(iVar1,&local_6c);
      if (local_94 != 0) {
        local_48 = CONCAT44(uVar14,uVar7);
        local_40 = CONCAT44(uVar15,uVar8);
        iVar1 = *(int *)(*(int *)(param_1 + 0x7c) + 0x210);
        goto LAB_0004aae0;
      }
      uVar7 = 0xa25;
      uVar8 = 0x10;
    }
LAB_0004ad96:
    FUN_00042048(param_1,0x50,0x1ec,uVar8,"ssl/statem/statem_srvr.c",uVar7);
  }
  else {
    local_88 = 0;
    local_94 = 0;
LAB_0004aae0:
    if ((*(uint *)(iVar1 + 0x14) & 0x44) == 0) {
      if ((*(uint *)(iVar1 + 0x10) & 0x1c8) == 0) {
        if (iVar13 == 0) {
          FUN_00042048(param_1,0x32,0x1ec,0x44,"ssl/statem/statem_srvr.c",0xa4f);
          pEVar10 = (EVP_PKEY *)0x0;
          goto LAB_0004ada4;
        }
      }
      else {
        iVar13 = 0;
      }
    }
    else {
      iVar13 = 0;
    }
    if ((uVar9 & 0x1c8) != 0) {
      __s = *(char **)(*(int *)(param_1 + 0x404) + 0x10c);
      if (__s == (char *)0x0) {
        sVar6 = 0;
LAB_0004acea:
        iVar1 = FUN_00023fdc(param_2,__s,sVar6,2);
        if (iVar1 != 0) goto LAB_0004aafe;
      }
      else {
        sVar6 = strlen(__s);
        if (sVar6 < 0x81) goto LAB_0004acea;
      }
      uVar7 = 0xa60;
      goto LAB_0004ad06;
    }
LAB_0004aafe:
    iVar1 = 0;
    piVar11 = (int *)&local_48;
    do {
      if (*piVar11 == 0) break;
      if (iVar1 == 2) {
        if ((uVar9 & 0x20) == 0) {
          iVar2 = FUN_00023e74(param_2,2);
        }
        else {
          iVar2 = FUN_00023e74(param_2,1);
        }
        if (iVar2 == 0) {
LAB_0004ae58:
          uVar7 = 0xa74;
          goto LAB_0004ad06;
        }
        if ((uVar9 & 0x102) != 0) {
          iVar3 = BN_num_bits((BIGNUM *)local_48);
          iVar4 = BN_num_bits((BIGNUM *)local_40);
          iVar2 = iVar3 + 7;
          if (iVar3 + 7 < 0) {
            iVar2 = iVar3 + 0xe;
          }
          iVar3 = iVar4 + 0xe;
          if (-1 < iVar4 + 7) {
            iVar3 = iVar4 + 7;
          }
          sVar6 = (iVar2 >> 3) - (iVar3 >> 3);
          if (sVar6 != 0) {
            iVar2 = FUN_00023d90(param_2,sVar6,&local_4c);
            if (iVar2 == 0) {
              uVar7 = 0xa85;
              goto LAB_0004ad06;
            }
            memset(local_4c,0,sVar6);
          }
        }
      }
      else {
        iVar2 = FUN_00023e74(param_2,2);
        if (iVar2 == 0) goto LAB_0004ae58;
      }
      iVar3 = BN_num_bits((BIGNUM *)*piVar11);
      iVar2 = iVar3 + 0xe;
      if (-1 < iVar3 + 7) {
        iVar2 = iVar3 + 7;
      }
      iVar2 = FUN_00023d90(param_2,iVar2 >> 3,&local_4c);
      if ((iVar2 == 0) || (iVar2 = FUN_00023b94(param_2), iVar2 == 0)) {
        uVar7 = 0xa90;
        goto LAB_0004ad06;
      }
      iVar1 = iVar1 + 1;
      BN_bn2bin((BIGNUM *)*piVar11,local_4c);
      piVar11 = piVar11 + 1;
    } while (iVar1 != 4);
    if ((uVar9 & 0x84) != 0) {
      iVar1 = FUN_00023f2c(param_2,3,1);
      if (((iVar1 == 0) || (iVar1 = FUN_00023f2c(param_2,0,1), iVar1 == 0)) ||
         ((iVar1 = FUN_00023f2c(param_2,local_88,1), iVar1 == 0 ||
          (iVar1 = FUN_00023fdc(param_2,local_6c,local_94,1), iVar1 == 0)))) {
        uVar7 = 0xaa5;
        goto LAB_0004ad06;
      }
      CRYPTO_free(local_6c);
      local_6c = (void *)0x0;
    }
    if (iVar13 == 0) {
LAB_0004b04e:
      EVP_MD_CTX_free(ctx);
      return 1;
    }
    pEVar10 = *(EVP_PKEY **)(*(int *)(*(int *)(param_1 + 0x7c) + 0x264) + 4);
    if ((pEVar10 == (EVP_PKEY *)0x0) || (iVar1 = FUN_000500c4(iVar13,&local_5c), iVar1 == 0)) {
      uVar7 = 0xab9;
LAB_0004ad06:
      uVar8 = 0x44;
LAB_0004ad08:
      FUN_00042048(param_1,0x50,0x1ec,uVar8,"ssl/statem/statem_srvr.c",uVar7);
    }
    else {
      iVar1 = FUN_00023cf8(param_2,&local_64);
      if (iVar1 == 0) {
        uVar7 = 0xac0;
        goto LAB_0004ad06;
      }
      if ((*(int *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) << 0x1e < 0) &&
         (iVar1 = FUN_00023f2c(param_2,*(undefined2 *)(iVar13 + 4),2), iVar1 == 0)) {
        uVar7 = 0xac7;
        goto LAB_0004ad06;
      }
      local_4c = (uchar *)EVP_PKEY_size(pEVar10);
      iVar1 = FUN_000240f0(param_2,local_4c,&local_58,2);
      if ((iVar1 == 0) ||
         (iVar1 = EVP_DigestSignInit(ctx,&local_68,local_5c,(ENGINE *)0x0,pEVar10), iVar1 < 1)) {
        uVar7 = 0xad5;
        goto LAB_0004ad06;
      }
      if ((*(int *)(iVar13 + 0x10) == 0x390) &&
         ((iVar13 = RSA_pkey_ctx_ctrl(local_68,0xffffffff,0x1001,6,0), iVar13 < 1 ||
          (iVar13 = RSA_pkey_ctx_ctrl(local_68,0x18,0x1002,0xffffffff,0), iVar13 < 1)))) {
        uVar7 = 0xadd;
        uVar8 = 6;
        goto LAB_0004ad08;
      }
      iVar13 = FUN_0004a3c0(param_1,&local_50,local_60 + *(int *)(*(int *)(param_1 + 0x6c) + 4),
                            local_64);
      if (iVar13 != 0) {
        iVar13 = EVP_DigestSign(ctx,local_58,&local_4c,local_50,iVar13);
        CRYPTO_free(local_50);
        if (((0 < iVar13) && (iVar13 = FUN_00023efc(param_2,local_4c,&iStack_54,2), iVar13 != 0)) &&
           (local_58 == iStack_54)) goto LAB_0004b04e;
        uVar7 = 0xaee;
        goto LAB_0004ad06;
      }
    }
    pEVar10 = (EVP_PKEY *)0x0;
  }
LAB_0004ada4:
  EVP_PKEY_free(pEVar10);
  CRYPTO_free(local_6c);
  EVP_MD_CTX_free(ctx);
  return 0;
}
