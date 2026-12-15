// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00027428
// 地址：0x27428
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00027428(int param_1)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x648) != 0) {
    iVar1 = *(int *)(param_1 + 0x648) * 0x14 + param_1;
    do {
      iVar2 = iVar1 + -0x14;
      CRYPTO_free(*(void **)(iVar1 + 0x64c));
      *(undefined4 *)(iVar1 + 0x64c) = 0;
      iVar1 = iVar2;
    } while (iVar2 != param_1);
  }
  *(undefined4 *)(param_1 + 0x648) = 0;
  return 1;
}
