// 功能：实现 mbedtls_ssl_cookie_setup：处理相关业务逻辑；调用 mbedtls_md_info_from_type、mbedtls_md_setup、mbedtls_md_hmac_starts、mbedtls_platform_zeroize，根据条件分支处理，返回处理结果。
// 名称：mbedtls_ssl_cookie_setup
// 地址：0x210b2
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_ssl_cookie_setup(undefined4 param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [32];

  iVar1 = (*param_2)(param_3,auStack_30,0x20);
  if (iVar1 == 0) {
    uVar2 = mbedtls_md_info_from_type(5);
    iVar1 = mbedtls_md_setup(param_1,uVar2,1);
    if ((iVar1 == 0) && (iVar1 = mbedtls_md_hmac_starts(param_1,auStack_30,0x20), iVar1 == 0)) {
      mbedtls_platform_zeroize(auStack_30,0x20);
    }
  }
  return iVar1;
}
