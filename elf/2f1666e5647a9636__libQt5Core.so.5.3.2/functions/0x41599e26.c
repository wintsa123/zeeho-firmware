// 功能：QCoreApplication：设置 OrganizationName。
// 名称：setOrganizationName
// 地址：0x41599e26
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::setOrganizationName(QString const&) */

void QCoreApplication::setOrganizationName(QString *param_1)

{
  QString *pQVar1;
  int iVar2;

  pQVar1 = (QString *)FUN_415997fc();
  iVar2 = ::operator==(pQVar1,param_1);
  if (iVar2 == 0) {
    pQVar1 = (QString *)FUN_415997fc();
    QString::operator=(pQVar1,param_1);
    if (self != (QObject *)0x0) {
      QMetaObject::activate(self,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
      return;
    }
  }
  return;
}
