// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextDocumentFragment::~QTextDocumentFragment、QMimeData::~QMimeData，操作全局量 PTR_metaObject_41a2c190，读写参数对象字段，返回处理结果。
// 名称：FUN_4190e0bc
// 地址：0x4190e0bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QMimeData * FUN_4190e0bc(QMimeData *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41a2c190;
  QTextDocumentFragment::~QTextDocumentFragment((QTextDocumentFragment *)(param_1 + 8));
  QMimeData::~QMimeData(param_1);
  return param_1;
}
