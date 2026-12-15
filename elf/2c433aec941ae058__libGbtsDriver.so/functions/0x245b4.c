// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024198、usleep、FUN_000242ac，包含循环遍历。
// 名称：FUN_000245b4
// 地址：0x245b4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000245b4(void)

{
  int iVar1;

  do {
    FUN_00024198();
    usleep(300000);
    iVar1 = FUN_000242ac();
  } while (iVar1 == 0);
  return;
}
