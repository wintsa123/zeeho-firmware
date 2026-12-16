// 功能：构造 QButtonGroup 对象。
// 名称：QButtonGroup
// 地址：0x418bed1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QButtonGroup::QButtonGroup(QObject*) */

QButtonGroup * __thiscall QButtonGroup::QButtonGroup(QButtonGroup *this,QObject *param_1)

{
  QObjectPrivate *this_00;

  this_00 = operator_new(0x54);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined **)this_00 = &DAT_41a27dcc;
  *(undefined4 **)(this_00 + 0x40) = &QListData::shared_null;
  *(undefined4 *)(this_00 + 0x44) = 0;
  *(undefined4 *)(this_00 + 0x48) = 0;
  this_00[0x4c] = (QObjectPrivate)0x1;
  *(undefined4 **)(this_00 + 0x50) = &QHashData::shared_null;
  QObject::QObject((QObject *)this,this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_41a30b00;
  return this;
}
