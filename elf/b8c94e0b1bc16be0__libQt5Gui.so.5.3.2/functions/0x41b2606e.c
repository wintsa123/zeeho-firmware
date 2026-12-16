// 功能：构造 QTextBlockGroup 对象。
// 名称：QTextBlockGroup
// 地址：0x41b2606e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlockGroup::QTextBlockGroup(QTextDocument*) */

QTextBlockGroup * __thiscall
QTextBlockGroup::QTextBlockGroup(QTextBlockGroup *this,QTextDocument *param_1)

{
  QObjectPrivate *this_00;

  this_00 = operator_new(0x4c);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined4 *)(this_00 + 0x40) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this_00 + 0x44) = 0xffffffff;
  *(undefined **)this_00 = &DAT_41bed028;
  *(undefined4 **)(this_00 + 0x48) = &QListData::shared_null;
  QTextObject::QTextObject((QTextObject *)this,(QTextObjectPrivate *)this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_41bf3db8;
  return this;
}
