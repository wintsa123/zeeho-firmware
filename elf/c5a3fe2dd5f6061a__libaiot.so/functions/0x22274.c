// 功能：实现 mbedtls_rsa_rsaes_pkcs1_v15_decrypt：处理相关业务逻辑；调用 mbedtls_rsa_public、mbedtls_rsa_private、memcpy、mbedtls_platform_zeroize，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mbedtls_rsa_rsaes_pkcs1_v15_decrypt
// 地址：0x22274
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_rsa_rsaes_pkcs1_v15_decrypt
              (int param_1,undefined4 param_2,undefined4 param_3,int param_4,size_t *param_5,
              undefined4 param_6,void *param_7,uint param_8)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  size_t __n;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte local_418;
  byte local_417;
  byte local_416 [1022];

  if (((param_4 == 1) && (*(int *)(param_1 + 0xa4) != 0)) ||
     (iVar5 = *(int *)(param_1 + 4), 0x3f0 < iVar5 - 0x10U)) {
    iVar1 = -0x4080;
  }
  else {
    if (param_4 == 0) {
      iVar1 = mbedtls_rsa_public(param_1,param_6,&local_418);
    }
    else {
      iVar1 = mbedtls_rsa_private();
    }
    if (iVar1 == 0) {
      pbVar3 = &local_417;
      if (param_4 == 1) {
        local_417 = local_417 ^ 2;
        uVar2 = 0;
        uVar6 = 0;
        uVar7 = 0;
        do {
          pbVar3 = pbVar3 + 1;
          uVar7 = uVar7 + 1;
          uVar6 = uVar6 | ((uint)*pbVar3 | -(uint)*pbVar3 & 0xff) >> 7 ^ 1;
          uVar2 = uVar2 + ((-uVar6 & 0xff) >> 7 ^ 1);
        } while (uVar7 < iVar5 - 3U);
      }
      else {
        local_417 = local_417 ^ 1;
        uVar2 = 0;
        uVar6 = 0;
        uVar7 = 0;
        do {
          pbVar3 = pbVar3 + 1;
          uVar6 = uVar6 + 1;
          if (*pbVar3 != 0xff) {
            uVar7 = 1;
          }
          uVar2 = uVar2 + (uVar7 ^ 1);
        } while (uVar6 < iVar5 - 3U);
      }
      bVar4 = local_417 | local_418 | local_416[uVar2];
      if (uVar2 < 8) {
        bVar4 = bVar4 | 1;
      }
      if (bVar4 == 0) {
        __n = iVar5 - ((int)(local_416 + uVar2 + 1) - (int)&local_418);
        if (param_8 < __n) {
          iVar1 = -0x4400;
        }
        else {
          *param_5 = __n;
          memcpy(param_7,local_416 + uVar2 + 1,__n);
        }
      }
      else {
        iVar1 = -0x4100;
      }
    }
    mbedtls_platform_zeroize(&local_418,0x400);
  }
  return iVar1;
}
