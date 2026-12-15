// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001956c，操作全局量 DAT_00131464、DAT_00131465，根据条件分支处理，返回处理结果。
// 名称：FUN_000195fc
// 地址：0x195fc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined1 FUN_000195fc(void)

{
  if (DAT_00131464 == '\0') {
    DAT_00131464 = '\x01';
    FUN_0001956c();
  }
  return DAT_00131465;
}
