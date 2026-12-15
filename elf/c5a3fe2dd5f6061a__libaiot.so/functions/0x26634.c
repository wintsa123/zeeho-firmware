// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls_debug_print_msg、FUN_000264fc，使用字符串 "external/mbedtls/library/ssl_tls.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00026634
// 地址：0x26634
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_00026634(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  if (*(int *)(param_1 + 0x38) == *(int *)(*(int *)(param_1 + 0x30) + 0x4c)) {
    mbedtls_debug_print_msg(param_1,3,"external/mbedtls/library/ssl_tls.c",0xb52,"skip swap epochs")
    ;
    return;
  }
  mbedtls_debug_print_msg(param_1,3,"external/mbedtls/library/ssl_tls.c",0xb56,"swap epochs");
  iVar2 = *(int *)(param_1 + 0x30);
  uVar3 = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(iVar2 + 0x4c);
  *(undefined4 *)(iVar2 + 0x4c) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0xb4);
  uVar1 = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(iVar2 + 0x50);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(iVar2 + 0x54);
  *(undefined4 *)(iVar2 + 0x50) = uVar3;
  *(undefined4 *)(iVar2 + 0x54) = uVar1;
  FUN_000264fc(param_1,*(undefined4 *)(param_1 + 0x38));
  return;
}
