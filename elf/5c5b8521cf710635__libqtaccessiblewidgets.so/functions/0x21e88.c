// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002192e、FUN_000240e8、QTableView::verticalHeader，根据条件分支处理。
// 名称：FUN_00021e88
// 地址：0x21e88
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_00021e88(void)

{
  int iVar1;

  FUN_0002192e();
  iVar1 = FUN_000240e8();
  if (iVar1 == 0) {
    return;
  }
  QTableView::verticalHeader();
  return;
}
