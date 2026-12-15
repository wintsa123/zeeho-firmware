// 功能：构造 QSortFilterProxyModel 对象。
// 名称：QSortFilterProxyModel
// 地址：0x41587876
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::QSortFilterProxyModel(QObject*) */

QSortFilterProxyModel * __thiscall
QSortFilterProxyModel::QSortFilterProxyModel(QSortFilterProxyModel *this,QObject *param_1)

{
  QObjectPrivate *this_00;
  int *piVar1;
  int iVar2;
  QHashData *this_01;
  undefined4 uVar3;
  Connection aCStack_24 [4];

  this_00 = operator_new(0xa4);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined ***)this_00 = &PTR_FUN_4158036c_1_41787678;
  *(undefined1 **)(this_00 + 0x40) = QArrayData::shared_null;
  *(undefined1 **)(this_00 + 0x4c) = QArrayData::shared_null;
  *(undefined1 **)(this_00 + 0x44) = QHashData::shared_null;
  *(undefined1 **)(this_00 + 0x48) = QArrayData::shared_null;
  *(undefined4 *)(this_00 + 0x50) = 0xffffffff;
  piVar1 = (int *)QAbstractItemModelPrivate::defaultRoleNames();
  iVar2 = *piVar1;
  *(int *)(this_00 + 0x54) = iVar2;
  FUN_414d5462(iVar2 + 8);
  this_01 = *(QHashData **)(this_00 + 0x54);
  if ((-1 < (int)((uint)(byte)this_01[0x20] << 0x1f)) && (1 < *(uint *)(this_01 + 8))) {
    uVar3 = QHashData::detach_helper
                      (this_01,(_func_void_Node_ptr_void_ptr *)&LAB_4157fd02_1,
                       (_func_void_Node_ptr *)&LAB_4157fd16_1,0x10,4);
    iVar2 = FUN_414d5546(*(int *)(this_00 + 0x54) + 8);
    if (iVar2 == 0) {
      QHashData::free_helper(*(QHashData **)(this_00 + 0x54),(_func_void_Node_ptr *)&LAB_4157fd16_1)
      ;
    }
    *(undefined4 *)(this_00 + 0x54) = uVar3;
  }
  *(undefined4 *)(this_00 + 0x58) = 0;
  *(undefined1 **)(this_00 + 0x5c) = QHashData::shared_null;
  *(undefined ***)this_00 = &PTR_FUN_4158b0a8_1_41783010;
  QRegExp::QRegExp((QRegExp *)(this_00 + 0x7c));
  *(undefined4 *)(this_00 + 0x90) = 0;
  *(undefined4 *)(this_00 + 0x94) = 0;
  *(undefined4 *)(this_00 + 0x88) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x8c) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x98) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x9c) = 0xffffffff;
  *(undefined1 **)(this_00 + 0xa0) = QListData::shared_null;
  QAbstractProxyModel::QAbstractProxyModel
            ((QAbstractProxyModel *)this,(QAbstractProxyModelPrivate *)this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_417878f8;
  iVar2 = *(int *)(this + 4);
  *(undefined4 *)(iVar2 + 0x6c) = 1;
  *(undefined4 *)(iVar2 + 0x70) = 0;
  *(undefined1 *)(iVar2 + 0x84) = 1;
  *(undefined4 *)(iVar2 + 0x60) = 0xffffffff;
  *(undefined4 *)(iVar2 + 100) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x68) = 0;
  *(undefined1 *)(iVar2 + 0x74) = 0;
  *(undefined4 *)(iVar2 + 0x78) = 0;
  *(undefined4 *)(iVar2 + 0x80) = 0;
  QObject::connect((QObject *)aCStack_24,this,"2modelReset()",this,"1_q_clearMapping()",0);
  QMetaObject::Connection::~Connection(aCStack_24);
  return this;
}
