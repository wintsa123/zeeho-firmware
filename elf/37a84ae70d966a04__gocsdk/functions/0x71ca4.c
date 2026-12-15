// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00071c58，读写参数对象字段，返回处理结果，反编译提示：通过 *piVar2 + 8 处的函数指针间接调用。
// 名称：FUN_00071ca4
// 地址：0x71ca4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_00071ca4(int param_1)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 8);
  (**(code **)(*piVar2 + 8))(piVar2);
  uVar1 = FUN_00071c58(param_1);
  (**(code **)(*piVar2 + 0xc))(piVar2);
  return uVar1;
}
