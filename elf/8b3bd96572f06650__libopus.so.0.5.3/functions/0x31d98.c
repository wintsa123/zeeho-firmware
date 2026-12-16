// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031cf4，返回处理结果。
// 名称：FUN_00031d98
// 地址：0x31d98
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

uint FUN_00031d98(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  uint uVar1;

  uVar1 = FUN_00031cf4(param_2,param_3,param_5,param_4,param_4);
  return uVar1 | (int)uVar1 >> 0x1f;
}
