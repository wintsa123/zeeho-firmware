// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00041a5e、FUN_00041850，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00041588
// 地址：0x41588
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00041588(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = FUN_00041a5e(param_1,param_2,param_3);
  }
  else {
    uVar1 = FUN_00041850(param_1,param_2,param_3);
  }
  return uVar1;
}
