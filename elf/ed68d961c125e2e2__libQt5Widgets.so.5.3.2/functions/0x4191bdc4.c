// 功能：析构 QFileSystemModel 对象。
// 名称：~QFileSystemModel
// 地址：0x4191bdc4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::~QFileSystemModel() */

QFileSystemModel * __thiscall QFileSystemModel::~QFileSystemModel(QFileSystemModel *this)

{
  ~QFileSystemModel(this);
  operator_delete(this);
  return this;
}
