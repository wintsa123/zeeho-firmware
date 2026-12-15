// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_419251cc、FUN_4186e0fe、FUN_41874712、QWidget::minimumSize、QWidget::maximumSize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41939dd0
// 地址：0x41939dd0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41939dd0(int param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  QModelIndex *pQVar4;
  int *local_2c;
  int iStack_28;
  int local_24;

  pQVar4 = *(QModelIndex **)(param_1 + 4);
  local_2c = param_2;
  iStack_28 = param_3;
  local_24 = param_4;
  FUN_419251cc();
  local_2c = (int *)FUN_4186e0fe();
  if (local_2c != (int *)0x0) {
    piVar1 = (int *)FUN_41874712(param_1 + 0x1c0,&local_2c,0);
    if (*piVar1 != *(int *)(param_1 + 0x1c0)) {
      (**(code **)(*local_2c + 0x38))(&iStack_28);
      if (param_3 < local_24) {
        param_3 = local_24;
      }
      QWidget::minimumSize();
      iVar3 = local_24;
      QWidget::maximumSize();
      if (local_24 <= param_3) {
        param_3 = local_24;
      }
      if (param_3 < iVar3) {
        param_3 = iVar3;
      }
    }
  }
  if (*(char *)(param_1 + 0x291) != '\0') {
    uVar2 = QTableView::rowViewportPosition((int)pQVar4);
    *(undefined4 *)(param_4 + 0x14) = uVar2;
    iVar3 = QTableView::rowHeight((int)pQVar4);
    if (iVar3 == 0) {
      iVar3 = 1;
    }
    *(int *)(param_4 + 0x1c) = iVar3 + *(int *)(param_4 + 0x14) + -1;
    uVar2 = QTableView::columnViewportPosition((int)pQVar4);
    *(undefined4 *)(param_4 + 0x10) = uVar2;
    iVar3 = QTableView::columnWidth((int)pQVar4);
    *(int *)(param_4 + 0x18) = iVar3 + *(int *)(param_4 + 0x10) + -1;
  }
  piVar1 = (int *)QAbstractItemView::itemDelegate(pQVar4);
  (**(code **)(*piVar1 + 0x34))(&iStack_28,piVar1,param_4,param_2);
  if (local_24 < param_3) {
    local_24 = param_3;
  }
  return local_24;
}
