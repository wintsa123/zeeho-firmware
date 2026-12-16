// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QCoreApplication::aboutToQuit、QCoreApplication::quit、QMetaObject::activate，按多分支选择处理路径。
// 名称：FUN_415db874
// 地址：0x415db874
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415db874(QObject *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QCoreApplication::aboutToQuit(param_1,0);
      return;
    case 1:
      iVar1 = 1;
      break;
    case 2:
      iVar1 = 2;
      break;
    case 3:
      iVar1 = 3;
      break;
    case 4:
      iVar1 = 4;
      break;
    case 5:
      QCoreApplication::quit();
      return;
    default:
      goto switchD_415db880_default;
    }
    QMetaObject::activate
              (param_1,(QMetaObject *)&QCoreApplication::staticMetaObject,iVar1,(void **)0x0);
    return;
  }
  if (param_2 == 10) {
    puVar2 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == QCoreApplication::aboutToQuit) && (puVar3[1] == 0)) {
      *puVar2 = 0;
    }
    if (((code *)*puVar3 == QCoreApplication::organizationNameChanged) && (puVar3[1] == 0)) {
      *puVar2 = 1;
    }
    if (((code *)*puVar3 == QCoreApplication::organizationDomainChanged) && (puVar3[1] == 0)) {
      *puVar2 = 2;
    }
    if (((code *)*puVar3 == QCoreApplication::applicationNameChanged) && (puVar3[1] == 0)) {
      *puVar2 = 3;
    }
    if (((code *)*puVar3 == QCoreApplication::applicationVersionChanged) && (puVar3[1] == 0)) {
      *puVar2 = 4;
    }
  }
switchD_415db880_default:
  return;
}
