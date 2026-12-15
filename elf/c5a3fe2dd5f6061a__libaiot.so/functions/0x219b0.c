// 功能：实现 mbedtls_rsa_check_privkey：检查条件或比较数据并返回判断结果；调用 mbedtls_rsa_check_pubkey、FUN_000213a4、mbedtls_rsa_validate_params、mbedtls_rsa_validate_crt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mbedtls_rsa_check_privkey
// 地址：0x219b0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_rsa_check_privkey(int param_1)

{
  int iVar1;

  iVar1 = mbedtls_rsa_check_pubkey();
  if ((iVar1 == 0) && (iVar1 = FUN_000213a4(param_1,1), iVar1 == 0)) {
    iVar1 = mbedtls_rsa_validate_params
                      (param_1 + 8,param_1 + 0x2c,param_1 + 0x38,param_1 + 0x20,param_1 + 0x14,0,0);
    if ((iVar1 == 0) &&
       (iVar1 = mbedtls_rsa_validate_crt
                          (param_1 + 0x2c,param_1 + 0x38,param_1 + 0x20,param_1 + 0x44,
                           param_1 + 0x50,param_1 + 0x5c), iVar1 == 0)) {
      return 0;
    }
  }
  return 0xffffbe00;
}
