// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls_sha256_init、mbedtls_debug_print_msg、mbedtls_sha256_clone、mbedtls_debug_print_buf、mbedtls_sha256_finish_ret，使用字符串 "external/mbedtls/library/ssl_tls.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025fb4
// 地址：0x25fb4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_00025fb4(int param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  undefined1 auStack_b4 [32];
  undefined1 auStack_94 [8];
  undefined1 auStack_8c [104];

  iVar2 = *(int *)(param_1 + 0x2c);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x28);
  }
  mbedtls_sha256_init(auStack_94);
  mbedtls_debug_print_msg
            (param_1,2,"external/mbedtls/library/ssl_tls.c",0x1821,"=> calc  finished tls sha256");
  mbedtls_sha256_clone(auStack_94,*(int *)(param_1 + 0x30) + 0xa0);
  mbedtls_debug_print_buf
            (param_1,4,"external/mbedtls/library/ssl_tls.c",0x182c,"finished sha2 state",auStack_8c,
             0x20);
  if (param_3 == 0) {
    pcVar1 = "client finished";
  }
  else {
    pcVar1 = "server finished";
  }
  mbedtls_sha256_finish_ret(auStack_94,auStack_b4);
  (**(code **)(*(int *)(param_1 + 0x30) + 500))
            (iVar2 + 0x2c,0x30,pcVar1,auStack_b4,0x20,param_2,0xc);
  mbedtls_debug_print_buf
            (param_1,3,"external/mbedtls/library/ssl_tls.c",0x1839,"calc finished result",param_2,
             0xc);
  mbedtls_sha256_free(auStack_94);
  mbedtls_platform_zeroize(auStack_b4,0x20);
  mbedtls_debug_print_msg(param_1,2,"external/mbedtls/library/ssl_tls.c",0x183f,"<= calc  finished")
  ;
  return;
}
