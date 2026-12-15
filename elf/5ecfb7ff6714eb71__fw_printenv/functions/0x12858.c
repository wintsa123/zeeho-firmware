// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012708，根据条件分支处理，返回处理结果。
// 名称：FUN_00012858
// 地址：0x12858
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

undefined4 FUN_00012858(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    return 0;
  }
  uVar1 = FUN_00012708();
  return uVar1;
}
