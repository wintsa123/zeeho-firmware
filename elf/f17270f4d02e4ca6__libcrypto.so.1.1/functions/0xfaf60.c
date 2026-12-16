// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_cipher、ioctl、__errno_location、ERR_put_error，使用字符串 "crypto/engine/eng_devcrypto.c"，并访问全局量 LAB_000fb09c，根据条件分支处理。
// 名称：FUN_000faf60
// 地址：0xfaf60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_000faf60(EVP_CIPHER_CTX *param_1,void *param_2,void *param_3,uint param_4)

{
  int iVar1;
  EVP_CIPHER *pEVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  void *pvVar7;
  code *pcVar8;
  int iVar9;
  bool bVar10;
  int local_54;
  ushort local_50;
  undefined2 local_4e;
  uint local_4c;
  void *local_48;
  void *local_44;
  void *local_40;
  void *local_3c;
  undefined4 local_34;
  int local_30;
  undefined4 uStack_2c;

  iVar1 = EVP_CIPHER_CTX_get_cipher_data();
  pEVar2 = EVP_CIPHER_CTX_cipher(param_1);
  iVar3 = (*pEVar2->app_data)();
  iVar9 = *(int *)(iVar3 + 0x20);
  iVar3 = iVar1 + iVar9;
  if (-1 < *(int *)(iVar3 + 0xb0)) {
    iVar1 = EVP_CIPHER_CTX_get_cipher_data(param_1);
    pEVar2 = EVP_CIPHER_CTX_cipher(param_1);
    iVar3 = (*pEVar2->app_data)();
    iVar3 = *(int *)(iVar3 + 0x20);
    iVar9 = iVar1 + iVar3;
    if (0xfff < param_4) {
      *(undefined4 *)(iVar9 + 8) = 1;
      if ((param_3 == param_2) && (param_4 == *(int *)(iVar9 + 0xb0) + 0x10U)) {
        local_54 = *(int *)(iVar9 + 0x40);
        if (local_54 == 0) {
          *(undefined4 *)(iVar9 + 0x28) = 0;
          *(undefined4 *)(iVar9 + 0x2c) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          *(undefined4 *)(iVar9 + 0x30) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          *(undefined4 *)(iVar9 + 0x34) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          *(undefined4 *)(iVar9 + 0x34) = 0;
          *(undefined4 *)(iVar9 + 0x38) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          *(undefined4 *)(iVar9 + 0x3c) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          *(undefined4 *)(iVar9 + 0x40) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          iVar6 = *(int *)(iVar1 + iVar3);
          *(int *)(iVar9 + 0x34) = iVar9 + 0x90;
          *(undefined4 *)(iVar9 + 0x28) = 0x73;
          *(undefined4 *)(iVar9 + 0x30) = 0x20;
          uVar4 = ioctl(iVar6,0xc01c6366);
          if ((int)uVar4 < 0) {
            piVar5 = __errno_location();
            ERR_put_error(2,0x15,*piVar5,"crypto/engine/eng_devcrypto.c",0x4c8);
            goto LAB_000fb09c;
          }
          local_54 = *(int *)(iVar9 + 0x40);
        }
        bVar10 = *(int *)(iVar9 + 4) == 0;
        local_4e = 0;
        local_50 = (ushort)bVar10;
        if (bVar10) {
          local_4c = param_4;
        }
        else {
          local_4c = param_4 - 0x10;
        }
        local_44 = (void *)(iVar9 + 0xb4);
        local_48 = (void *)0xd;
        local_30 = iVar9 + 0x48;
        uStack_2c = 0x10;
        local_34 = 0x10;
        local_40 = param_3;
        local_3c = param_2;
        uVar4 = ioctl(*(int *)(iVar1 + iVar3),0xc02c636d,&local_54);
        if ((int)uVar4 < 0) {
          piVar5 = __errno_location();
          ERR_put_error(2,0x15,*piVar5,"crypto/engine/eng_devcrypto.c",0x4da);
        }
        else {
          uVar4 = param_4 - 8;
          if (*(int *)(iVar9 + 4) != 0) {
            uVar4 = param_4;
          }
        }
      }
      else {
        uVar4 = 0xffffffff;
      }
LAB_000fb09c:
      *(undefined4 *)(iVar9 + 0xb0) = 0xffffffff;
      return uVar4;
    }
    *(undefined4 *)(iVar9 + 8) = 2;
    pEVar2 = EVP_CIPHER_CTX_cipher(param_1);
    iVar1 = (*pEVar2->app_data)();
    pcVar8 = *(code **)(iVar1 + 0x18);
    goto LAB_000fb056;
  }
  if (param_3 != (void *)0x0 && (param_4 != 0 && param_2 == (void *)0x0)) {
    if (*(void **)(iVar3 + 0xc4) == (void *)0x0) {
      pvVar7 = CRYPTO_malloc(param_4,"crypto/engine/eng_devcrypto.c",0x4f3);
    }
    else {
      pvVar7 = CRYPTO_realloc(*(void **)(iVar3 + 0xc4),*(int *)(iVar3 + 200) + param_4,
                              "crypto/engine/eng_devcrypto.c",0x4f3);
    }
    if (pvVar7 == (void *)0x0) {
      ERR_put_error(6,0xa3,0x41,"crypto/engine/eng_devcrypto.c",0x4f5);
      return 0xffffffff;
    }
    *(void **)(iVar3 + 0xc4) = pvVar7;
    memcpy((void *)((int)pvVar7 + *(int *)(iVar3 + 200)),param_3,param_4);
    *(uint *)(iVar3 + 200) = *(int *)(iVar3 + 200) + param_4;
    return param_4;
  }
  if (*(int *)(iVar3 + 8) == 0) {
    if (param_4 < 0x1000) {
      *(undefined4 *)(iVar3 + 8) = 2;
      goto LAB_000fb018;
    }
    *(undefined4 *)(iVar3 + 8) = 1;
  }
  else if (*(int *)(iVar3 + 8) == 2) {
LAB_000fb018:
    pEVar2 = EVP_CIPHER_CTX_cipher(param_1);
    iVar1 = (*pEVar2->app_data)();
    if (*(int *)(iVar3 + 200) != 0) {
      uVar4 = (**(code **)(iVar1 + 0x18))(param_1,0,*(undefined4 *)(iVar3 + 0xc4));
      CRYPTO_free(*(void **)(iVar3 + 0xc4));
      *(undefined4 *)(iVar3 + 0xc4) = 0;
      *(undefined4 *)(iVar3 + 200) = 0;
      if ((int)uVar4 < 0) {
        return uVar4;
      }
    }
    pcVar8 = *(code **)(iVar1 + 0x18);
LAB_000fb056:
    uVar4 = (*pcVar8)(param_1,param_2,param_3,param_4);
    return uVar4;
  }
  local_54 = *(int *)(iVar3 + 0x24);
  if (local_54 == 0) {
    *(undefined4 *)(iVar3 + 0xc) = 0;
    *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(iVar3 + 0x18) = 0;
    *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar6 = *(int *)(iVar1 + iVar9);
    *(undefined4 *)(iVar3 + 0xc) = 0x75;
    *(undefined4 *)(iVar3 + 0x14) = 0x20;
    *(int *)(iVar3 + 0x18) = iVar3 + 0x90;
    uVar4 = ioctl(iVar6,0xc01c6366);
    if ((int)uVar4 < 0) {
      piVar5 = __errno_location();
      ERR_put_error(2,0x15,*piVar5,"crypto/engine/eng_devcrypto.c",0x518);
      return uVar4;
    }
    local_54 = *(int *)(iVar3 + 0x24);
  }
  local_4c = *(int *)(iVar3 + 200);
  local_50 = (ushort)(*(int *)(iVar3 + 4) == 0);
  local_3c = (void *)(iVar3 + 0x48);
  local_4e = 4;
  if (local_4c != 0) {
    local_48 = *(void **)(iVar3 + 0xc4);
    local_44 = (void *)0x0;
    uVar4 = ioctl(*(int *)(iVar1 + iVar9),0xc01c6368,&local_54);
    CRYPTO_free(*(void **)(iVar3 + 0xc4));
    *(undefined4 *)(iVar3 + 0xc4) = 0;
    *(undefined4 *)(iVar3 + 200) = 0;
    if ((int)uVar4 < 0) {
      piVar5 = __errno_location();
      ERR_put_error(2,0x15,*piVar5,"crypto/engine/eng_devcrypto.c",0x52b);
      return uVar4;
    }
  }
  local_48 = param_3;
  if (param_3 == (void *)0x0) {
    if (*(int *)(iVar3 + 0x68) != 0) {
      return 0;
    }
    iVar1 = *(int *)(iVar1 + iVar9);
    local_4c = 0x10;
    *(undefined4 *)(iVar3 + 0x68) = 1;
    local_44 = (void *)(iVar3 + 0x7c);
    uVar4 = ioctl(iVar1,0xc01c6368,&local_54);
    if ((int)uVar4 < 0) goto LAB_000fb172;
    if ((*(int *)(iVar3 + 4) == 0) &&
       (iVar1 = CRYPTO_memcmp((void *)(iVar3 + 0x7c),(void *)(iVar3 + 0x6c),*(size_t *)(iVar3 + 100)
                             ), iVar1 != 0)) {
      ERR_put_error(2,0x65,0x48,"crypto/engine/eng_devcrypto.c",0x545);
      return 0xffffffff;
    }
  }
  else {
    local_4c = param_4;
    local_44 = param_2;
    uVar4 = ioctl(*(int *)(iVar1 + iVar9),0xc01c6368,&local_54);
    if ((int)uVar4 < 0) {
LAB_000fb172:
      piVar5 = __errno_location();
      ERR_put_error(2,0x15,*piVar5,"crypto/engine/eng_devcrypto.c",0x53f);
      return uVar4;
    }
  }
  return param_4;
}
