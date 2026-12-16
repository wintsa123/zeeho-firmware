// 功能：实现 computeStatesToEnter：处理相关业务逻辑；调用 QStateMachinePrivate::computeStatesToEnter、QAbstractTransition::targetStates、FUN_415c5fe2、QAbstractTransition::sourceState、FUN_415c6766，操作全局量 LAB_415c4b66，根据条件分支处理，包含循环遍历。
// 名称：computeStatesToEnter
// 地址：0x415c49e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::computeStatesToEnter(QList<QAbstractTransition*> const&,
   QSet<QAbstractState*>&) */

QList * QStateMachinePrivate::computeStatesToEnter(QList *param_1,QSet *param_2)

{
  int iVar1;
  QState *pQVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *in_r2;
  QSet *in_r3;
  int iVar6;
  undefined1 *local_4c;
  QList aQStack_48 [4];
  int local_44;
  undefined1 auStack_40 [4];
  QAbstractState *local_3c;
  int local_38;
  int local_34;
  undefined4 *local_30;
  undefined4 *local_2c;

  local_4c = QHashData::shared_null;
  if (*(int *)(*(int *)(param_2 + 0x98) + 0xc) == 0) {
    for (iVar6 = 0; iVar6 < *(int *)(*in_r2 + 0xc) - *(int *)(*in_r2 + 8); iVar6 = iVar6 + 1) {
      QAbstractTransition::targetStates();
      iVar1 = FUN_415c5fe2(aQStack_48);
      if (iVar1 == 0) {
        local_44 = QAbstractTransition::sourceState();
        if (local_44 != 0) {
          FUN_415c6766(aQStack_48,&local_44);
        }
        pQVar2 = (QState *)findLCA((QStateMachinePrivate *)param_2,aQStack_48);
        iVar1 = 0;
        if (local_44 != 0) {
          iVar1 = 1;
        }
        for (; iVar3 = FUN_415c5f82(aQStack_48), iVar1 < iVar3; iVar1 = iVar1 + 1) {
          puVar4 = (undefined4 *)FUN_415c5f8c(aQStack_48,iVar1);
          addStatesToEnter((QStateMachinePrivate *)param_2,(QAbstractState *)*puVar4,pQVar2,
                           (QSet *)&local_4c,in_r3);
        }
        iVar1 = isParallel((QAbstractState *)pQVar2);
        if (iVar1 != 0) {
          if (pQVar2 == (QState *)0x0) {
            uVar5 = 0;
          }
          else {
            uVar5 = *(undefined4 *)(pQVar2 + 4);
          }
          FUN_415c90a6(auStack_40,uVar5);
          FUN_415c6190(&local_38,auStack_40);
          local_2c = (undefined4 *)(local_38 + 0x10 + *(int *)(local_38 + 0xc) * 4);
          for (local_30 = (undefined4 *)(local_38 + 0x10 + *(int *)(local_38 + 8) * 4); local_34 = 1
              , local_30 != local_2c; local_30 = local_30 + 1) {
            local_3c = (QAbstractState *)*local_30;
            local_34 = 1;
            do {
              iVar1 = FUN_415c80b0((QSet *)&local_4c,&local_3c);
              if (iVar1 == 0) {
                addStatesToEnter((QStateMachinePrivate *)param_2,local_3c,pQVar2,(QSet *)&local_4c,
                                 in_r3);
              }
              local_34 = local_34 + -1;
            } while (local_34 != 0);
          }
          FUN_415c64fa(&local_38);
          FUN_415c64fa(auStack_40);
        }
      }
      FUN_415c64fa(aQStack_48);
    }
    if (*(int *)(*(int *)(param_2 + 0x98) + 0xc) == 0) goto LAB_415c4b66;
  }
  FUN_415c694c(&local_4c);
  FUN_415c1e38(&local_4c,*(undefined4 *)(param_2 + 0x98));
  FUN_415c1e38(in_r3,*(undefined4 *)(param_2 + 0x9c));
  FUN_415c694c(param_2 + 0x98);
  FUN_415c694c(param_2 + 0x9c);
LAB_415c4b66:
  FUN_415c7fc8(param_1,&local_4c);
  FUN_415c8040(&local_38,param_1);
  FUN_415c8030(param_1);
  FUN_415c4974(local_38,*(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 0xc) * 4);
  FUN_415c621c(&local_4c);
  return param_1;
}
