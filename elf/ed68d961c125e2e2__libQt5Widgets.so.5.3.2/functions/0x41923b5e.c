// 功能：实现 selectAll：查询、读取或获取所需数据；调用 QAbstractItemView::selectAll、FUN_41923b4c、QPersistentModelIndex::operator_cast_to_QModelIndex_，根据条件分支处理，返回处理结果。
// 名称：selectAll
// 地址：0x41923b5e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::selectAll() */

void QAbstractItemView::selectAll(void)

{
  int *in_r0;
  QModelIndex *pQVar1;
  undefined4 uVar2;
  undefined4 in_r1;
  uint uVar3;
  code *extraout_r3;
  int *piVar4;
  int *piVar5;
  code *pcVar6;
  code *pcVar7;
  code *pcVar8;
  undefined1 auStack_30 [20];

  piVar4 = (int *)in_r0[1];
  uVar3 = piVar4[0x6c] - 2;
  if (uVar3 < 2) {
    uVar3 = FUN_41923b4c(piVar4[0x6d],in_r1,uVar3,*(undefined4 *)(*piVar4 + 0x40));
    (*extraout_r3)(piVar4,uVar3 | 3);
  }
  else if (piVar4[0x6c] != 1) {
    piVar5 = (int *)piVar4[99];
    pcVar6 = *(code **)(*piVar4 + 0x40);
    pcVar7 = *(code **)(*in_r0 + 0x164);
    pcVar8 = *(code **)(*piVar5 + 0x30);
    pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(piVar4 + 0x7c));
    (*pcVar8)(auStack_30,piVar5,0,0,pQVar1);
    uVar2 = (*pcVar7)();
    (*pcVar6)(piVar4,uVar2);
  }
  return;
}
