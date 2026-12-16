// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c038、QToolButton::menu、QToolButton::popupMode，根据条件分支处理，返回处理结果。
// 名称：FUN_0001c1c4
// 地址：0x1c1c4
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

bool FUN_0001c1c4(undefined4 param_1)

{
  int iVar1;
  bool bVar2;

  FUN_0001c038();
  iVar1 = QToolButton::menu();
  bVar2 = false;
  if (iVar1 != 0) {
    FUN_0001c038(param_1);
    iVar1 = QToolButton::popupMode();
    bVar2 = iVar1 == 1;
  }
  return bVar2;
}
