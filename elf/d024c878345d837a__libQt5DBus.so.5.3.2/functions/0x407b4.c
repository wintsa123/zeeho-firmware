// 功能：QDBusServiceWatcher：添加 WatchedService。
// 名称：addWatchedService
// 地址：0x407b4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusServiceWatcher::addWatchedService(QString const&) */

void __thiscall QDBusServiceWatcher::addWatchedService(QDBusServiceWatcher *this,QString *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  iVar2 = iVar3 + 0x40;
  iVar1 = QtPrivate::QStringList_contains(iVar2,param_1,1);
  if (iVar1 == 0) {
    FUN_00040588(iVar3,param_1);
    FUN_0002b1d6(iVar2,param_1);
    return;
  }
  return;
}
