// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainter::~QPainter、operator_delete、operator_new、QImage::QImage、QPlatformScreen::screen，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b27c
// 地址：0x1b27c
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void FUN_0001b27c(int *param_1,int *param_2)

{
  int iVar1;
  QImage *pQVar2;
  QScreen *pQVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  QPainter *this;
  int local_28;
  int iStack_24;

  this = (QPainter *)param_1[0x16];
  if (this != (QPainter *)0x0) {
    QPainter::~QPainter(this);
    operator_delete(this);
  }
  param_1[0x16] = 0;
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 4))();
  }
  iVar1 = *param_2;
  iVar4 = param_2[1];
  iVar5 = param_2[2];
  iVar6 = param_2[3];
  param_1[0xd] = iVar1;
  param_1[0xe] = iVar4;
  param_1[0xf] = iVar5;
  param_1[0x10] = iVar6;
  local_28 = (param_1[0xf] - iVar1) + 1;
  iStack_24 = (param_1[0x10] - param_1[0xe]) + 1;
  pQVar2 = operator_new(0x10);
  QImage::QImage(pQVar2,&local_28,param_1[0x12]);
  param_1[0x15] = (int)pQVar2;
  *(undefined1 *)(param_1 + 0x19) = 0;
  pQVar3 = (QScreen *)QPlatformScreen::screen();
  (**(code **)(*param_1 + 0x30))(&local_28,param_1);
  QWindowSystemInterface::handleScreenGeometryChange(pQVar3,(QRect *)&local_28);
  pQVar3 = (QScreen *)QPlatformScreen::screen();
  (**(code **)(param_1[2] + 0x10))(&local_28,param_1 + 2);
  QWindowSystemInterface::handleScreenAvailableGeometryChange(pQVar3,(QRect *)&local_28);
  QPlatformScreen::resizeMaximizedWindows();
  return;
}
