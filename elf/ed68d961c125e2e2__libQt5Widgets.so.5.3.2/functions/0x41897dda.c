// 功能：构造 QStyle 对象。
// 名称：QStyle
// 地址：0x41897dda
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyle::QStyle() */

QStyle * __thiscall QStyle::QStyle(QStyle *this)

{
  QObjectPrivate *this_00;

  this_00 = operator_new(0x48);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined **)this_00 = &DAT_41a2732c;
  *(undefined4 *)(this_00 + 0x40) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x44) = 0;
  QObject::QObject((QObject *)this,this_00,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_41a306a8;
  *(QStyle **)(*(int *)(this + 4) + 0x44) = this;
  return this;
}
