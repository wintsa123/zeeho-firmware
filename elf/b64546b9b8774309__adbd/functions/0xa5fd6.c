// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a5ff6、FUN_000a6056，返回处理结果。
// 名称：FUN_000a5fd6
// 地址：0xa5fd6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a5fd6(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_000a5ff6(param_1);
  uVar1 = FUN_000a6056(uVar1);
  return uVar1;
}
