// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapDataBase::createData、FUN_415706ae、FUN_414d5546、FUN_41570500、QMapDataBase::recalcMostLeftNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4157071a
// 地址：0x4157071a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QMapNodeBase * FUN_4157071a(int *param_1,QString *param_2,QString *param_3)

{
  QMapDataBase *this;
  uint *puVar1;
  int iVar2;
  uint uVar3;
  QMapNodeBase *pQVar4;
  QMapNodeBase *pQVar5;
  QMapNodeBase *pQVar6;
  QMapNodeBase *pQVar7;
  bool bVar8;

  if (1 < *(uint *)*param_1) {
    this = (QMapDataBase *)QMapDataBase::createData();
    if (*(int *)(*param_1 + 0xc) != 0) {
      puVar1 = (uint *)FUN_415706ae(*(int *)(*param_1 + 0xc),this);
      uVar3 = *puVar1;
      *(uint **)(this + 0xc) = puVar1;
      *puVar1 = uVar3 & 3 | (uint)(this + 8);
    }
    iVar2 = FUN_414d5546(*param_1);
    if (iVar2 == 0) {
      FUN_41570500(*param_1);
    }
    *param_1 = (int)this;
    QMapDataBase::recalcMostLeftNode(this);
  }
  bVar8 = true;
  pQVar5 = (QMapNodeBase *)0x0;
  pQVar4 = *(QMapNodeBase **)(*param_1 + 0xc);
  pQVar7 = (QMapNodeBase *)(*param_1 + 8);
  while (pQVar6 = pQVar4, pQVar6 != (QMapNodeBase *)0x0) {
    iVar2 = operator<((QString *)(pQVar6 + 0xc),param_2);
    if (iVar2 != 0) {
      pQVar4 = *(QMapNodeBase **)(pQVar6 + 8);
    }
    else {
      pQVar4 = *(QMapNodeBase **)(pQVar6 + 4);
      pQVar5 = pQVar6;
    }
    bVar8 = iVar2 == 0;
    pQVar7 = pQVar6;
  }
  if ((pQVar5 == (QMapNodeBase *)0x0) ||
     (iVar2 = operator<(param_2,(QString *)(pQVar5 + 0xc)), iVar2 != 0)) {
    pQVar5 = (QMapNodeBase *)QMapDataBase::createNode((QMapDataBase *)*param_1,0x14,4,pQVar7,bVar8);
    *(undefined4 *)(pQVar5 + 0xc) = *(undefined4 *)param_2;
    FUN_414d5462();
    *(undefined4 *)(pQVar5 + 0x10) = *(undefined4 *)param_3;
    FUN_414d5462();
  }
  else {
    QString::operator=((QString *)(pQVar5 + 0x10),param_3);
  }
  return pQVar5;
}
