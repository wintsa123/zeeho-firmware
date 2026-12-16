// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e2c34、FUN_000e0fbc，使用字符串 ":DEADLYSIGNAL "，并访问全局量 DAT_0012f958。
// 名称：FUN_000e901c
// 地址：0xe901c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e901c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = DAT_0012f958;
  uVar2 = FUN_000e2c34(DAT_0012f958);
  FUN_000e0fbc(uVar1,uVar2);
  FUN_000e0fbc(":DEADLYSIGNAL\n",0xe);
  return;
}
