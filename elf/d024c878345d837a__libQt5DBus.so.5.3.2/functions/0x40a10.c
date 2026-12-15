// 功能：QDBusServiceWatcher：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x40a10
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusServiceWatcher::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QDBusServiceWatcher::qt_metacall
          (QDBusServiceWatcher *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_1c;
  undefined4 uStack_18;

  iStack_1c = param_2;
  uStack_18 = param_3;
  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 4) {
        FUN_000403aa(this,iVar1,param_4);
      }
    }
    else {
      if (param_2 != 0xc) {
        if (param_2 == 1) {
          param_4 = (undefined4 *)*param_4;
          if (iVar1 == 0) {
            watchedServices();
            FUN_0002af6e(param_4,&iStack_1c);
            FUN_00022f88(&iStack_1c);
          }
          else if (iVar1 == 1) {
            uVar2 = watchMode(this);
            *param_4 = uVar2;
          }
        }
        else if (param_2 == 2) {
          if (iVar1 == 0) {
            setWatchedServices(this,(QStringList *)*param_4);
          }
          else if (iVar1 == 1) {
            setWatchMode(this,*(undefined4 *)*param_4);
          }
        }
        else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
                (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
          if (param_2 != 0xb) {
            return iVar1;
          }
          if (iVar1 < 2) {
            *(undefined4 *)*param_4 = 0xffffffff;
          }
        }
        return iVar1 + -2;
      }
      if (iVar1 < 4) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -4;
  }
  return iVar1;
}
