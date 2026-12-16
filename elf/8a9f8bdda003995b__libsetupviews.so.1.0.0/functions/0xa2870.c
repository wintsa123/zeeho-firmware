// 功能：SmartPhoneListView：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0xa2870
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SmartPhoneListView::mouseReleaseEvent(QMouseEvent*) */

void SmartPhoneListView::mouseReleaseEvent(QMouseEvent *param_1)

{
  bool bVar1;
  code *pcVar2;
  undefined1 auStack_28 [8];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  QListView::mouseReleaseEvent(param_1);
  if (param_1[0x44] == (QMouseEvent)0x0) {
    pcVar2 = *(code **)(*(int *)param_1 + 0xec);
    QPointF::toPoint();
    (*pcVar2)(&local_20,param_1,auStack_28);
    if ((((local_20 == *(int *)(param_1 + 0x48)) && (local_18 == *(int *)(param_1 + 0x50))) &&
        (local_1c == *(int *)(param_1 + 0x4c))) && (local_14 == *(int *)(param_1 + 0x54))) {
      listClicked(param_1,*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),
                  *(undefined4 *)(param_1 + 0x50),local_14);
      bVar1 = true;
      goto LAB_000a28ce;
    }
  }
  bVar1 = false;
LAB_000a28ce:
  setIndexPress((SmartPhoneListView *)param_1,-1,bVar1);
  param_1[0x44] = (QMouseEvent)0x0;
  QWidget::update();
  return;
}
