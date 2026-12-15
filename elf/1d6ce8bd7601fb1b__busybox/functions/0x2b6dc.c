// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009012e，操作全局量 DAT_000d9228、DAT_000d922c，返回处理结果。
// 名称：FUN_0002b6dc
// 地址：0x2b6dc
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0002b6dc(void)

{
  int iVar1;

  DAT_000d9228 = FUN_0009012e(DAT_000d9228,0x402,DAT_000d922c);
  iVar1 = DAT_000d922c * 4;
  DAT_000d922c = DAT_000d922c + 1;
  return DAT_000d9228 + iVar1;
}
