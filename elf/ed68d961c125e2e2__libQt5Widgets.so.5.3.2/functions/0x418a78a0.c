// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPalette::brush，返回处理结果。
// 名称：FUN_418a78a0
// 地址：0x418a78a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418a78a0(void)

{
  int *piVar1;

  piVar1 = (int *)QPalette::brush();
  return *piVar1 + 8;
}
