// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls_asn1_get_tag、mbedtls_rsa_import_raw、mbedtls_rsa_complete、mbedtls_rsa_check_pubkey，操作全局量 LAB_0002b95c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002b924
// 地址：0x2b924
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_0002b924(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_1c [2];

  iVar1 = mbedtls_asn1_get_tag(param_1,param_2,local_1c,0x30);
  if (iVar1 != 0) {
    return iVar1 + -0x3b00;
  }
  if (param_2 != *param_1 + local_1c[0]) {
    return -0x3b66;
  }
  iVar1 = mbedtls_asn1_get_tag(param_1,param_2,local_1c,2);
  if (iVar1 == 0) {
    iVar1 = mbedtls_rsa_import_raw(param_3,*param_1,local_1c[0],0,0,0,0,0,0,0,0);
    if (iVar1 == 0) {
      *param_1 = *param_1 + local_1c[0];
      iVar1 = mbedtls_asn1_get_tag(param_1,param_2,local_1c,2);
      if (iVar1 != 0) goto LAB_0002b95c;
      iVar1 = mbedtls_rsa_import_raw(param_3,0,0,0,0,0,0,0,0,*param_1,local_1c[0]);
      if (iVar1 == 0) {
        *param_1 = *param_1 + local_1c[0];
        iVar1 = mbedtls_rsa_complete(param_3);
        if ((iVar1 == 0) && (iVar1 = mbedtls_rsa_check_pubkey(param_3), iVar1 == 0)) {
          if (*param_1 == param_2) {
            return 0;
          }
          return -0x3b66;
        }
      }
    }
    iVar1 = -0x3b00;
  }
  else {
LAB_0002b95c:
    iVar1 = iVar1 + -0x3b00;
  }
  return iVar1;
}
