// 功能：实现 thunk_FUN_415973bc：处理相关业务逻辑；调用 QMutex::lock、FUN_41597334、FUN_4159500e、operator_new、FUN_415964ec，操作全局量 DAT_4178d808、LAB_41597416，根据条件分支处理，包含循环遍历。
// 名称：thunk_FUN_415973bc
// 地址：0x415965e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void * thunk_FUN_415973bc(QString *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  QMapNodeBase *pQVar3;
  void *pvVar4;
  QMapNodeBase *pQVar5;
  QMapNodeBase *pQVar6;
  QMapNodeBase *pQVar7;
  bool bVar8;
  QString *pQVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined *puStack_24;

  puStack_24 = &DAT_4178d808;
  pQVar9 = param_1;
  uVar10 = param_2;
  uVar11 = param_3;
  QMutex::lock();
  puStack_24 = (undefined *)((uint)puStack_24 | 1);
  piVar1 = (int *)FUN_41597334();
  if (((piVar1 == (int *)0x0) || (iVar2 = FUN_4159500e(*piVar1,param_1), iVar2 == 0)) ||
     (pvVar4 = *(void **)(iVar2 + 0x10), pvVar4 == (void *)0x0)) {
    pvVar4 = operator_new(0x38);
    FUN_415964ec(pvVar4,param_1,param_2,param_3,pQVar9,uVar10,uVar11);
    if (piVar1 == (int *)0x0) goto LAB_41597416;
  }
  else {
    FUN_41596244(pvVar4,param_3);
  }
  FUN_41595342(piVar1);
  bVar8 = true;
  pQVar7 = (QMapNodeBase *)0x0;
  pQVar3 = *(QMapNodeBase **)(*piVar1 + 0xc);
  pQVar6 = (QMapNodeBase *)(*piVar1 + 8);
  while (pQVar5 = pQVar3, pQVar5 != (QMapNodeBase *)0x0) {
    iVar2 = operator<((QString *)(pQVar5 + 0xc),param_1);
    if (iVar2 != 0) {
      pQVar3 = *(QMapNodeBase **)(pQVar5 + 8);
    }
    else {
      pQVar3 = *(QMapNodeBase **)(pQVar5 + 4);
      pQVar7 = pQVar5;
    }
    bVar8 = iVar2 == 0;
    pQVar6 = pQVar5;
  }
  if ((pQVar7 == (QMapNodeBase *)0x0) ||
     (iVar2 = operator<(param_1,(QString *)(pQVar7 + 0xc)), iVar2 != 0)) {
    iVar2 = QMapDataBase::createNode((QMapDataBase *)*piVar1,0x14,4,pQVar6,bVar8);
    *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)param_1;
    FUN_414d5462();
    *(void **)(iVar2 + 0x10) = pvVar4;
  }
  else {
    *(void **)(pQVar7 + 0x10) = pvVar4;
  }
LAB_41597416:
  FUN_414f55b6((int)pvVar4 + 0x2c);
  FUN_41596230(&puStack_24);
  return pvVar4;
}
