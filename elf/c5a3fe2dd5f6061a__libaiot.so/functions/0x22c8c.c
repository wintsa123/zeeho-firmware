// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls_sha512_ret、mbedtls_sha512_starts_ret、mbedtls_sha512_update_ret、mbedtls_platform_zeroize，操作全局量 LAB_00022cf2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00022c8c
// 地址：0x22c8c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_00022c8c(int *param_1,undefined1 param_2,undefined1 *param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  undefined1 local_64;
  undefined1 local_63;
  undefined1 auStack_60 [68];

  if (0x40 < param_4) {
    iVar1 = mbedtls_sha512_ret(param_3,param_4,auStack_60,0);
    if (iVar1 != 0) goto LAB_00022cf2;
    param_4 = 0x40;
    param_3 = auStack_60;
  }
  piVar2 = param_1 + 2;
  local_63 = (undefined1)param_4;
  local_64 = param_2;
  if ((*param_1 != 0) || (iVar1 = mbedtls_sha512_starts_ret(piVar2), iVar1 == 0)) {
    *param_1 = 1;
    iVar1 = mbedtls_sha512_update_ret(piVar2,&local_64,2);
    if (iVar1 == 0) {
      iVar1 = mbedtls_sha512_update_ret(piVar2,param_3,param_4);
    }
  }
LAB_00022cf2:
  mbedtls_platform_zeroize(auStack_60,0x40);
  return iVar1;
}
