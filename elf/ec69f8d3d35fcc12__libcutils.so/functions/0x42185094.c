// 功能：内部函数：作为内部辅助例程执行数据处理；调用 config_node，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42185094
// 地址：0x42185094
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void FUN_42185094(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = config_node(param_2,0);
  if (*(undefined4 **)(param_1 + 8) == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  else {
    **(undefined4 **)(param_1 + 8) = uVar1;
  }
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return;
}
