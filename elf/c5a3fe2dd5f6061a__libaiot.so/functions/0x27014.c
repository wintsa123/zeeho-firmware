// 功能：实现 mbedtls_ssl_optimize_checksum：处理相关业务逻辑；操作全局量 LAB_000264c0_1、LAB_000264b8_1，根据条件分支处理，读写参数对象字段，使用常量 0x1e8。
// 名称：mbedtls_ssl_optimize_checksum
// 地址：0x27014
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_optimize_checksum(int param_1,int param_2)

{
  undefined1 *puVar1;

  if (*(int *)(param_2 + 0xc) == 7) {
    puVar1 = &LAB_000264c0_1;
  }
  else {
    puVar1 = &LAB_000264b8_1;
  }
  *(undefined1 **)(*(int *)(param_1 + 0x30) + 0x1e8) = puVar1;
  return;
}
