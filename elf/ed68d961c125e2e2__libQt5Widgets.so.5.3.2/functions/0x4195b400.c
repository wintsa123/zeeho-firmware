// 功能：QGraphicsItem：设置 数据。
// 名称：setData
// 地址：0x4195b400
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setData(int, QVariant const&) */

void __thiscall QGraphicsItem::setData(QGraphicsItem *this,int param_1,QVariant *param_2)

{
  int *piVar1;
  int *piVar2;
  QHashData *pQVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int local_3c;
  QGraphicsItem *local_38;
  int local_34;
  undefined4 *local_30 [2];
  undefined4 local_28;

  local_3c = param_1;
  piVar1 = (int *)FUN_41954604();
  local_38 = this;
  FUN_41960310();
  piVar2 = (int *)FUN_41960360(piVar1,&local_38,&local_34);
  pQVar3 = (QHashData *)*piVar2;
  if (pQVar3 == (QHashData *)*piVar1) {
    iVar4 = QHashData::willGrow(pQVar3);
    if (iVar4 != 0) {
      piVar2 = (int *)FUN_41960360(piVar1,&local_38,&local_34);
    }
    local_30[0] = &QMapDataBase::shared_null;
    piVar5 = (int *)QHashData::allocateNode(*piVar1);
    *piVar5 = *piVar2;
    piVar5[1] = local_34;
    pQVar3 = (QHashData *)(piVar5 + 3);
    piVar5[2] = (int)local_38;
    FUN_41960e28(pQVar3,local_30);
    iVar4 = *piVar1;
    *piVar2 = (int)piVar5;
    *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
    FUN_41960e88(local_30);
  }
  else {
    pQVar3 = pQVar3 + 0xc;
  }
  FUN_4192a312(pQVar3);
  puVar6 = (undefined4 *)FUN_41960526(*(undefined4 *)pQVar3,&local_3c);
  if (puVar6 == (undefined4 *)0x0) {
    local_28 = 0x80000000;
    local_30[0] = puVar6;
    FUN_4192a312(pQVar3);
    iVar4 = *(int *)pQVar3;
    puVar9 = *(undefined4 **)(iVar4 + 0xc);
    puVar8 = (undefined4 *)(iVar4 + 8);
    while (puVar7 = puVar9, puVar7 != (undefined4 *)0x0) {
      if ((int)puVar7[3] < local_3c) {
        puVar9 = (undefined4 *)puVar7[2];
      }
      else {
        puVar9 = (undefined4 *)puVar7[1];
        puVar6 = puVar7;
      }
      puVar8 = puVar7;
    }
    if ((puVar6 == (undefined4 *)0x0) || (local_3c < (int)puVar6[3])) {
      puVar6 = (undefined4 *)
               QMapDataBase::createNode(iVar4,0x20,(QMapNodeBase *)0x8,SUB41(puVar8,0));
      puVar6[3] = local_3c;
      ::QVariant::QVariant((QVariant *)(puVar6 + 4),(QVariant *)local_30);
    }
    else {
      ::QVariant::operator=((QVariant *)(puVar6 + 4),(QVariant *)local_30);
    }
    ::QVariant::~QVariant((QVariant *)local_30);
  }
  ::QVariant::operator=((QVariant *)(puVar6 + 4),param_2);
  return;
}
