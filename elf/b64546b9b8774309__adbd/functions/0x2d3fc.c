// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d4da、FUN_0002d1c4，根据条件分支处理，返回处理结果。
// 名称：FUN_0002d3fc
// 地址：0x2d3fc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d3fc(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;

  if ((param_2 != 0) && (param_4 != 0)) {
    FUN_0002d4da(param_1);
  }
  uVar1 = FUN_0002d1c4(param_1,param_2,param_3,param_4,0);
  return uVar1;
}
