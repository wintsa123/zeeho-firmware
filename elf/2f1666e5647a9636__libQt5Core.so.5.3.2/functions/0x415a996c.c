// 功能：QMimeData：设置 数据。
// 名称：setData
// 地址：0x415a996c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeData::setData(QString const&, QByteArray const&) */

void QMimeData::setData(QString *param_1,QByteArray *param_2)

{
  QByteArray *in_r2;
  undefined4 uVar1;
  QString *pQStack_20;
  QByteArray *pQStack_1c;

  uVar1 = *(undefined4 *)(param_1 + 4);
  pQStack_20 = param_1;
  pQStack_1c = param_2;
  ::QVariant::QVariant((QVariant *)&pQStack_20,in_r2);
  FUN_415a971a(uVar1,param_2,(QVariant *)&pQStack_20);
  ::QVariant::~QVariant((QVariant *)&pQStack_20);
  return;
}
