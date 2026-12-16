// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b000、FUN_00026992，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008803c
// 地址：0x8803c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0008803c(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x14);
  if (puVar1 != (undefined4 *)0x0) {
    if (puVar1[2] != 0) {
      FUN_0002b000(puVar1[2],*puVar1);
    }
    FUN_00026992(puVar1);
  }
  return;
}
