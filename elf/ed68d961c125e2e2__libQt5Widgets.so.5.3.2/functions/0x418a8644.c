// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0fe、QStyleFactory::create、FUN_4186e10c、QMetaObject::className、qstrcmp，使用字符串 "windows"，并访问全局量 LAB_418a86fe，根据条件分支处理。
// 名称：FUN_418a8644
// 地址：0x418a8644
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418a8644(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *pcVar5;
  int *piVar6;
  QStyle *this;
  QObject *pQVar7;
  int iVar8;
  QStyle *pQVar9;
  undefined4 local_1c;
  undefined4 uStack_18;

  iVar8 = param_1 + 0x88;
  local_1c = param_2;
  uStack_18 = param_3;
  iVar1 = FUN_4186e0fe(iVar8);
  if (iVar1 != 0) {
    return;
  }
  pQVar9 = *(QStyle **)(param_1 + 4);
  if (*(int *)(QApplicationPrivate::styleOverride + 4) != 0) {
    uVar2 = QStyleFactory::create((QString *)&QApplicationPrivate::styleOverride);
    FUN_4186e10c(iVar8,uVar2);
    puVar3 = (undefined4 *)FUN_4186e0fe(iVar8);
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)();
      pcVar4 = (char *)QMetaObject::className();
      (*(code *)**(undefined4 **)pQVar9)(pQVar9);
      pcVar5 = (char *)QMetaObject::className();
      iVar1 = qstrcmp(pcVar4,pcVar5);
      if (iVar1 == 0) {
        piVar6 = (int *)FUN_4186e0fe(iVar8);
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 0x10))();
        }
        FUN_4186e10c(iVar8,0);
      }
      iVar1 = FUN_4186e0fe(iVar8);
      if (iVar1 != 0) goto LAB_418a86fe;
    }
  }
  QApplicationPrivate::desktopStyleKey((QApplicationPrivate *)&local_1c);
  uVar2 = QStyleFactory::create((QString *)&local_1c);
  FUN_4186e10c(iVar8,uVar2);
  FUN_4186e0ca((QApplicationPrivate *)&local_1c);
  iVar1 = FUN_4186e0fe(iVar8);
  if (iVar1 == 0) {
    local_1c = QString::fromLatin1_helper("windows",7);
    uVar2 = QStyleFactory::create((QString *)&local_1c);
    FUN_4186e10c(iVar8,uVar2);
    FUN_4186e0ca((QApplicationPrivate *)&local_1c);
  }
LAB_418a86fe:
  this = (QStyle *)FUN_4186e0fe(iVar8);
  QStyle::setProxy(this,pQVar9);
  pQVar7 = (QObject *)FUN_4186e0fe(iVar8);
  QObject::setParent(pQVar7);
  return;
}
