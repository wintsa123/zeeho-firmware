// 功能：将调用转交给 QCoreApplication::compressEvent。
// 名称：compressEvent
// 地址：0x41ae1388
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::compressEvent(QEvent*, QObject*, QPostEventList*) */

void QGuiApplication::compressEvent(QEvent *param_1,QObject *param_2,QPostEventList *param_3)

{
  QCoreApplication::compressEvent(param_1,param_2,param_3);
  return;
}
