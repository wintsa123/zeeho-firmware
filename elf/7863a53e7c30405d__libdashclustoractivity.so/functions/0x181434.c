// 功能：ListModel：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x181434
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ListModel::qt_metacast(char const*) */

ListModel * __thiscall ListModel::qt_metacast(ListModel *this,char *param_1)

{
  ListModel *pLVar1;
  int iVar2;

  pLVar1 = (ListModel *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ListModel");
    if (iVar2 != 0) {
      pLVar1 = (ListModel *)QAbstractListModel::qt_metacast((char *)this);
      return pLVar1;
    }
    pLVar1 = this;
  }
  return pLVar1;
}
