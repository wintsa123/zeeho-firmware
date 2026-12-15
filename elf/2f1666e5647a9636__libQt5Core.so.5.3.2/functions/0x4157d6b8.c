// 功能：构造 QAbstractItemModel 对象。
// 名称：QAbstractItemModel
// 地址：0x4157d6b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::QAbstractItemModel(QObject*) */

QAbstractItemModel * __thiscall
QAbstractItemModel::QAbstractItemModel(QAbstractItemModel *this,QObject *param_1)

{
  QObjectPrivate *this_00;
  undefined4 uVar1;

  this_00 = operator_new(0x58);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined ***)this_00 = &PTR_FUN_4158036c_1_41787678;
  *(undefined1 **)(this_00 + 0x40) = QArrayData::shared_null;
  *(undefined1 **)(this_00 + 0x4c) = QArrayData::shared_null;
  *(undefined1 **)(this_00 + 0x44) = QHashData::shared_null;
  *(undefined1 **)(this_00 + 0x48) = QArrayData::shared_null;
  *(undefined4 *)(this_00 + 0x50) = 0xffffffff;
  uVar1 = QAbstractItemModelPrivate::defaultRoleNames();
  FUN_4157fdba(this_00 + 0x54,uVar1);
  QObject::QObject((QObject *)this,this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_41788bac;
  return this;
}
