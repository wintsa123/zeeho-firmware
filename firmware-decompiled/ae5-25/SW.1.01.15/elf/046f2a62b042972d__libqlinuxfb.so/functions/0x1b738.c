// 功能：功能未能确认；可见对 QPainter、QListData::dispose 的调用。
// 名称：FUN_0001b738
// 地址：0x1b738
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

QObject * FUN_0001b738(QObject *param_1)

{
  int iVar1;
  QPainter *this;

  this = *(QPainter **)(param_1 + 0x58);
  *(undefined **)param_1 = &DAT_00033cd0;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0001b7b0_1_00033d3c;
  if (this != (QPainter *)0x0) {
    QPainter::~QPainter(this);
    operator_delete(this);
  }
  if (*(int **)(param_1 + 0x54) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x54) + 4))();
  }
  iVar1 = FUN_0001acb6(*(undefined4 *)(param_1 + 0x60));
  if (iVar1 == 0) {
    QListData::dispose(*(Data **)(param_1 + 0x60));
  }
  FUN_0001bad6(param_1 + 0x5c);
  QTimer::~QTimer((QTimer *)(param_1 + 0x18));
  QRegion::~QRegion((QRegion *)(param_1 + 0x14));
  FUN_0001bac0(param_1 + 0x10);
  QPlatformScreen::~QPlatformScreen((QPlatformScreen *)(param_1 + 8));
  QObject::~QObject(param_1);
  return param_1;
}
