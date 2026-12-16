// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002547c，返回处理结果。
// 名称：FUN_00024c6a
// 地址：0x24c6a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00024c6a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 local_20 [24];

  local_20[0] = 0;
  uVar1 = FUN_0002547c(param_1,param_2,param_3,param_4,0,local_20);
  return uVar1;
}
