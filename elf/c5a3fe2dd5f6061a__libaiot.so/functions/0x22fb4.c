// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 block、mbedtls_rsa_get_len、mbedtls_rsa_rsaes_oaep_decrypt、mbedtls_rsa_private、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00022fb4
// 地址：0x22fb4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000222a0) */
/* WARNING: Removing unreachable block (ram,0x0002234c) */
/* WARNING: Removing unreachable block (ram,0x0002235a) */
/* WARNING: Removing unreachable block (ram,0x00022366) */
/* WARNING: Removing unreachable block (ram,0x0002236a) */
/* WARNING: Removing unreachable block (ram,0x00022376) */

int FUN_00022fb4(int param_1,undefined4 param_2,int param_3,void *param_4,size_t *param_5,
                uint param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  size_t __n;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte bStack_418;
  byte bStack_417;
  byte abStack_416 [998];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  size_t *psStack_28;

  psStack_28 = (size_t *)param_1;
  iVar2 = mbedtls_rsa_get_len();
  if (iVar2 != param_3) {
    return -0x4080;
  }
  if (*(int *)(param_1 + 0xa4) != 0) {
    if (*(int *)(param_1 + 0xa4) == 1) {
      psStack_28 = param_5;
      uStack_30 = 0;
      uStack_2c = 0;
      iVar2 = mbedtls_rsa_rsaes_oaep_decrypt();
    }
    else {
      iVar2 = -0x4100;
    }
    return iVar2;
  }
  if ((*(int *)(param_1 + 0xa4) == 0) && (iVar2 = *(int *)(param_1 + 4), iVar2 - 0x10U < 0x3f1)) {
    iVar5 = mbedtls_rsa_private(param_1,param_7,param_8,param_2,&bStack_418);
    if (iVar5 == 0) {
      pbVar3 = &bStack_417;
      uVar1 = 0;
      uVar6 = 0;
      uVar7 = 0;
      do {
        pbVar3 = pbVar3 + 1;
        uVar7 = uVar7 + 1;
        uVar6 = uVar6 | ((uint)*pbVar3 | -(uint)*pbVar3 & 0xff) >> 7 ^ 1;
        uVar1 = uVar1 + ((-uVar6 & 0xff) >> 7 ^ 1);
      } while (uVar7 < iVar2 - 3U);
      bVar4 = bStack_417 ^ 2 | bStack_418 | abStack_416[uVar1];
      if (uVar1 < 8) {
        bVar4 = bVar4 | 1;
      }
      if (bVar4 == 0) {
        __n = iVar2 - ((int)(abStack_416 + uVar1 + 1) - (int)&bStack_418);
        if (param_6 < __n) {
          iVar5 = -0x4400;
        }
        else {
          *param_5 = __n;
          memcpy(param_4,abStack_416 + uVar1 + 1,__n);
        }
      }
      else {
        iVar5 = -0x4100;
      }
    }
    mbedtls_platform_zeroize(&bStack_418,0x400);
  }
  else {
    iVar5 = -0x4080;
  }
  return iVar5;
}
