// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 QStyleOption::init、QWidget::window、FUN_418739be、QWidget::hasFocus、QWidget::isActiveWindow，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：init
// 地址：0x41898fe0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleOption::init(QWidget const*) */

void __thiscall QStyleOption::init(QStyleOption *this,QWidget *param_1)

{
  QWidget *this_00;
  int iVar1;
  undefined4 uVar2;
  QPalette *pQVar3;
  int iVar4;
  int iVar5;
  QWidget *local_14;

  local_14 = param_1;
  this_00 = (QWidget *)QWidget::window(param_1);
  *(undefined4 *)(this + 8) = 0;
  iVar1 = FUN_418739be(param_1);
  if (iVar1 == 0) {
    *(uint *)(this + 8) = *(uint *)(this + 8) | 1;
  }
  iVar1 = QWidget::hasFocus(param_1);
  if (iVar1 != 0) {
    *(uint *)(this + 8) = *(uint *)(this + 8) | 0x100;
  }
  iVar1 = FUN_418739be(this_00,0x4d);
  if (iVar1 != 0) {
    *(uint *)(this + 8) = *(uint *)(this + 8) | 0x800000;
  }
  iVar1 = FUN_418739be(param_1,1);
  if (iVar1 != 0) {
    *(uint *)(this + 8) = *(uint *)(this + 8) | 0x2000;
  }
  iVar1 = QWidget::isActiveWindow(this_00);
  if (iVar1 != 0) {
    *(uint *)(this + 8) = *(uint *)(this + 8) | 0x10000;
  }
  if (*(int *)(*(int *)(param_1 + 0x14) + 8) << 0x1f < 0) {
    *(uint *)(this + 8) = *(uint *)(this + 8) | 0x20000;
  }
  uVar2 = QWidget::layoutDirection();
  iVar4 = *(int *)(param_1 + 0x14);
  iVar1 = *(int *)(iVar4 + 0x1c);
  iVar5 = *(int *)(iVar4 + 0x14);
  *(int *)(this + 0x18) = *(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10);
  *(int *)(this + 0x1c) = iVar1 - iVar5;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0xc) = uVar2;
  pQVar3 = (QPalette *)QWidget::palette(param_1);
  QPalette::operator=((QPalette *)(this + 0x24),pQVar3);
  QFontMetrics::QFontMetrics((QFontMetrics *)&local_14,(QFont *)(*(int *)(param_1 + 0x14) + 0x28));
  uVar2 = *(undefined4 *)(this + 0x20);
  *(QWidget **)(this + 0x20) = local_14;
  local_14 = (QWidget *)uVar2;
  QFontMetrics::~QFontMetrics((QFontMetrics *)&local_14);
  *(QWidget **)(this + 0x2c) = param_1;
  return;
}
