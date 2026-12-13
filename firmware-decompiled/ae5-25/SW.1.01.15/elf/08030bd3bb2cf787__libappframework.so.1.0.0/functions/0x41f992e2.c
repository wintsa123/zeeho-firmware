// 功能：QMap：插入元素。
// 名称：insert
// 地址：0x41f992e2
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<QString, QMap<QString, QVariant> >::insert(QString const&, QMap<QString, QVariant> const&)
    */

int QMap<QString,QMap<QString,QVariant>>::insert(QString *param_1,QMap *param_2)

{
  int iVar1;
  QMap *in_r2;
  undefined4 uVar2;
  undefined4 in_r3;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_24;

  local_24 = in_r3;
  detach((QMap<QString,QMap<QString,QVariant>> *)param_1);
  iVar3 = 0;
  iVar1 = *(int *)(*(int *)param_1 + 0xc);
  iVar5 = *(int *)param_1 + 8;
  while (iVar4 = iVar1, iVar4 != 0) {
    iVar1 = operator<((QString *)(iVar4 + 0xc),(QString *)param_2);
    if (iVar1 == 0) {
      iVar1 = *(int *)(iVar4 + 4);
      iVar3 = iVar4;
    }
    else {
      iVar1 = *(int *)(iVar4 + 8);
    }
    iVar5 = iVar4;
  }
  if ((iVar3 == 0) || (iVar1 = operator<((QString *)param_2,(QString *)(iVar3 + 0xc)), iVar1 != 0))
  {
    iVar3 = QMapData<QString,QMap<QString,QVariant>>::createNode
                      (*(QString **)param_1,param_2,(QMapNode *)in_r2,SUB41(iVar5,0));
  }
  else if (*(int *)(iVar3 + 0x10) != *(int *)in_r2) {
    QMap<QString,QVariant>::QMap((QMap<QString,QVariant> *)&local_24,in_r2);
    uVar2 = *(undefined4 *)(iVar3 + 0x10);
    *(undefined4 *)(iVar3 + 0x10) = local_24;
    local_24 = uVar2;
    QMap<QString,QVariant>::~QMap((QMap<QString,QVariant> *)&local_24);
  }
  return iVar3;
}
