// 功能：Wi-Fi 设备页部件初始化：创建定时器、初始化列表模型与视图、选中第 0 行并调用虚表 0x34/0x100 方法。
// 名称：InitWidget
// 地址：0x158b54
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiDevice::InitWidget() */

void WifiDevice::InitWidget(void)

{
  QObject *in_r0;
  QTimer *this;
  int *piVar1;
  undefined4 local_18;
  undefined4 uStack_14;

  this = operator_new(0x18);
  QTimer::QTimer(this,in_r0);
  *(QTimer **)(in_r0 + 0x16c) = this;
  InitListModel((WifiDevice *)in_r0);
  InitListView((WifiDevice *)in_r0);
  QTableView::selectRow(*(int *)(in_r0 + 0xa8));
  piVar1 = *(int **)(in_r0 + 0x9c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x34))(piVar1,0);
  }
  local_18 = 0;
  uStack_14 = 0;
  (**(code **)(*(int *)in_r0 + 0x100))();
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_18);
  return;
}
