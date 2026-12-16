// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::style、QWidget::setFocusPolicy、QSizePolicy::setControlType、QWidget::setSizePolicy、QWidget::setAttribute，读写参数对象字段。
// 名称：FUN_418bedcc
// 地址：0x418bedcc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418bedcc(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  QWidget *this;
  undefined4 local_1c [2];

  this = *(QWidget **)(param_1 + 4);
  piVar1 = (int *)QWidget::style(this);
  uVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x31,0,0,0);
  QWidget::setFocusPolicy(this,uVar2);
  local_1c[0] = 0x10000;
  QSizePolicy::setControlType((QSizePolicy *)local_1c,*(undefined4 *)(param_1 + 0x128));
  QWidget::setSizePolicy(this,local_1c[0]);
  QWidget::setAttribute(this,0x44,0);
  QWidget::setForegroundRole(this,8);
  QWidget::setBackgroundRole(this,1);
  return;
}
