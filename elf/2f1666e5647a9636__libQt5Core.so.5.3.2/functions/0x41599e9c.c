// 功能：QCoreApplication：设置 ApplicationName。
// 名称：setApplicationName
// 地址：0x41599e9c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::setApplicationName(QString const&) */

void QCoreApplication::setApplicationName(QString *param_1)

{
  int iVar1;

  iVar1 = FUN_415997fc();
  iVar1 = ::operator==((QString *)(iVar1 + 8),param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_415997fc();
    QString::operator=((QString *)(iVar1 + 8),param_1);
    if (self != (QObject *)0x0) {
      QMetaObject::activate(self,(QMetaObject *)&staticMetaObject,3,(void **)0x0);
      return;
    }
  }
  return;
}
