// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 _CONF_free_data、CRYPTO_free，根据条件分支处理，返回处理结果。
// 名称：FUN_0021646c
// 地址：0x21646c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_0021646c(CONF *param_1)

{
  if (param_1 != (CONF *)0x0) {
    _CONF_free_data(param_1);
    CRYPTO_free(param_1);
  }
  return param_1 != (CONF *)0x0;
}
