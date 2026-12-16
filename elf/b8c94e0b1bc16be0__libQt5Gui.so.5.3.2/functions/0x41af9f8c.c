// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFactoryLoader::keyMap、QFactoryLoader::instance、QMetaObject::cast、QString::toLatin1_helper、FUN_41afaa68，根据条件分支处理，包含循环遍历。
// 名称：FUN_41af9f8c
// 地址：0x41af9f8c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af9f8c(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int local_34;
  QString aQStack_30 [4];
  undefined1 auStack_2c [8];

  QFactoryLoader::keyMap();
  if (*(int *)(local_34 + 0xc) != 0) {
    piVar4 = (int *)0x0;
    iVar3 = *(int *)(local_34 + 0x14);
    iVar2 = -1;
    while (iVar3 != local_34 + 8) {
      iVar5 = *(int *)(iVar3 + 0xc);
      if (iVar5 != iVar2) {
        QFactoryLoader::instance(param_1);
        piVar4 = (int *)QMetaObject::cast((QObject *)&QImageIOPlugin::staticMetaObject);
      }
      QString::toLatin1_helper(aQStack_30);
      if (piVar4 != (int *)0x0) {
        uVar1 = (**(code **)(*piVar4 + 0x30))(piVar4,0,aQStack_30);
        if ((uVar1 & param_2) != 0) {
          FUN_41afaa68(auStack_2c,param_3,aQStack_30);
        }
      }
      FUN_41adc2cc(aQStack_30);
      iVar3 = QMapNodeBase::nextNode();
      iVar2 = iVar5;
    }
  }
  FUN_41adbad6(&local_34);
  return;
}
