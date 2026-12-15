// 功能：QAbstractItemView：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x419263b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::mouseReleaseEvent(QMouseEvent*) */

void __thiscall QAbstractItemView::mouseReleaseEvent(QAbstractItemView *this,QMouseEvent *param_1)

{
  int iVar1;
  QModelIndex *pQVar2;
  int iVar3;
  int *piVar4;
  QModelIndex *pQVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  code *pcVar11;
  QPersistentModelIndex aQStack_b8 [4];
  undefined1 auStack_b4 [8];
  QModelIndex aQStack_ac [8];
  uint local_a4;

  iVar8 = *(int *)(this + 4);
  FUN_4187399e(auStack_b4,param_1 + 0x14);
  (**(code **)(*(int *)this + 0xec))(aQStack_ac,this,auStack_b4);
  QPersistentModelIndex::QPersistentModelIndex(aQStack_b8,aQStack_ac);
  iVar1 = state(this);
  if (iVar1 == 3) {
    pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_b8);
    iVar1 = FUN_41923bca(iVar8 + 0x18c,pQVar2);
    if (iVar1 != 0) {
      pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_b8);
      iVar1 = FUN_41923be6(*(undefined4 *)(iVar8 + 0x18c),pQVar2);
      if (iVar1 != 0) {
        pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_b8);
        iVar1 = FUN_419260c6(iVar8,pQVar2,param_1);
        if (iVar1 != 0) {
          pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_b8);
          update(this,pQVar2);
        }
      }
    }
    goto LAB_41926434;
  }
  iVar1 = QPersistentModelIndex::operator==(aQStack_b8,(QPersistentModelIndex *)(iVar8 + 0x1cc));
  if ((iVar1 == 0) || (uVar9 = QPersistentModelIndex::isValid(), uVar9 == 0)) {
    uVar9 = 0;
LAB_41926450:
    uVar10 = 0;
    uVar6 = uVar9;
  }
  else {
    if (*(int *)(param_1 + 0x2c) != 1) goto LAB_41926450;
    uVar6 = (uint)*(byte *)(iVar8 + 0x1dc);
    if (uVar6 == 0) {
      uVar10 = 0;
      uVar6 = uVar9;
    }
    else {
      uVar10 = 4;
    }
  }
  pcVar11 = *(code **)(*(int *)this + 0x160);
  pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_b8);
  iVar1 = (*pcVar11)(this,pQVar2,uVar10,param_1);
  *(undefined4 *)(iVar8 + 0x1a8) = 0;
  iVar3 = FUN_4186e0fe(iVar8 + 0x1a0);
  if ((iVar3 != 0) && (*(char *)(iVar8 + 0x1ac) != '\0')) {
    *(undefined1 *)(iVar8 + 0x1ac) = 0;
    piVar4 = (int *)FUN_4186e0fe(iVar8 + 0x1a0);
    pcVar11 = *(code **)(*piVar4 + 0x34);
    pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_b8);
    pcVar7 = *(code **)(*(int *)this + 0x164);
    pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_b8);
    uVar10 = (*pcVar7)(this,pQVar5,param_1);
    (*pcVar11)(piVar4,pQVar2,uVar10);
  }
  setState(this,0);
  if (uVar6 != 0) {
    if (*(int *)(param_1 + 0x2c) == 1) {
      pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_b8);
      clicked(this,pQVar2);
    }
    if (iVar1 == 0) {
      FUN_41924586(aQStack_ac,iVar8);
      if (*(char *)(iVar8 + 0x1dc) != '\0') {
        local_a4 = local_a4 | 0x8000;
      }
      piVar4 = (int *)model(this);
      pcVar11 = *(code **)(*piVar4 + 0x98);
      pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_b8);
      iVar1 = (*pcVar11)(piVar4,pQVar2);
      if (iVar1 << 0x1a < 0) {
        piVar4 = (int *)QWidget::style((QWidget *)this);
        iVar1 = (**(code **)(*piVar4 + 0x78))(piVar4,0x3d,aQStack_ac,this,0);
        if (iVar1 != 0) {
          pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_b8);
          activated(this,pQVar2);
        }
      }
      FUN_418a7cdc(aQStack_ac);
    }
  }
LAB_41926434:
  QPersistentModelIndex::~QPersistentModelIndex(aQStack_b8);
  return;
}
