// 功能：QPlatformWindow：设置 可见性。
// 名称：setVisible
// 地址：0x41adcdcc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformWindow::setVisible(bool) */

void QPlatformWindow::setVisible(bool param_1)

{
  QPlatformWindow *this;
  QWindow *pQVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  int iStack_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  this = (QPlatformWindow *)(uint)param_1;
  (**(code **)(*(int *)this + 0x10))((QRegion *)&local_20,this);
  local_28 = local_18 - local_20;
  local_30 = 0;
  uStack_2c = 0;
  iStack_24 = local_14 - local_1c;
  pQVar1 = (QWindow *)window(this);
  QRegion::QRegion((QRegion *)&local_20,&local_30,0);
  QWindowSystemInterface::handleExposeEvent(pQVar1,(QRegion *)&local_20);
  QRegion::~QRegion((QRegion *)&local_20);
  QWindowSystemInterface::flushWindowSystemEvents();
  return;
}
