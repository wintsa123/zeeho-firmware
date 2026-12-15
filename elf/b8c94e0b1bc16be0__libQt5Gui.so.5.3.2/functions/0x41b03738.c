// 功能：QIconLoader：加载 Icon。
// 名称：loadIcon
// 地址：0x41b03738
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIconLoader::loadIcon(QString const&) const */

QIconLoader * __thiscall QIconLoader::loadIcon(QIconLoader *this,QString *param_1)

{
  int iVar1;
  undefined4 *local_28;
  int local_24 [2];

  FUN_41b03c04((QStringList *)local_24);
  iVar1 = *(int *)(local_24[0] + 4);
  FUN_41ad6ade((QStringList *)local_24);
  if (iVar1 == 0) {
    *(undefined4 **)this = &QListData::shared_null;
  }
  else {
    local_28 = &QListData::shared_null;
    FUN_41b03c04((QStringList *)local_24,param_1);
    findIconHelper((QString *)this,param_1,(QStringList *)local_24);
    FUN_41ad6ade((QStringList *)local_24);
    FUN_41ada9e8(&local_28);
  }
  return this;
}
