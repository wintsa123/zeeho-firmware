// 功能：构造 QLabel 对象。
// 名称：QLabel
// 地址：0x418df180
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::QLabel(QWidget*, QFlags<Qt::WindowType>) */

QLabel * __thiscall QLabel::QLabel(QLabel *this,undefined4 param_1,undefined4 param_3)

{
  void *pvVar1;

  pvVar1 = operator_new(0x178);
  FUN_418e04c0();
  QFrame::QFrame((QFrame *)this,pvVar1,param_1,param_3);
  *(undefined ***)this = &PTR_metaObject_41a2a6b4;
  *(undefined ***)(this + 8) = &PTR__QLabel_41a2a784;
  FUN_418df106(*(undefined4 *)(this + 4));
  return this;
}
