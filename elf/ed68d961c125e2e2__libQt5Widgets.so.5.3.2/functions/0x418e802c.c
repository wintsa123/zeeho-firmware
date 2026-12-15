// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418ec80c、FUN_418ec7fc、QAction::isVisible、QAction::isSeparator，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418e802c
// 地址：0x418e802c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418e802c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  QAction *this;

  iVar1 = FUN_418ec80c(param_1 + 0xe4);
  while( true ) {
    do {
      iVar1 = iVar1 + -1;
      if (iVar1 < 0) {
        return iVar1;
      }
      puVar2 = (undefined4 *)FUN_418ec7fc(param_1 + 0xe4,iVar1);
      this = (QAction *)*puVar2;
      iVar3 = QAction::isVisible(this);
    } while (iVar3 == 0);
    iVar3 = QAction::isSeparator(this);
    if (iVar3 == 0) break;
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x114) << 0x1b)) {
      return iVar1;
    }
  }
  return iVar1;
}
