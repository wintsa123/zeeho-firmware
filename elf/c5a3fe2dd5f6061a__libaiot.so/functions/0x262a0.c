// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls_sha512_init、mbedtls_debug_print_msg、mbedtls_sha512_clone、mbedtls_debug_print_buf、mbedtls_sha512_finish_ret，使用字符串 "external/mbedtls/library/ssl_tls.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000262a0
// 地址：0x262a0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_000262a0(int param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  undefined1 auStack_130 [48];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [204];

  iVar2 = *(int *)(param_1 + 0x2c);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x28);
  }
  mbedtls_sha512_init(auStack_100);
  mbedtls_debug_print_msg
            (param_1,2,"external/mbedtls/library/ssl_tls.c",0x1852,"=> calc  finished tls sha384");
  mbedtls_sha512_clone(auStack_100,*(int *)(param_1 + 0x30) + 0x110);
  mbedtls_debug_print_buf
            (param_1,4,"external/mbedtls/library/ssl_tls.c",0x185d,"finished sha512 state",
             auStack_f0,0x40);
  if (param_3 == 0) {
    pcVar1 = "client finished";
  }
  else {
    pcVar1 = "server finished";
  }
  mbedtls_sha512_finish_ret(auStack_100,auStack_130);
  (**(code **)(*(int *)(param_1 + 0x30) + 500))
            (iVar2 + 0x2c,0x30,pcVar1,auStack_130,0x30,param_2,0xc);
  mbedtls_debug_print_buf
            (param_1,3,"external/mbedtls/library/ssl_tls.c",0x186a,"calc finished result",param_2,
             0xc);
  mbedtls_sha512_free(auStack_100);
  mbedtls_platform_zeroize(auStack_130,0x30);
  mbedtls_debug_print_msg(param_1,2,"external/mbedtls/library/ssl_tls.c",0x1870,"<= calc  finished")
  ;
  return;
}
