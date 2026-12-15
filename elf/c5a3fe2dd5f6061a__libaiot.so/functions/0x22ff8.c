// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 block、mbedtls_rsa_get_len、FUN_0002129c、mbedtls_calloc、mbedtls_rsa_private，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00022ff8
// 地址：0x22ff8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00019400) */
/* WARNING: Removing unreachable block (ram,0x00019404) */
/* WARNING: Removing unreachable block (ram,0x00022542) */

int FUN_00022ff8(int param_1,int param_2,undefined4 param_3,undefined4 param_4,byte *param_5,
                undefined4 *param_6,code *param_7,undefined4 param_8)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  void *__src;
  void *__ptr;
  undefined4 uVar5;
  byte bVar6;
  uint __n;
  byte *pbVar7;
  int iVar8;
  byte *__dest;
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [64];
  byte *pbStack_28;

  pbStack_28 = (byte *)param_1;
  uVar5 = mbedtls_rsa_get_len();
  *param_6 = uVar5;
  if (*(int *)(param_1 + 0xa4) == 0) {
    if (*(int *)(param_1 + 0xa4) == 0) {
      pbStack_28 = param_5;
      iVar1 = FUN_0002129c(param_2,param_4,param_3,*(undefined4 *)(param_1 + 4));
      if (iVar1 == 0) {
        __src = mbedtls_calloc(1,*(size_t *)(param_1 + 4));
        if (__src != (void *)0x0) {
          __ptr = mbedtls_calloc(1,*(size_t *)(param_1 + 4));
          if (__ptr != (void *)0x0) {
            pbStack_28 = __src;
            iVar1 = mbedtls_rsa_private(param_1,param_7,param_8,param_5);
            if ((iVar1 == 0) && (iVar1 = mbedtls_rsa_public(param_1,__src,__ptr), iVar1 == 0)) {
              bVar6 = 0;
              for (sVar2 = 0; *(size_t *)(param_1 + 4) != sVar2; sVar2 = sVar2 + 1) {
                bVar6 = bVar6 | *(byte *)((int)__ptr + sVar2) ^ param_5[sVar2];
              }
              if (bVar6 == 0) {
                memcpy(param_5,__src,*(size_t *)(param_1 + 4));
              }
              else {
                iVar1 = -0x4300;
              }
            }
            mbedtls_free(__src);
            mbedtls_free(__ptr);
            return iVar1;
          }
          mbedtls_free(__src);
        }
        iVar1 = -0x10;
      }
    }
    else {
      iVar1 = -0x4080;
    }
    return iVar1;
  }
  if (*(int *)(param_1 + 0xa4) != 1) {
    return -0x4100;
  }
  if ((*(int *)(param_1 + 0xa4) == 1) && (param_7 != (code *)0x0)) {
    __n = *(uint *)(param_1 + 4);
    param_6 = (undefined4 *)param_4;
    if (param_2 != 0) {
      iVar1 = mbedtls_md_info_from_type();
      if (iVar1 == 0) {
        return -0x4080;
      }
      param_6 = (undefined4 *)mbedtls_md_get_size();
    }
    iVar1 = mbedtls_md_info_from_type(*(undefined4 *)(param_1 + 0xa8));
    if (iVar1 != 0) {
      sVar2 = mbedtls_md_get_size();
      if ((sVar2 + 1) * 2 <= __n) {
        memset(param_5,0,__n);
        iVar3 = (*param_7)(param_8,auStack_68,sVar2);
        if (iVar3 != 0) {
          return iVar3 + -0x4480;
        }
        iVar8 = __n + (sVar2 + 1) * -2;
        iVar3 = mbedtls_mpi_bitlen(param_1 + 8);
        __dest = param_5 + iVar8 + 1;
        param_5[iVar8] = 1;
        memcpy(__dest,auStack_68,sVar2);
        mbedtls_md_init(auStack_74);
        iVar1 = mbedtls_md_setup(auStack_74,iVar1,0);
        if ((iVar1 == 0) && (iVar1 = mbedtls_md_starts(auStack_74), iVar1 == 0)) {
          pbVar7 = __dest + sVar2;
          iVar1 = mbedtls_md_update(auStack_74,pbVar7,8);
          if (((iVar1 == 0) &&
              (((iVar1 = mbedtls_md_update(auStack_74,param_3,param_6), iVar1 == 0 &&
                (iVar1 = mbedtls_md_update(auStack_74,auStack_68,sVar2), iVar1 == 0)) &&
               (iVar1 = mbedtls_md_finish(auStack_74,pbVar7), iVar1 == 0)))) &&
             (uVar4 = (uint)((iVar3 - 1U & 7) == 0),
             iVar1 = FUN_000211d0(param_5 + uVar4,((__n - 1) - sVar2) - uVar4,pbVar7,sVar2,
                                  auStack_74), iVar1 == 0)) {
            iVar3 = mbedtls_mpi_bitlen(param_1 + 8);
            *param_5 = (byte)(0xff >> ((__n * 8 - iVar3) + 1 & 0xff)) & *param_5;
            __dest[sVar2 * 2] = 0xbc;
            mbedtls_platform_zeroize(auStack_68,0x40);
          }
        }
        mbedtls_md_free(auStack_74);
        if (iVar1 == 0) {
          iVar1 = mbedtls_rsa_private(param_1,param_7,param_8,param_5,param_5);
          return iVar1;
        }
        return iVar1;
      }
    }
  }
  return -0x4080;
}
