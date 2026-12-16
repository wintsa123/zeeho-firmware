// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::style、QWidget::setFocusPolicy、QSizePolicy::setControlType、QWidget::setSizePolicy、QWidget::setAttribute，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418f1aea
// 地址：0x418f1aea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f1aea(int param_1)

{
  byte bVar1;
  uint uVar2;
  ushort uVar3;
  byte bVar4;
  int *piVar5;
  int iVar6;
  QWidget *this;
  undefined4 local_1c;

  this = *(QWidget **)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(byte *)(param_1 + 0x120) = *(byte *)(param_1 + 0x120) | 0x10;
  *(undefined1 *)(param_1 + 0x138) = 0;
  piVar5 = (int *)QWidget::style(this);
  iVar6 = (**(code **)(*piVar5 + 0x78))(piVar5,0x61,0,this,0);
  *(undefined1 *)(param_1 + 0x159) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(bool *)(param_1 + 0x158) = iVar6 != 0;
  QWidget::setFocusPolicy(this,0);
  local_1c = 0x10000;
  QSizePolicy::setControlType((QSizePolicy *)&local_1c,0x800);
  if (*(int *)(param_1 + 0x124) == 2) {
    bVar4 = local_1c._2_1_ >> 4;
    uVar2 = local_1c & 0xff;
    uVar3 = (ushort)local_1c >> 8;
    bVar1 = local_1c._2_1_ << 4;
    local_1c._0_3_ = CONCAT12(bVar4 | bVar1,(ushort)(uVar2 << 8) | uVar3);
  }
  QWidget::setSizePolicy(this,local_1c);
  QWidget::setAttribute(this,0x44,0);
  QWidget::setAttribute(this,4,1);
  return;
}
