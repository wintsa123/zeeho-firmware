// 功能：构造 QStandardItemModel 对象。
// 名称：QStandardItemModel
// 地址：0x41bbb444
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::QStandardItemModel(QObject*) */

QStandardItemModel * __thiscall
QStandardItemModel::QStandardItemModel(QStandardItemModel *this,QObject *param_1)

{
  QAbstractItemModelPrivate *pQVar1;
  int iVar2;

  pQVar1 = operator_new(0x6c);
  FUN_41bbaa22();
  QAbstractItemModel::QAbstractItemModel((QAbstractItemModel *)this,pQVar1,param_1);
  iVar2 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41bf2f0c;
  FUN_41bba920(iVar2);
  FUN_41bbb39a(*(undefined4 *)(*(int *)(iVar2 + 0x60) + 4),this);
  return this;
}
