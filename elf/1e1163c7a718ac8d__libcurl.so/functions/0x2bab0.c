// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000350f0，操作全局量 DAT_00075874，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002bab0
// 地址：0x2bab0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0002bab0(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(param_1 + 0xb14);
  while (puVar2 != (undefined4 *)0x0) {
    uVar1 = *puVar2;
    puVar2 = (undefined4 *)puVar2[2];
    (*DAT_00075874)(uVar1);
  }
  FUN_000350f0(param_1 + 0xb14,0);
  *(undefined4 *)(param_1 + 0xb54) = 0;
  return;
}
