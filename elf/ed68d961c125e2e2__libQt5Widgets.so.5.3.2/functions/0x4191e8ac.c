// 功能：构造 QFileSystemModel 对象。
// 名称：QFileSystemModel
// 地址：0x4191e8ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::QFileSystemModel(QFileSystemModelPrivate&, QObject*) */

QFileSystemModel * __thiscall
QFileSystemModel::QFileSystemModel
          (QFileSystemModel *this,QFileSystemModelPrivate *param_1,QObject *param_2)

{
  QAbstractItemModel::QAbstractItemModel
            ((QAbstractItemModel *)this,(QAbstractItemModelPrivate *)param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_41a2cc9c;
  FUN_4191e5e6(*(undefined4 *)(this + 4));
  return this;
}
