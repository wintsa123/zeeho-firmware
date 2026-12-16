// 功能：QStateMachinePrivate：注销 Restorables。
// 名称：unregisterRestorables
// 地址：0x415c2b76
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::unregisterRestorables(QList<QAbstractState*> const&, QObject*, QByteArray
   const&) */

void __thiscall
QStateMachinePrivate::unregisterRestorables
          (QStateMachinePrivate *this,QList *param_1,QObject *param_2,QByteArray *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  QStateMachinePrivate *pQVar6;
  int iVar7;
  undefined4 local_3c [2];
  undefined1 auStack_34 [16];

  pQVar6 = this + 0x68;
  FUN_415c5f26(local_3c,param_2);
  FUN_415c617a(auStack_34,local_3c,param_3);
  FUN_414d5726(local_3c);
  for (iVar5 = 0; iVar1 = FUN_415c5f82(param_1), iVar5 < iVar1; iVar5 = iVar5 + 1) {
    puVar2 = (undefined4 *)FUN_415c5f8c(param_1,iVar5);
    local_3c[0] = *puVar2;
    FUN_415c6cc8(pQVar6);
    piVar3 = (int *)FUN_415c6b20(pQVar6,local_3c,0);
    iVar1 = *piVar3;
    FUN_415c6cc8(pQVar6);
    if (iVar1 != *(int *)(this + 0x68)) {
      iVar7 = iVar1 + 0xc;
      FUN_415c6b64(iVar7);
      piVar3 = (int *)FUN_415c7ec2(iVar7,auStack_34,0);
      iVar4 = *piVar3;
      FUN_415c6b64(iVar7);
      if (iVar4 != *(int *)(iVar1 + 0xc)) {
        FUN_415c6c30(iVar7,iVar4);
        if (*(int *)(*(int *)(iVar1 + 0xc) + 0xc) == 0) {
          FUN_415c6d18(pQVar6,iVar1);
        }
      }
    }
  }
  FUN_415c6614(auStack_34);
  return;
}
