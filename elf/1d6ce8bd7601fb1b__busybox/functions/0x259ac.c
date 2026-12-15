// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c，操作全局量 DAT_000da647、DAT_000d9a9c，返回处理结果。
// 名称：FUN_000259ac
// 地址：0x259ac
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000259ac(undefined4 param_1)

{
  byte bVar1;
  uint uVar2;

  bVar1 = DAT_000da647;
  uVar2 = (uint)DAT_000da647;
  FUN_0008603c((&DAT_000d9a9c)[uVar2]);
  (&DAT_000d9a9c)[uVar2] = param_1;
  DAT_000da647 = bVar1 + 1 & 3;
  return param_1;
}
