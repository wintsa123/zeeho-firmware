// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls_sha256_init、mbedtls_debug_print_msg、mbedtls_sha256_clone、mbedtls_sha256_finish_ret、mbedtls_debug_print_buf，使用字符串 "external/mbedtls/library/ssl_tls.c"，读写参数对象字段。
// 名称：FUN_000260b8
// 地址：0x260b8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_000260b8(int param_1,undefined4 param_2)

{
  undefined1 auStack_84 [112];

  mbedtls_sha256_init(auStack_84);
  mbedtls_debug_print_msg
            (param_1,2,"external/mbedtls/library/ssl_tls.c",0x4b2,"=> calc verify sha256");
  mbedtls_sha256_clone(auStack_84,*(int *)(param_1 + 0x30) + 0xa0);
  mbedtls_sha256_finish_ret(auStack_84,param_2);
  mbedtls_debug_print_buf
            (param_1,3,"external/mbedtls/library/ssl_tls.c",0x4b7,"calculated verify result",param_2
             ,0x20);
  mbedtls_debug_print_msg(param_1,2,"external/mbedtls/library/ssl_tls.c",0x4b8,"<= calc verify");
  mbedtls_sha256_free(auStack_84);
  return;
}
