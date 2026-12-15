// 功能：构造 QSplitterHandle 对象。
// 名称：QSplitterHandle
// 地址：0x418f3fde
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitterHandle::QSplitterHandle(Qt::Orientation, QSplitter*) */

QSplitterHandle * __thiscall
QSplitterHandle::QSplitterHandle(QSplitterHandle *this,undefined4 param_2,undefined4 param_3)

{
  QWidgetPrivate *this_00;

  this_00 = operator_new(0x110);
  QWidgetPrivate::QWidgetPrivate(this_00,0x50302);
  *(undefined ***)this_00 = &PTR_FUN_418f603c_1_41a2b200;
  *(undefined4 *)(this_00 + 0x100) = 0;
  *(undefined4 *)(this_00 + 0x104) = 1;
  *(undefined4 *)(this_00 + 0x108) = 0;
  this_00[0x10c] = (QWidgetPrivate)((byte)this_00[0x10c] & 0xf8);
  QWidget::QWidget((QWidget *)this,this_00,param_3);
  *(undefined ***)(this + 8) = &PTR__QSplitterHandle_41a326c0;
  *(undefined ***)this = &PTR_metaObject_41a325f0;
  *(undefined4 *)(*(int *)(this + 4) + 0x100) = param_3;
  setOrientation(this,param_2);
  return this;
}
