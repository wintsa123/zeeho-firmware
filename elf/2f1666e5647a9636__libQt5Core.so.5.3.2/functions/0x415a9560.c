// 功能：实现 data：处理相关业务逻辑；调用 QMimeData::data、FUN_415a8e30、QVariant::toByteArray、QVariant::~QVariant，返回处理结果。
// 名称：data
// 地址：0x415a9560
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeData::data(QString const&) const */

QString * QMimeData::data(QString *param_1)

{
  int in_r1;
  undefined4 in_r2;
  QVariant aQStack_20 [20];

  FUN_415a8e30(aQStack_20,*(undefined4 *)(in_r1 + 4),in_r2,0xc);
  ::QVariant::toByteArray();
  ::QVariant::~QVariant(aQStack_20);
  return param_1;
}
