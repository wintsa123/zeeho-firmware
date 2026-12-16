// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_cipher、EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_encrypting、ERR_put_error、CRYPTO_free，使用字符串 "crypto/engine/eng_devcrypto.c"，并访问全局量 LAB_000fc286，按多分支选择处理路径。
// 名称：FUN_000fc140
// 地址：0xfc140
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000fc140(EVP_CIPHER_CTX *param_1,int param_2,size_t param_3,undefined4 *param_4)

{
  EVP_CIPHER *pEVar1;
  int iVar2;
  EVP_CIPHER *pEVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  size_t sVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  void *pvVar12;

  pEVar1 = EVP_CIPHER_CTX_cipher(param_1);
  iVar2 = EVP_CIPHER_CTX_get_cipher_data(param_1);
  pEVar3 = EVP_CIPHER_CTX_cipher(param_1);
  iVar4 = (*pEVar3->app_data)();
  iVar2 = iVar2 + *(int *)(iVar4 + 0x20);
  pEVar3 = EVP_CIPHER_CTX_cipher(param_1);
  iVar4 = (*pEVar3->app_data)();
  if ((param_2 - 0x10U < 9) && ((1 << (param_2 - 0x10U & 0xff) & 0x109U) != 0)) {
    if (*(int *)(iVar2 + 8) == 2) {
                    /* WARNING: Could not recover jumptable at 0x000fc206. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (**(code **)(iVar4 + 0x2c))(param_1,param_2,param_3,param_4);
      return uVar5;
    }
  }
  else {
    iVar4 = (**(code **)(iVar4 + 0x2c))(param_1,param_2,param_3,param_4);
    if (iVar4 == 0) {
      return 0;
    }
  }
  switch(param_2) {
  case 0:
    uVar5 = EVP_CIPHER_CTX_encrypting(param_1);
    iVar11 = pEVar1->iv_len;
    iVar4 = pEVar1->key_len;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(int *)(iVar2 + 0x44) = iVar11;
    *(int *)(iVar2 + 0x88) = iVar4;
    *(undefined4 *)(iVar2 + 100) = 0;
    *(undefined4 *)(iVar2 + 0xb0) = 0xffffffff;
    *(undefined4 *)(iVar2 + 4) = uVar5;
    return 1;
  default:
    return 0xffffffff;
  case 8:
    if (*(int *)(iVar2 + 8) != 1) {
      return 1;
    }
    ERR_put_error(6,0x7c,0x48,"crypto/engine/eng_devcrypto.c",0x464);
    break;
  case 9:
    if ((int)param_3 < 1) {
      return 0;
    }
    if (*(void **)(iVar2 + 0x58) != (void *)0x0) {
      if (*(size_t *)(iVar2 + 0x44) == param_3) goto LAB_000fc286;
      CRYPTO_free(*(void **)(iVar2 + 0x58));
      *(undefined4 *)(iVar2 + 0x58) = 0;
    }
    pvVar12 = CRYPTO_malloc(param_3,"crypto/engine/eng_devcrypto.c",0x408);
    *(void **)(iVar2 + 0x58) = pvVar12;
    if (pvVar12 != (void *)0x0) {
      *(undefined1 *)(iVar2 + 0x5d) = 0;
LAB_000fc286:
      *(size_t *)(iVar2 + 0x44) = param_3;
      return 1;
    }
    iVar2 = 0x409;
LAB_000fc478:
    ERR_put_error(6,0xc4,0x41,"crypto/engine/eng_devcrypto.c",iVar2);
    return 0;
  case 0x10:
    if ((param_3 - 1 < 0x10) && (*(int *)(iVar2 + 4) != 0)) {
      memcpy(param_4,(void *)(iVar2 + 0x78),param_3);
      return 1;
    }
    break;
  case 0x11:
    if ((param_3 - 1 < 0x10) && (*(int *)(iVar2 + 4) == 0)) {
      if (param_4 == (undefined4 *)0x0) {
        return 1;
      }
      memcpy((void *)(iVar2 + 0x68),param_4,param_3);
      *(size_t *)(iVar2 + 0x60) = param_3;
      return 1;
    }
    break;
  case 0x12:
    pvVar12 = *(void **)(iVar2 + 0x58);
    if (pvVar12 == (void *)0x0) {
      pvVar12 = CRYPTO_malloc(*(int *)(iVar2 + 0x44),"crypto/engine/eng_devcrypto.c",0x413);
      *(void **)(iVar2 + 0x58) = pvVar12;
      if (pvVar12 == (void *)0x0) {
        iVar2 = 0x414;
        goto LAB_000fc478;
      }
    }
    if (param_3 == 0xffffffff) {
      memcpy(pvVar12,param_4,*(size_t *)(iVar2 + 0x44));
      *(undefined1 *)(iVar2 + 0x5c) = 1;
      return 1;
    }
    if (((3 < (int)param_3) && (7 < (int)(*(int *)(iVar2 + 0x44) - param_3))) &&
       ((memcpy(pvVar12,param_4,param_3), *(int *)(iVar2 + 4) == 0 ||
        (iVar4 = RAND_bytes((uchar *)(*(int *)(iVar2 + 0x58) + param_3),
                            *(int *)(iVar2 + 0x44) - param_3), 0 < iVar4)))) {
      *(undefined1 *)(iVar2 + 0x5c) = 1;
      return 1;
    }
    break;
  case 0x13:
    if ((*(char *)(iVar2 + 0x5c) != '\0') && (*(char *)(iVar2 + 0xac) != '\0')) {
      FUN_000fc0d8(iVar2);
      sVar7 = *(size_t *)(iVar2 + 0x44);
      *(undefined1 *)(iVar2 + 0x5d) = 1;
      if (((int)param_3 < 1) || ((int)sVar7 < (int)param_3)) {
        param_3 = sVar7;
      }
      memcpy(param_4,(void *)(*(int *)(iVar2 + 0x58) + (sVar7 - param_3)),param_3);
      iVar4 = *(int *)(iVar2 + 0x44);
      iVar2 = *(int *)(iVar2 + 0x58);
      cVar6 = *(char *)(iVar2 + iVar4 + -1) + '\x01';
      *(char *)(iVar2 + iVar4 + -1) = cVar6;
      if (cVar6 != '\0') {
        return 1;
      }
      cVar6 = *(char *)(iVar2 + iVar4 + -2) + '\x01';
      *(char *)(iVar2 + iVar4 + -2) = cVar6;
      if (cVar6 != '\0') {
        return 1;
      }
      cVar6 = *(char *)(iVar2 + iVar4 + -3) + '\x01';
      *(char *)(iVar2 + iVar4 + -3) = cVar6;
      if (cVar6 != '\0') {
        return 1;
      }
      cVar6 = *(char *)(iVar2 + iVar4 + -4) + '\x01';
      *(char *)(iVar2 + iVar4 + -4) = cVar6;
      if (cVar6 != '\0') {
        return 1;
      }
      cVar6 = *(char *)(iVar2 + iVar4 + -5) + '\x01';
      *(char *)(iVar2 + iVar4 + -5) = cVar6;
      if (cVar6 != '\0') {
        return 1;
      }
      cVar6 = *(char *)(iVar2 + iVar4 + -6) + '\x01';
      *(char *)(iVar2 + iVar4 + -6) = cVar6;
      if (cVar6 != '\0') {
        return 1;
      }
      cVar6 = *(char *)(iVar2 + iVar4 + -7) + '\x01';
      *(char *)(iVar2 + iVar4 + -7) = cVar6;
      if (cVar6 == '\0') {
        *(char *)(iVar2 + iVar4 + -8) = *(char *)(iVar2 + iVar4 + -8) + '\x01';
        return 1;
      }
      return 1;
    }
    break;
  case 0x16:
    if (param_3 == 0xd) {
      uVar5 = *param_4;
      uVar8 = param_4[1];
      *(undefined4 *)(iVar2 + 0xbc) = param_4[2];
      *(undefined4 *)(iVar2 + 0xb4) = uVar5;
      *(undefined4 *)(iVar2 + 0xb8) = uVar8;
      *(undefined1 *)(iVar2 + 0xc0) = *(undefined1 *)(param_4 + 3);
      uVar10 = (*(ushort *)(iVar2 + 0xbf) & 0xff) << 8 | (uint)(*(ushort *)(iVar2 + 0xbf) >> 8);
      if (7 < uVar10) {
        uVar9 = uVar10 - 8;
        if (*(int *)(iVar2 + 4) == 0) {
          if (uVar9 < 0x10) {
            return 0;
          }
          uVar9 = uVar10 - 0x18;
        }
        *(char *)(iVar2 + 0xc0) = (char)uVar9;
        *(uint *)(iVar2 + 0xb0) = uVar9;
        *(char *)(iVar2 + 0xbf) = (char)(uVar9 >> 8);
        return 0x10;
      }
    }
    break;
  case 0x18:
    if (((*(char *)(iVar2 + 0x5c) != '\0') && (*(char *)(iVar2 + 0xac) != '\0')) &&
       (*(int *)(iVar2 + 4) == 0)) {
      memcpy((void *)(*(int *)(iVar2 + 0x58) + (*(int *)(iVar2 + 0x44) - param_3)),param_4,param_3);
      FUN_000fc0d8(iVar2);
      *(undefined1 *)(iVar2 + 0x5d) = 1;
      return 1;
    }
  }
  return 0;
}
