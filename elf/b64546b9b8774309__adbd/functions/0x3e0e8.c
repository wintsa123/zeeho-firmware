// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003df08，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003e0e8
// 地址：0x3e0e8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e0e8(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x24);
    FUN_0003df08(param_1,7,0,param_1);
    if (*(int *)(param_1 + 0x28) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x24) = *(undefined4 *)(param_1 + 0x24);
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x28) = *(undefined4 *)(param_1 + 0x28);
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return uVar1;
}
