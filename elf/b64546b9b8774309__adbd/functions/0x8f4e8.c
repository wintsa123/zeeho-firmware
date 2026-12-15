// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00090928，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008f4e8
// 地址：0x8f4e8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008f4e8(int *param_1)

{
  undefined4 uVar1;

  if (*(int *)(*param_1 + 0x74) == 0) {
    uVar1 = FUN_00090928(param_1);
  }
  else if (*(int *)(*param_1 + 0x7c) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x7c))(param_1);
  }
  return uVar1;
}
