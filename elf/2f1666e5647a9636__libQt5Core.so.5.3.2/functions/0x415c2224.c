// 功能：QStateMachinePrivate：判断是否为 Preempted。
// 名称：isPreempted
// 地址：0x415c2224
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::isPreempted(QAbstractState const*, QSet<QAbstractTransition*> const&) const
    */

int __thiscall
QStateMachinePrivate::isPreempted(QStateMachinePrivate *this,QAbstractState *param_1,QSet *param_2)

{
  Node *pNVar1;
  int iVar2;
  QAbstractState *pQVar3;
  QStateMachinePrivate *pQStack_28;
  QAbstractState *local_24;

  pQStack_28 = this;
  local_24 = param_1;
  pNVar1 = (Node *)QHashData::firstNode(*(QHashData **)param_2);
  do {
    if (*(Node **)param_2 == pNVar1) {
      return 0;
    }
    QAbstractTransition::targetStates();
    iVar2 = FUN_415c5fe2(&pQStack_28);
    if (iVar2 == 0) {
      local_24 = (QAbstractState *)QAbstractTransition::sourceState();
      FUN_415c6766(&pQStack_28,&local_24);
      pQVar3 = (QAbstractState *)findLCA(this,(QList *)&pQStack_28);
      iVar2 = isDescendantOf(param_1,pQVar3);
      if (iVar2 != 0) {
        FUN_415c64fa(&pQStack_28);
        return iVar2;
      }
    }
    FUN_415c64fa(&pQStack_28);
    pNVar1 = (Node *)QHashData::nextNode(pNVar1);
  } while( true );
}
