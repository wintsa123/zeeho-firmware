// 功能：实现 currentChanged：处理相关业务逻辑；调用 QAbstractItemView::currentChanged、FUN_418cd85a、FUN_419251cc、FUN_4186e0fe、FUN_41929f38，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：currentChanged
// 地址：0x41927f10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::currentChanged(QModelIndex const&, QModelIndex const&) */

void __thiscall
QAbstractItemView::currentChanged(QAbstractItemView *this,QModelIndex *param_1,QModelIndex *param_2)

{
  int iVar1;
  QModelIndex *pQVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  int local_2c;
  undefined1 auStack_28 [16];

  iVar5 = *(int *)(this + 4);
  iVar1 = FUN_418cd85a(param_2);
  if (iVar1 != 0) {
    (**(code **)(**(int **)(iVar5 + 0x18c) + 0xa0))(auStack_28,*(int **)(iVar5 + 0x18c),param_2);
    FUN_419251cc(iVar5,auStack_28);
    local_2c = FUN_4186e0fe();
    if ((local_2c != 0) && (iVar1 = FUN_41929f38(iVar5 + 0x1c0,&local_2c), iVar1 == 0)) {
      (**(code **)(*(int *)this + 0x13c))(this,local_2c);
      if (*(int *)param_1 == *(int *)param_2) {
        uVar3 = 0;
      }
      else {
        uVar3 = 3;
      }
      (**(code **)(*(int *)this + 0x138))(this,local_2c,uVar3);
    }
    iVar1 = QWidget::isVisible((QWidget *)this);
    if (iVar1 != 0) {
      update(this,param_2);
    }
  }
  iVar1 = FUN_418cd85a(param_1);
  if ((iVar1 != 0) && (*(int *)(iVar5 + 0x23c) == 0)) {
    iVar1 = QWidget::isVisible((QWidget *)this);
    if (iVar1 == 0) {
      *(char *)(iVar5 + 0x248) = *(char *)(iVar5 + 0x238);
    }
    else {
      if (*(char *)(iVar5 + 0x238) != '\0') {
        (**(code **)(*(int *)this + 0xe8))(this,param_1,0);
      }
      update(this,param_1);
      (**(code **)(*(int *)this + 0x160))(this,param_1,1,0);
      piVar4 = *(int **)(iVar5 + 0x18c);
      iVar6 = *(int *)param_1;
      pcVar7 = *(code **)(*piVar4 + 0x3c);
      pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(iVar5 + 0x1f0));
      iVar1 = (*pcVar7)(piVar4,pQVar2);
      if (iVar1 + -1 == iVar6) {
        FUN_4192491c(iVar5);
      }
    }
  }
  return;
}
