// 功能：实现 mbedtls_sha512_ret：处理相关业务逻辑；调用 mbedtls_sha512_init、mbedtls_sha512_starts_ret、mbedtls_sha512_update_ret、mbedtls_sha512_finish_ret、mbedtls_sha512_free，根据条件分支处理，返回处理结果。
// 名称：mbedtls_sha512_ret
// 地址：0x326e8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_sha512_ret(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_f0 [216];

  mbedtls_sha512_init(auStack_f0);
  iVar1 = mbedtls_sha512_starts_ret(auStack_f0,param_4);
  if ((iVar1 == 0) && (iVar1 = mbedtls_sha512_update_ret(auStack_f0,param_1,param_2), iVar1 == 0)) {
    iVar1 = mbedtls_sha512_finish_ret(auStack_f0,param_3);
  }
  mbedtls_sha512_free(auStack_f0);
  return iVar1;
}
