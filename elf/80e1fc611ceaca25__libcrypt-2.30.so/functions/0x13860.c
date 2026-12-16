// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012e70、FUN_0001373c、FUN_000136c0。
// 名称：FUN_00013860
// 地址：0x13860
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00013860(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_b4 [160];

  FUN_00012e70(auStack_b4);
  FUN_0001373c(param_1,param_2,auStack_b4);
  FUN_000136c0(auStack_b4,param_3);
  return;
}
