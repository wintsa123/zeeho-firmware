// 功能：QAbstractItemView：打开 PersistentEditor。
// 名称：openPersistentEditor
// 地址：0x41928338
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::openPersistentEditor(QModelIndex const&) */

void __thiscall
QAbstractItemView::openPersistentEditor(QAbstractItemView *this,QModelIndex *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [4];
  QWidget *local_ac [4];
  undefined1 auStack_9c [8];
  uint local_94;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;

  iVar3 = *(int *)(this + 4);
  FUN_41924586(auStack_9c,iVar3);
  (**(code **)(*(int *)this + 0xe4))(&local_c0,this,param_1);
  local_8c = local_c0;
  uStack_88 = uStack_bc;
  uStack_84 = uStack_b8;
  uStack_80 = uStack_b4;
  currentIndex();
  iVar1 = FUN_418cd874(param_1,local_ac);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x100;
  }
  local_94 = local_94 | uVar2;
  local_ac[0] = (QWidget *)FUN_41927732(iVar3,param_1,auStack_9c);
  if (local_ac[0] != (QWidget *)0x0) {
    QWidget::show(local_ac[0]);
    FUN_4188b104(iVar3 + 0x1c0,local_ac,auStack_b0);
  }
  FUN_418a7cdc(auStack_9c);
  return;
}
