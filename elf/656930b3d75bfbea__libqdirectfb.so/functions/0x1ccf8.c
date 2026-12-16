// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b008、FUN_0001cddc、QPlatformWindow::window、QWindow::isTopLevel、QWindow::geometry，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ccf8
// 地址：0x1ccf8
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001ccf8(int *param_1,int param_2)

{
  int iVar1;
  QWindow *pQVar2;
  undefined4 uVar3;
  code *pcVar4;
  int local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;

  if (param_2 == 0) {
    local_40 = param_2;
    iVar1 = FUN_0001b008();
    pcVar4 = *(code **)(iVar1 + 0x38);
    uVar3 = FUN_0001b008();
    if (local_40 != 0) {
      local_40 = param_2;
      FUN_0001cddc();
    }
    (*pcVar4)(uVar3,0,&local_40);
    (**(code **)(local_40 + 0x30))(local_40,&local_3c);
    (**(code **)(param_1[4] + 0x6c))(param_1[4],local_38 + 1,local_34 + 1);
    FUN_0001cddc(local_40);
  }
  else {
    (**(code **)(*param_1 + 0x10))(&local_3c,param_1);
    (**(code **)(*param_1 + 0x10))(&local_3c,param_1);
    (**(code **)(param_1[4] + 0x6c))(param_1[4],local_3c,local_38);
  }
  QPlatformWindow::window();
  iVar1 = QWindow::isTopLevel();
  if ((iVar1 != 0) && (param_2 != 0)) {
    pQVar2 = (QWindow *)QPlatformWindow::window();
    QPlatformWindow::window();
    QWindow::geometry();
    QRegion::QRegion((QRegion *)&local_40,&local_3c,0);
    QWindowSystemInterface::handleExposeEvent(pQVar2,(QRegion *)&local_40);
    QRegion::~QRegion((QRegion *)&local_40);
  }
  return;
}
