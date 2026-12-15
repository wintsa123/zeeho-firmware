// 功能：QListView：处理尺寸变化事件。
// 名称：resizeEvent
// 地址：0x419348a2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::resizeEvent(QResizeEvent*) */

void __thiscall QListView::resizeEvent(QListView *this,QResizeEvent *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(this + 4);
  if (*(char *)(iVar4 + 0x292) != '\0') {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x14) == 0 && iVar3 == 0) {
    return;
  }
  if (*(int *)(iVar4 + 0x2c0) == 0) {
    cVar2 = *(char *)(iVar4 + 0x291);
  }
  else {
    cVar2 = '\0';
  }
  if (*(int *)(iVar4 + 0x2b0) == 0) {
    iVar3 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x14);
  }
  else {
    bVar1 = false;
    if (*(int *)(iVar4 + 0x2b0) != 1) goto LAB_419348d8;
  }
  bVar1 = false;
  if (iVar3 != 0) {
    bVar1 = true;
  }
LAB_419348d8:
  if ((cVar2 == '\0') &&
     (((iVar3 = QAbstractItemView::state((QAbstractItemView *)this), iVar3 != 0 ||
       (*(int *)(iVar4 + 0x2b8) != 1)) || (!bVar1)))) {
    QAbstractScrollArea::dropEvent((QDropEvent *)this);
                    /* WARNING: Could not recover jumptable at 0x41929086. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)this + 0x124))(this);
    return;
  }
  FUN_41924a50(iVar4,100);
  return;
}
