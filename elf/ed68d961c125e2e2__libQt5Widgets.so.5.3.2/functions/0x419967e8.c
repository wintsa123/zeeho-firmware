// 功能：QAbstractItemDelegate：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x419967e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemDelegate::qt_metacast(char const*) */

QAbstractItemDelegate * __thiscall
QAbstractItemDelegate::qt_metacast(QAbstractItemDelegate *this,char *param_1)

{
  QAbstractItemDelegate *pQVar1;
  int iVar2;

  pQVar1 = (QAbstractItemDelegate *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QAbstractItemDelegate");
    if (iVar2 != 0) {
      pQVar1 = (QAbstractItemDelegate *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
