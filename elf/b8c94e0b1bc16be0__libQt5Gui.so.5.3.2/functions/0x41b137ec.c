// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextEngine::LayoutData::~LayoutData、QTextEngine::~QTextEngine，读写参数对象字段，返回处理结果。
// 名称：FUN_41b137ec
// 地址：0x41b137ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QTextEngine * FUN_41b137ec(QTextEngine *param_1)

{
  QTextEngine::LayoutData::~LayoutData((LayoutData *)(param_1 + 0x70));
  QTextEngine::~QTextEngine(param_1);
  return param_1;
}
