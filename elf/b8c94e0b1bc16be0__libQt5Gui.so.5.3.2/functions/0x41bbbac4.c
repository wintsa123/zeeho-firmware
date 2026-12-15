// 功能：构造 QStandardItemModel 对象。
// 名称：QStandardItemModel
// 地址：0x41bbbac4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::QStandardItemModel(int, int, QObject*) */

QStandardItemModel * __thiscall
QStandardItemModel::QStandardItemModel
          (QStandardItemModel *this,int param_1,int param_2,QObject *param_3)

{
  QAbstractItemModelPrivate *pQVar1;
  int iVar2;
  int local_24;
  int iStack_20;

  local_24 = param_1;
  iStack_20 = param_2;
  pQVar1 = operator_new(0x6c);
  FUN_41bbaa22();
  QAbstractItemModel::QAbstractItemModel((QAbstractItemModel *)this,pQVar1,param_3);
  iVar2 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41bf2f0c;
  FUN_41bba920(iVar2);
  QStandardItem::insertColumns(*(QStandardItem **)(iVar2 + 0x60),0,param_2);
  local_24 = 0;
  FUN_41bbe2b4(iVar2 + 0x58,0,param_2,&local_24);
  QStandardItem::insertRows(*(QStandardItem **)(iVar2 + 0x60),0,param_1);
  local_24 = 0;
  FUN_41bbe2b4(iVar2 + 0x5c,0,param_1,&local_24);
  FUN_41bbb39a(*(undefined4 *)(*(int *)(iVar2 + 0x60) + 4),this);
  return this;
}
