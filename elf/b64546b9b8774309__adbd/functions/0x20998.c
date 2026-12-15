// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002081a，操作全局量 DAT_000e4978，根据条件分支处理，返回处理结果。
// 名称：FUN_00020998
// 地址：0x20998
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined * FUN_00020998(undefined4 param_1,undefined *param_2)

{
  undefined *local_10;

  local_10 = param_2;
  if (param_2 == (undefined *)0x0) {
    local_10 = &DAT_000e4978;
  }
  FUN_0002081a(param_1,local_10,0x100);
  return local_10;
}
