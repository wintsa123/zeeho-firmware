// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040c02、FUN_00040c6e，返回处理结果。
// 名称：FUN_00040c4a
// 地址：0x40c4a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00040c4a(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  FUN_00040c02(param_1);
  uVar1 = FUN_00040c6e(param_1,param_2,0);
  return uVar1;
}
