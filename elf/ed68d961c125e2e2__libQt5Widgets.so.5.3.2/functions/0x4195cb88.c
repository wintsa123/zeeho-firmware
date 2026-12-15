// 功能：实现 grabGesture：处理相关业务逻辑；调用 QGraphicsObject::grabGesture、FUN_419605f4、FUN_418748ac、QMapDataBase::createNode、FUN_41967bf4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：grabGesture
// 地址：0x4195cb88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsObject::grabGesture(Qt::GestureType, QFlags<Qt::GestureFlag>) */

void QGraphicsObject::grabGesture(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  uint uVar11;
  uint local_1c;

  iVar8 = *(int *)(param_1 + 0xc);
  puVar1 = (undefined4 *)(iVar8 + 0xa0);
  uVar11 = param_1;
  local_1c = param_2;
  iVar3 = FUN_419605f4(*puVar1,&local_1c,param_3,param_4,param_1,param_2,param_3);
  FUN_418748ac(puVar1);
  uVar2 = local_1c;
  iVar4 = *(int *)(iVar8 + 0xa0);
  uVar9 = 1;
  iVar6 = 0;
  iVar8 = *(int *)(iVar4 + 0xc);
  iVar7 = iVar4 + 8;
  while (iVar5 = iVar8, iVar5 != 0) {
    bVar10 = local_1c <= *(uint *)(iVar5 + 0xc);
    if (bVar10) {
      iVar8 = *(int *)(iVar5 + 4);
      iVar6 = iVar5;
    }
    else {
      iVar8 = *(int *)(iVar5 + 8);
    }
    uVar9 = (uint)bVar10;
    iVar7 = iVar5;
  }
  if ((iVar6 == 0) || (local_1c < *(uint *)(iVar6 + 0xc))) {
    iVar8 = QMapDataBase::createNode(iVar4,0x14,(QMapNodeBase *)0x4,SUB41(iVar7,0));
    *(uint *)(iVar8 + 0xc) = uVar2;
    *(undefined4 *)(iVar8 + 0x10) = param_3;
  }
  else {
    *(undefined4 *)(iVar6 + 0x10) = param_3;
    uVar9 = uVar11;
  }
  if ((iVar3 == 0) && (iVar8 = *(int *)(*(int *)(param_1 + 0xc) + 0x3c), iVar8 != 0)) {
    FUN_41967bf4(*(undefined4 *)(iVar8 + 4),param_1 + 8,uVar2,iVar8,uVar9);
  }
  return;
}
