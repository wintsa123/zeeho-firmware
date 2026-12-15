// 功能：实现 process：解析输入并执行相应处理流程；调用 QCommandLineParser::process、QCoreApplication::arguments、FUN_414dac86，返回处理结果。
// 名称：process
// 地址：0x414e7648
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLineParser::process(QCoreApplication const&) */

void QCommandLineParser::process(QCoreApplication *param_1)

{
  QCoreApplication aQStack_14 [8];

  QCoreApplication::arguments(aQStack_14);
  process((QStringList *)param_1);
  FUN_414dac86(aQStack_14);
  return;
}
