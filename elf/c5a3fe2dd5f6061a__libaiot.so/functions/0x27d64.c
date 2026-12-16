// 功能：实现 mbedtls_ssl_session_reset：清理、释放相关资源或注销对象；调用 FUN_000265c2、FUN_00026590、memset、mbedtls_ssl_transform_free、mbedtls_free，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_ssl_session_reset
// 地址：0x27d64
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_session_reset(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_000265c2(param_1,0);
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  FUN_00026590(param_1);
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined2 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  memset(*(void **)(param_1 + 0x90),0,0x414d);
  *(undefined4 *)(param_1 + 0x74) = 0;
  memset(*(void **)(param_1 + 0x50),0,0x414d);
  if (*(int *)(param_1 + 0x3c) != 0) {
    mbedtls_ssl_transform_free();
    mbedtls_free(*(void **)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    mbedtls_ssl_session_free();
    mbedtls_free(*(void **)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  FUN_00027b6a(param_1);
  return;
}
