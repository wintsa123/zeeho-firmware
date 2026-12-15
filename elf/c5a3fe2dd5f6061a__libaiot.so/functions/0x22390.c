// 功能：实现 mbedtls_rsa_pkcs1_decrypt：处理相关业务逻辑；调用 mbedtls_rsa_rsaes_oaep_decrypt、mbedtls_rsa_public、mbedtls_rsa_private、memcpy、mbedtls_platform_zeroize，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mbedtls_rsa_pkcs1_decrypt
// 地址：0x22390
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_rsa_pkcs1_decrypt
              (int param_1,undefined4 param_2,undefined4 param_3,int param_4,size_t *param_5,
              undefined4 param_6,void *param_7,uint param_8)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  size_t __n;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  byte bStack_418;
  byte bStack_417;
  byte abStack_416 [998];
  undefined4 local_30;
  undefined4 uStack_2c;
  size_t *local_28;
  undefined4 uStack_24;
  void *local_20;
  uint uStack_1c;

  if (*(int *)(param_1 + 0xa4) != 0) {
    if (*(int *)(param_1 + 0xa4) == 1) {
      local_20 = param_7;
      uStack_1c = param_8;
      local_28 = param_5;
      uStack_24 = param_6;
      local_30 = 0;
      uStack_2c = 0;
      iVar3 = mbedtls_rsa_rsaes_oaep_decrypt();
    }
    else {
      iVar3 = -0x4100;
    }
    return iVar3;
  }
  if (((param_4 == 1) && (*(int *)(param_1 + 0xa4) != 0)) ||
     (iVar3 = *(int *)(param_1 + 4), 0x3f0 < iVar3 - 0x10U)) {
    iVar1 = -0x4080;
  }
  else {
    if (param_4 == 0) {
      iVar1 = mbedtls_rsa_public(param_1,param_6,&bStack_418);
    }
    else {
      iVar1 = mbedtls_rsa_private();
    }
    if (iVar1 == 0) {
      pbVar4 = &bStack_417;
      if (param_4 == 1) {
        bStack_417 = bStack_417 ^ 2;
        uVar2 = 0;
        uVar6 = 0;
        uVar7 = 0;
        do {
          pbVar4 = pbVar4 + 1;
          uVar7 = uVar7 + 1;
          uVar6 = uVar6 | ((uint)*pbVar4 | -(uint)*pbVar4 & 0xff) >> 7 ^ 1;
          uVar2 = uVar2 + ((-uVar6 & 0xff) >> 7 ^ 1);
        } while (uVar7 < iVar3 - 3U);
      }
      else {
        bStack_417 = bStack_417 ^ 1;
        uVar2 = 0;
        uVar6 = 0;
        uVar7 = 0;
        do {
          pbVar4 = pbVar4 + 1;
          uVar6 = uVar6 + 1;
          if (*pbVar4 != 0xff) {
            uVar7 = 1;
          }
          uVar2 = uVar2 + (uVar7 ^ 1);
        } while (uVar6 < iVar3 - 3U);
      }
      bVar5 = bStack_417 | bStack_418 | abStack_416[uVar2];
      if (uVar2 < 8) {
        bVar5 = bVar5 | 1;
      }
      if (bVar5 == 0) {
        __n = iVar3 - ((int)(abStack_416 + uVar2 + 1) - (int)&bStack_418);
        if (param_8 < __n) {
          iVar1 = -0x4400;
        }
        else {
          *param_5 = __n;
          memcpy(param_7,abStack_416 + uVar2 + 1,__n);
        }
      }
      else {
        iVar1 = -0x4100;
      }
    }
    mbedtls_platform_zeroize(&bStack_418,0x400);
  }
  return iVar1;
}
