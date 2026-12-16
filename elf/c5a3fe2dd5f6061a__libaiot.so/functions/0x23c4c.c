// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls_debug_print_msg、mbedtls_ssl_write_version、mbedtls_pk_can_do、mbedtls_pk_encrypt、mbedtls_debug_print_ret，使用字符串 "external/mbedtls/library/ssl_cli.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00023c4c
// 地址：0x23c4c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_00023c4c(int *param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;

  if (param_1[3] == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 2;
  }
  uVar5 = iVar4 + param_2;
  iVar3 = param_1[0xc] + 0x23c + param_4;
  if (0x4000 < uVar5) {
    mbedtls_debug_print_msg
              (param_1,1,"external/mbedtls/library/ssl_cli.c",0x85f,
               "buffer too small for encrypted pms");
    return -0x6a00;
  }
  iVar1 = *param_1;
  mbedtls_ssl_write_version
            (*(undefined1 *)(iVar1 + 0x74),*(undefined1 *)(iVar1 + 0x75),
             (*(byte *)(iVar1 + 0x78) & 3) >> 1,iVar3,param_1,param_2,param_3,param_4);
  iVar1 = (**(code **)(*param_1 + 0x18))(*(undefined4 *)(*param_1 + 0x1c),iVar3 + 2,0x2e);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1[0xc] + 0x1f8) = 0x30;
    if (*(int *)(param_1[0xb] + 0x5c) == 0) {
      mbedtls_debug_print_msg
                (param_1,2,"external/mbedtls/library/ssl_cli.c",0x877,"certificate required");
      return -0x7700;
    }
    iVar1 = mbedtls_pk_can_do(*(int *)(param_1[0xb] + 0x5c) + 0xbc,1);
    if (iVar1 == 0) {
      mbedtls_debug_print_msg
                (param_1,1,"external/mbedtls/library/ssl_cli.c",0x881,
                 "certificate key type mismatch");
      return -0x6d00;
    }
    iVar1 = mbedtls_pk_encrypt(*(int *)(param_1[0xb] + 0x5c) + 0xbc,iVar3,
                               *(undefined4 *)(param_1[0xc] + 0x1f8),param_1[0x29] + uVar5,param_3,
                               0x4000 - uVar5,*(undefined4 *)(*param_1 + 0x18),
                               *(undefined4 *)(*param_1 + 0x1c));
    if (iVar1 == 0) {
      if (iVar4 == 0) {
        return 0;
      }
      *(char *)(param_1[0x29] + param_2) = (char)((uint)*param_3 >> 8);
      *(char *)(param_2 + param_1[0x29] + 1) = (char)*param_3;
      *param_3 = *param_3 + 2;
      return 0;
    }
    pcVar6 = "mbedtls_rsa_pkcs1_encrypt";
    uVar2 = 0x88b;
  }
  else {
    pcVar6 = "f_rng";
    uVar2 = 0x86f;
  }
  mbedtls_debug_print_ret(param_1,1,"external/mbedtls/library/ssl_cli.c",uVar2,pcVar6,iVar1);
  return iVar1;
}
