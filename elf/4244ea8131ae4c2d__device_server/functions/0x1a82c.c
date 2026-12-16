// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001a82c
// 地址：0x1a82c
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a82c(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  return 0;
}
