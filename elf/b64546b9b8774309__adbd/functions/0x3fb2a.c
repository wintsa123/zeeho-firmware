// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fb5a，返回处理结果。
// 名称：FUN_0003fb2a
// 地址：0x3fb2a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003fb2a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_4;

  uStack_4 = param_4;
  uVar1 = FUN_0003fb5a(param_1,param_2,param_3,&uStack_4);
  return uVar1;
}
