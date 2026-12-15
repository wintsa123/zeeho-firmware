// 功能：QFileSystemModel：设置 Filter。
// 名称：setFilter
// 地址：0x4191e5ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::setFilter(QFlags<QDir::Filter>) */

void __thiscall QFileSystemModel::setFilter(QFileSystemModel *this,int param_2)

{
  int iVar1;
  int iStack_14;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0xb0) != param_2) {
    *(int *)(iVar1 + 0xb0) = param_2;
    iStack_14 = param_2;
    nameFilters();
    setNameFilters(this,(QStringList *)&iStack_14);
    FUN_41873d40((QStringList *)&iStack_14);
    *(undefined1 *)(iVar1 + 0xa0) = 1;
    FUN_4191fdb0(iVar1);
  }
  return;
}
