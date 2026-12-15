// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QtPrivate::QStringList_contains、FUN_415728d4、QMetaObject::activate，操作全局量 LAB_414cf21c，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_41572250
// 地址：0x41572250
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41572250(QObject *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  QtPrivate *pQVar4;
  void *apvStackY_218 [128];

  switch(param_2) {
  case 0:
    break;
  case 1:
    goto LAB_414cf21c;
  case 2:
    uVar3 = *(undefined4 *)(param_3 + 4);
    cVar1 = **(char **)(param_3 + 8);
    pQVar4 = (QtPrivate *)(*(int *)(param_1 + 4) + 0x48);
    param_1 = *(QObject **)(*(int *)(param_1 + 4) + 4);
    iVar2 = QtPrivate::QStringList_contains(pQVar4,uVar3,1,param_3,param_3);
    if (iVar2 == 0) {
      return;
    }
    if (cVar1 != '\0') {
      FUN_415728d4(pQVar4,uVar3);
    }
    break;
  case 3:
    uVar3 = *(undefined4 *)(param_3 + 4);
    cVar1 = **(char **)(param_3 + 8);
    pQVar4 = (QtPrivate *)(*(int *)(param_1 + 4) + 0x4c);
    param_1 = *(QObject **)(*(int *)(param_1 + 4) + 4);
    iVar2 = QtPrivate::QStringList_contains(pQVar4,uVar3,1,param_3,param_3);
    if (iVar2 == 0) {
      return;
    }
    if (cVar1 != '\0') {
      FUN_415728d4(pQVar4,uVar3);
    }
LAB_414cf21c:
    QMetaObject::activate
              (param_1,(QMetaObject *)&QFileSystemWatcher::staticMetaObject,1,apvStackY_218 + 0x82);
    return;
  default:
    return;
  }
  QMetaObject::activate
            (param_1,(QMetaObject *)&QFileSystemWatcher::staticMetaObject,0,apvStackY_218 + 0x82);
  return;
}
