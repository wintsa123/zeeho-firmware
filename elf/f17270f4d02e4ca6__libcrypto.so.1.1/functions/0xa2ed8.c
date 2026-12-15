// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_load_builtin_modules、ENGINE_load_builtin_engines、ERR_clear_error、CONF_modules_load_file，操作全局量 DAT_001dc97c，根据条件分支处理。
// 名称：FUN_000a2ed8
// 地址：0xa2ed8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000a2ed8(char *param_1)

{
  if (DAT_001dc97c == 0) {
    OPENSSL_load_builtin_modules();
    ENGINE_load_builtin_engines();
    ERR_clear_error();
    CONF_modules_load_file((char *)0x0,param_1,0x30);
    DAT_001dc97c = 1;
    return;
  }
  return;
}
