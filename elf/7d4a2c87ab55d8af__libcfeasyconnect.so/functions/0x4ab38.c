// 功能：构造 DashTheme01DoubleClickDelegate 对象。
// 名称：DashTheme01DoubleClickDelegate
// 地址：0x4ab38
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01DoubleClickDelegate::DashTheme01DoubleClickDelegate(QObject*) */

DashTheme01DoubleClickDelegate * __thiscall
DashTheme01DoubleClickDelegate::DashTheme01DoubleClickDelegate
          (DashTheme01DoubleClickDelegate *this,QObject *param_1)

{
  QObject::QObject((QObject *)this,param_1);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR_metaObject_000ccdc4;
  return this;
}
