// 功能：QStyledItemDelegate：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41953254
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyledItemDelegate::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QStyledItemDelegate::qt_metacall
          (QStyledItemDelegate *this,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = param_4;
  iVar1 = QAbstractItemDelegate::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 == 0) {
        FUN_419532c2(*(undefined4 *)(this + 4),**(undefined4 **)(param_4 + 4));
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 == 0) {
        FUN_41952ca0(this,0xc,0,param_4,iVar2);
      }
    }
    iVar1 = iVar1 + -1;
  }
  return iVar1;
}
