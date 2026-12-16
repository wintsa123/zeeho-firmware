// 功能：构造 QAbstractProxyModel 对象。
// 名称：QAbstractProxyModel
// 地址：0x415815bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractProxyModel::QAbstractProxyModel(QObject*) */

QAbstractProxyModel * __thiscall
QAbstractProxyModel::QAbstractProxyModel(QAbstractProxyModel *this,QObject *param_1)

{
  QObjectPrivate *this_00;
  int *piVar1;
  int iVar2;
  QHashData *this_01;
  undefined4 uVar3;
  QAbstractItemModel *pQVar4;

  this_00 = operator_new(0x5c);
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
  *(undefined ***)this_00 = &PTR_FUN_41581b54_1_41787834;
  *(undefined4 *)(this_00 + 0x58) = 0;
  QAbstractItemModel::QAbstractItemModel
            ((QAbstractItemModel *)this,(QAbstractItemModelPrivate *)this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_41787760;
  pQVar4 = (QAbstractItemModel *)QAbstractItemModelPrivate::staticEmptyModel();
  setSourceModel(this,pQVar4);
  return this;
}
