// 功能：QStateMachinePrivate：注销 AllTransitions。
// 名称：unregisterAllTransitions
// 地址：0x415c486c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::unregisterAllTransitions() */

void __thiscall QStateMachinePrivate::unregisterAllTransitions(QStateMachinePrivate *this)

{
  undefined4 uVar1;
  int iVar2;
  QEventTransition *pQVar3;
  int iVar4;
  int iVar5;
  QSignalTransition *pQVar6;
  undefined *local_30;
  undefined1 *local_2c [2];

  iVar4 = *(int *)(this + 4);
  uVar1 = rootState(this);
  local_2c[0] = QArrayData::shared_null;
  QObject::findChildren<QSignalTransition*>(&local_30,uVar1,local_2c,1);
  iVar5 = 0;
  FUN_414d7bdc(local_2c);
  while( true ) {
    if (*(int *)(local_30 + 0xc) - *(int *)(local_30 + 8) <= iVar5) break;
    pQVar6 = *(QSignalTransition **)(local_30 + (*(int *)(local_30 + 8) + iVar5) * 4 + 0x10);
    iVar2 = QAbstractTransition::machine();
    if (iVar4 == iVar2) {
      unregisterSignalTransition(this,pQVar6);
    }
    iVar5 = iVar5 + 1;
  }
  FUN_415c6568(&local_30);
  uVar1 = rootState(this);
  local_2c[0] = QArrayData::shared_null;
  local_30 = QListData::shared_null;
  qt_qFindChildren_helper(uVar1,local_2c,&QEventTransition::staticMetaObject,&local_30,1);
  iVar5 = 0;
  FUN_414d7bdc(local_2c);
  while( true ) {
    if (*(int *)(local_30 + 0xc) - *(int *)(local_30 + 8) <= iVar5) break;
    pQVar3 = *(QEventTransition **)(local_30 + (*(int *)(local_30 + 8) + iVar5) * 4 + 0x10);
    iVar2 = QAbstractTransition::machine();
    if (iVar4 == iVar2) {
      unregisterEventTransition(this,pQVar3);
    }
    iVar5 = iVar5 + 1;
  }
  FUN_415c65c0(&local_30);
  return;
}
