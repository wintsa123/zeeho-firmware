// 功能：调用 QDBusServiceWatcher::serviceOwnerChanged 处理状态变化。
// 名称：FUN_000403aa
// 地址：0x403aa
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000403aa(QObject *param_1,undefined4 param_2,int param_3)

{
  QString *pQVar1;
  QString *pQVar2;
  void *apvStack_210 [128];

  switch(param_2) {
  case 0:
    break;
  case 1:
LAB_000200ac:
    QMetaObject::activate
              (param_1,(QMetaObject *)&QDBusServiceWatcher::staticMetaObject,1,apvStack_210 + 0x80);
    return;
  case 2:
    QDBusServiceWatcher::serviceOwnerChanged
              ((QDBusServiceWatcher *)param_1,*(QString **)(param_3 + 4),*(QString **)(param_3 + 8),
               *(QString **)(param_3 + 0xc));
    return;
  case 3:
    pQVar1 = *(QString **)(param_3 + 8);
    pQVar2 = *(QString **)(param_3 + 0xc);
    param_1 = *(QObject **)(*(int *)(param_1 + 4) + 4);
    QDBusServiceWatcher::serviceOwnerChanged
              ((QDBusServiceWatcher *)param_1,*(QString **)(param_3 + 4),pQVar1,pQVar2);
    if (*(int *)(*(int *)pQVar1 + 4) != 0) {
      if (*(int *)(*(int *)pQVar2 + 4) != 0) {
        return;
      }
      goto LAB_000200ac;
    }
    break;
  default:
    return;
  }
  QMetaObject::activate
            (param_1,(QMetaObject *)&QDBusServiceWatcher::staticMetaObject,0,apvStack_210 + 0x80);
  return;
}
