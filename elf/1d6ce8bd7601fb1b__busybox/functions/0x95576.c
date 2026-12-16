// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986bc，根据条件分支处理，返回处理结果。
// 名称：FUN_00095576
// 地址：0x95576
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00095576(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 == 2) || (param_1 == 0x14)) {
    return param_2;
  }
  uVar1 = FUN_000986bc();
  return uVar1;
}
