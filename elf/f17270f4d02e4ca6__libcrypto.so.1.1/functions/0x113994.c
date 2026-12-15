// 功能：实现 OPENSSL_atexit：处理相关业务逻辑；调用 CRYPTO_malloc、ERR_put_error，使用字符串 "crypto/init.c"，并访问全局量 DAT_001de0e8，根据条件分支处理。
// 名称：OPENSSL_atexit
// 地址：0x113994
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool OPENSSL_atexit(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar2 = CRYPTO_malloc(8,"crypto/init.c",0x2eb);
  if (puVar2 == (undefined4 *)0x0) {
    ERR_put_error(0xf,0x72,0x41,"crypto/init.c",0x2ec);
  }
  else {
    *puVar2 = param_1;
    puVar1 = puVar2;
    puVar2[1] = DAT_001de0e8;
    DAT_001de0e8 = puVar1;
  }
  return puVar2 != (undefined4 *)0x0;
}
