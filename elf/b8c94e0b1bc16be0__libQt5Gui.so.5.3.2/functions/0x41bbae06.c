// 功能：构造 QStandardItemModel 对象。
// 名称：QStandardItemModel
// 地址：0x41bbae06
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::QStandardItemModel(QStandardItemModelPrivate&, QObject*) */

QStandardItemModel * __thiscall
QStandardItemModel::QStandardItemModel
          (QStandardItemModel *this,QStandardItemModelPrivate *param_1,QObject *param_2)

{
  QAbstractItemModel::QAbstractItemModel
            ((QAbstractItemModel *)this,(QAbstractItemModelPrivate *)param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_41bf2f0c;
  FUN_41bba920(*(undefined4 *)(this + 4));
  return this;
}
