// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c4dc、FUN_0001b450，根据条件分支处理。
// 名称：FUN_0001c554
// 地址：0x1c554
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001c554(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 auStack_a0 [148];

  if (param_3 == (undefined1 *)0x0) {
    param_3 = auStack_a0;
  }
  FUN_0001c4dc(param_3,param_2,param_4);
  FUN_0001b450(param_1,param_3,param_5);
  return;
}
