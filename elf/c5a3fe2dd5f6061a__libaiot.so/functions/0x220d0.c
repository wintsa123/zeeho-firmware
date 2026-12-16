// 功能：实现 mbedtls_rsa_rsaes_oaep_decrypt：处理相关业务逻辑；调用 mbedtls_md_info_from_type、mbedtls_md_get_size、mbedtls_rsa_public、mbedtls_rsa_private、mbedtls_md_init，操作全局量 LAB_00022160，根据条件分支处理，包含循环遍历。
// 名称：mbedtls_rsa_rsaes_oaep_decrypt
// 地址：0x220d0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_rsa_rsaes_oaep_decrypt
              (int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
              undefined4 param_6,size_t *param_7,undefined4 param_8,void *param_9,uint param_10)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  size_t __n;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  undefined1 auStack_474 [12];
  byte abStack_468 [64];
  byte local_428 [1028];

  if ((((param_4 != 1) || (*(int *)(param_1 + 0xa4) == 1)) &&
      (uVar8 = *(uint *)(param_1 + 4), uVar8 - 0x10 < 0x3f1)) &&
     (iVar1 = mbedtls_md_info_from_type(*(undefined4 *)(param_1 + 0xa8)), iVar1 != 0)) {
    uVar2 = mbedtls_md_get_size();
    iVar6 = uVar2 + 1;
    if ((uint)(iVar6 * 2) <= uVar8) {
      if (param_4 == 0) {
        iVar3 = mbedtls_rsa_public(param_1,param_8,local_428);
      }
      else {
        iVar3 = mbedtls_rsa_private(param_1,param_2,param_3,param_8,local_428);
      }
      if (iVar3 == 0) {
        mbedtls_md_init(auStack_474);
        iVar3 = mbedtls_md_setup(auStack_474,iVar1,0);
        if (iVar3 == 0) {
          pbVar7 = local_428 + iVar6;
          iVar9 = (uVar8 - 1) - uVar2;
          pbVar5 = local_428 + 1;
          iVar3 = FUN_000211d0(pbVar5,uVar2,pbVar7,iVar9,auStack_474);
          if ((iVar3 == 0) &&
             (iVar3 = FUN_000211d0(pbVar7,iVar9,pbVar5,uVar2,auStack_474), iVar3 == 0)) {
            mbedtls_md_free(auStack_474);
            iVar3 = mbedtls_md(iVar1,param_5,param_6,abStack_468);
            if (iVar3 == 0) {
              for (uVar4 = 0; uVar4 < uVar2; uVar4 = uVar4 + 1) {
                local_428[0] = local_428[0] | abStack_468[uVar4] ^ pbVar5[uVar4 + uVar2];
              }
              pbVar5 = pbVar5 + uVar2 * 2;
              uVar2 = 0;
              iVar1 = 0;
              for (pbVar7 = pbVar5; pbVar5 + uVar8 + iVar6 * -2 != pbVar7; pbVar7 = pbVar7 + 1) {
                uVar2 = uVar2 | *pbVar7;
                iVar1 = iVar1 + ((-uVar2 & 0xff | uVar2) >> 7 ^ 1);
              }
              if (local_428[0] == 0 && pbVar5[iVar1] == 1) {
                __n = uVar8 - ((int)(pbVar5 + iVar1 + 1) - (int)local_428);
                if (param_10 < __n) {
                  iVar3 = -0x4400;
                }
                else {
                  *param_7 = __n;
                  memcpy(param_9,pbVar5 + iVar1 + 1,__n);
                }
              }
              else {
                iVar3 = -0x4100;
              }
            }
            goto LAB_00022160;
          }
        }
        mbedtls_md_free(auStack_474);
      }
LAB_00022160:
      mbedtls_platform_zeroize(local_428,0x400);
      mbedtls_platform_zeroize(abStack_468,0x40);
      return iVar3;
    }
  }
  return -0x4080;
}
