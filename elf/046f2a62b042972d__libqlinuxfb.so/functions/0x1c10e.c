// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c028、QPlatformWindow::window、QWindowSystemInterface::handleGeometryChange、QPlatformWindow::setGeometry，读写参数对象字段。
// 名称：FUN_0001c10e
// 地址：0x1c10e
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void FUN_0001c10e(QRect *param_1,QRect *param_2)

{
  int iVar1;
  QWindow *pQVar2;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  (**(code **)(*(int *)param_1 + 0x10))(&local_38,param_1);
  *(undefined4 *)(param_1 + 0x10) = local_38;
  *(undefined4 *)(param_1 + 0x14) = uStack_34;
  *(undefined4 *)(param_1 + 0x18) = uStack_30;
  *(undefined4 *)(param_1 + 0x1c) = uStack_2c;
  iVar1 = FUN_0001c028(param_1);
  *(undefined1 *)(iVar1 + 100) = 0;
  pQVar2 = (QWindow *)QPlatformWindow::window();
  local_28 = 0;
  uStack_24 = 0;
  local_20 = 0xffffffff;
  uStack_1c = 0xffffffff;
  QWindowSystemInterface::handleGeometryChange(pQVar2,param_2,(QRect *)&local_28);
  QPlatformWindow::setGeometry(param_1);
  return;
}
