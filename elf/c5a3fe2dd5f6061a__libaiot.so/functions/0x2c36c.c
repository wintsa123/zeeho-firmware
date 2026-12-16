// 功能：实现 mbedtls_cipher_info_from_string：处理相关业务逻辑；调用 strcmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：mbedtls_cipher_info_from_string
// 地址：0x2c36c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_cipher_info_from_string(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;

  if (param_1 == (char *)0x0) {
    iVar2 = 0;
  }
  else {
    puVar3 = mbedtls_cipher_definitions;
    while ((iVar2 = *(int *)(puVar3 + 4), iVar2 != 0 &&
           (iVar1 = strcmp(*(char **)(iVar2 + 0xc),param_1), iVar1 != 0))) {
      puVar3 = puVar3 + 8;
    }
  }
  return iVar2;
}
