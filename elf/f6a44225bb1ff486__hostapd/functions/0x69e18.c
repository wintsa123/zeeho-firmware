// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006861c，包含循环遍历，读写参数对象字段。
// 名称：FUN_00069e18
// 地址：0x69e18
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00069e18(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = *(undefined4 **)(param_1 + 0x20);
  puVar2 = (undefined4 *)*puVar1;
  while (puVar1 != (undefined4 *)(param_1 + 0x20)) {
    FUN_0006861c();
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  return;
}
