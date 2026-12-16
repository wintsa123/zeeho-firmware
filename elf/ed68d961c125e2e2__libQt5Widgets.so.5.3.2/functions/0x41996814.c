// 功能：QAbstractItemDelegate：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41996814
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemDelegate::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QAbstractItemDelegate::qt_metacall
          (QAbstractItemDelegate *this,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = param_4;
  iVar1 = QObject::qt_metacall();
  if ((-1 < iVar1) && ((param_2 == 0 || (param_2 == 0xc)))) {
    if (iVar1 < 4) {
      FUN_41996730(this,param_2,iVar1,param_4,uVar2);
    }
    iVar1 = iVar1 + -4;
  }
  return iVar1;
}
