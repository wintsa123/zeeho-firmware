// 功能：QProcess：设置 Environment。
// 名称：setEnvironment
// 地址：0x4155b99a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::setEnvironment(QStringList const&) */

void QProcess::setEnvironment(QStringList *param_1)

{
  QProcessEnvironment aQStack_14 [8];

  FUN_4155b908(aQStack_14);
  setProcessEnvironment((QProcessEnvironment *)param_1);
  QProcessEnvironment::~QProcessEnvironment(aQStack_14);
  return;
}
