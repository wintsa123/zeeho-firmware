// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPlatformWindow::setGeometry、QPlatformWindow::window、QWindowSystemInterface::handleGeometryChange、QRegion::QRegion、QWindowSystemInterface::handleExposeEvent，操作全局量 LAB_00019264，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001921e
// 地址：0x1921e
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_0001921e(QRect *param_1,int *param_2)

{
  int iVar1;
  QWindow *pQVar2;
  int iVar3;
  QRegion aQStack_3c [4];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  int iStack_1c;

  local_38 = *param_2;
  local_34 = param_2[1];
  local_30 = param_2[2];
  local_2c = param_2[3];
  if (local_30 - local_38 < 0) {
    local_30 = local_38;
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar3 = *(int *)(param_1 + 0x20);
  if (local_2c - local_34 < 0) {
    local_2c = local_34;
  }
  if (param_1[0x2c] == (QRect)0x0) {
    if (local_38 < iVar1) {
      local_38 = local_38 + iVar1;
      local_30 = iVar1 + local_30;
    }
    if (iVar3 <= local_34) goto LAB_00019264;
  }
  else {
    local_38 = local_38 + iVar1;
    local_30 = iVar1 + local_30;
  }
  local_34 = local_34 + iVar3;
  local_2c = iVar3 + local_2c;
LAB_00019264:
  QPlatformWindow::setGeometry(param_1);
  if (param_1[0x2d] == (QRect)0x0) {
    param_1[0x2e] = (QRect)0x1;
  }
  else {
    pQVar2 = (QWindow *)QPlatformWindow::window();
    local_20 = 0xffffffff;
    iStack_1c = 0xffffffff;
    local_28 = 0;
    uStack_24 = 0;
    QWindowSystemInterface::handleGeometryChange(pQVar2,(QRect *)&local_38,(QRect *)&local_28);
    pQVar2 = (QWindow *)QPlatformWindow::window();
    local_20 = local_30 - local_38;
    local_28 = 0;
    uStack_24 = 0;
    iStack_1c = local_2c - local_34;
    QRegion::QRegion(aQStack_3c,(QRect *)&local_28,0);
    QWindowSystemInterface::handleExposeEvent(pQVar2,aQStack_3c);
    QRegion::~QRegion(aQStack_3c);
  }
  return;
}
