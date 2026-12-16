// 功能：QStyledItemDelegate：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41953228
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyledItemDelegate::qt_metacast(char const*) */

QStyledItemDelegate * __thiscall
QStyledItemDelegate::qt_metacast(QStyledItemDelegate *this,char *param_1)

{
  QStyledItemDelegate *pQVar1;
  int iVar2;

  pQVar1 = (QStyledItemDelegate *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QStyledItemDelegate");
    if (iVar2 != 0) {
      pQVar1 = (QStyledItemDelegate *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QAbstractItemDelegate");
        if (iVar2 != 0) {
          pQVar1 = (QStyledItemDelegate *)QObject::qt_metacast((char *)this);
          return pQVar1;
        }
        pQVar1 = this;
      }
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
