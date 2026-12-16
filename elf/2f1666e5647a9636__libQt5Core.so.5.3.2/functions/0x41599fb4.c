// 功能：QCoreApplicationPrivate：设置 ApplicationFilePath。
// 名称：setApplicationFilePath
// 地址：0x41599fb4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplicationPrivate::setApplicationFilePath(QString const&) */

void QCoreApplicationPrivate::setApplicationFilePath(QString *param_1)

{
  undefined4 *puVar1;

  if (cachedApplicationFilePath == (QString *)0x0) {
    puVar1 = operator_new(4);
    *puVar1 = *(undefined4 *)param_1;
    FUN_414d5462();
    cachedApplicationFilePath = (QString *)puVar1;
    return;
  }
  QString::operator=(cachedApplicationFilePath,param_1);
  return;
}
