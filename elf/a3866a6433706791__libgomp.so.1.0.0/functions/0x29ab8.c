// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b798、FUN_0002b734、FUN_00027b94，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00029ab8
// 地址：0x29ab8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00029ab8(int param_1,int param_2)

{
  uint *puVar1;

  FUN_0002b798(param_1 + 0x54);
  if (*(int *)(param_2 + 0x18) != 0) {
    FUN_0002b734(param_1 + 0x54);
  }
  puVar1 = *(uint **)(param_2 + 8);
  if (*puVar1 < 2) {
    FUN_00027b94(puVar1);
    return 1;
  }
  *puVar1 = *puVar1 - 1;
  return 0;
}
