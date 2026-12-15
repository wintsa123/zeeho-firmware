// 功能：QFileSystemModel：设置 NameFilterDisables。
// 名称：setNameFilterDisables
// 地址：0x4191c83e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::setNameFilterDisables(bool) */

void __thiscall QFileSystemModel::setNameFilterDisables(QFileSystemModel *this,bool param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if ((bool)*(char *)(iVar1 + 0xb8) == param_1) {
    return;
  }
  *(bool *)(iVar1 + 0xb8) = param_1;
  *(undefined1 *)(iVar1 + 0xa0) = 1;
  FUN_4191fdb0();
  return;
}
