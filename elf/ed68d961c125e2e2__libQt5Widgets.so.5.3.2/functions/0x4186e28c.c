// 功能：构造 QActionGroup 对象。
// 名称：QActionGroup
// 地址：0x4186e28c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QActionGroup::QActionGroup(QObject*) */

QActionGroup * __thiscall QActionGroup::QActionGroup(QActionGroup *this,QObject *param_1)

{
  QObjectPrivate *this_00;

  this_00 = operator_new(0x50);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined **)this_00 = &DAT_41a27148;
  *(undefined4 **)(this_00 + 0x40) = &QListData::shared_null;
  *(undefined4 *)(this_00 + 0x44) = 0;
  *(undefined4 *)(this_00 + 0x48) = 0;
  this_00[0x4c] = (QObjectPrivate)((byte)this_00[0x4c] & 0xf8 | 7);
  QObject::QObject((QObject *)this,this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_41a283cc;
  return this;
}
