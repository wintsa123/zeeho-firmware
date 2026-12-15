// 功能：构造 QTextObject 对象。
// 名称：QTextObject
// 地址：0x41b25f70
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextObject::QTextObject(QTextDocument*) */

QTextObject * __thiscall QTextObject::QTextObject(QTextObject *this,QTextDocument *param_1)

{
  QObjectPrivate *this_00;

  this_00 = operator_new(0x48);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined **)this_00 = &DAT_41bed018;
  *(undefined4 *)(this_00 + 0x40) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this_00 + 0x44) = 0xffffffff;
  QObject::QObject((QObject *)this,this_00,(QObject *)param_1);
  *(undefined ***)this = &PTR_metaObject_41bf3d80;
  return this;
}
