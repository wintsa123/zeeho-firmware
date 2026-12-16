// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00015d64
// 地址：0x15d64
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 FUN_00015d64(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x30) == 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x14);
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x30) + 8))(*(undefined4 *)(param_1 + 0x30));
  }
  return uVar1;
}
