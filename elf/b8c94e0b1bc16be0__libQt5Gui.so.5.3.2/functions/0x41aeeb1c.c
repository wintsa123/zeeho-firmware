// 功能：构造 QStyleHints 对象。
// 名称：QStyleHints
// 地址：0x41aeeb1c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleHints::QStyleHints() */

QStyleHints * __thiscall QStyleHints::QStyleHints(QStyleHints *this)

{
  QObjectPrivate *this_00;

  this_00 = operator_new(0x54);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined **)this_00 = &DAT_41bebaf8;
  *(undefined4 *)(this_00 + 0x40) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x44) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x48) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x4c) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x50) = 0xffffffff;
  QObject::QObject((QObject *)this,this_00,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_41bf390c;
  return this;
}
