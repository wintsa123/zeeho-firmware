// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 block、QFactoryLoader::indexOf、QFactoryLoader::instance、QMetaObject::cast，根据条件分支处理。
// 名称：FUN_41adb690
// 地址：0x41adb690
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41adb6e2) */

undefined4
FUN_41adb690(QString *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined **ppuVar5;

  uVar3 = param_2;
  uVar4 = param_3;
  iVar1 = QFactoryLoader::indexOf(param_1);
  if (iVar1 != -1) {
    QFactoryLoader::instance((int)param_1);
    ppuVar5 = &QPlatformIntegrationPlugin::staticMetaObject;
    piVar2 = (int *)QMetaObject::cast((QObject *)&QPlatformIntegrationPlugin::staticMetaObject);
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 0x34))
                        (piVar2,param_2,param_3,param_4,param_5,uVar3,uVar4,ppuVar5);
      return uVar3;
    }
  }
  return 0;
}
