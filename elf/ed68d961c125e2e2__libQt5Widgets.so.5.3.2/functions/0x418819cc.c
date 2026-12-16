// 功能：实现 clipRect：处理相关业务逻辑；调用 QWidgetPrivate::clipRect、QWidget::isVisible、FUN_41876b0e、QWidget::x、QWidget::y，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：clipRect
// 地址：0x418819cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::clipRect() const */

void QWidgetPrivate::clipRect(void)

{
  undefined4 *in_r0;
  int iVar1;
  int in_r1;
  int iVar2;
  QWidget *this;
  int iVar3;
  int iVar4;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int local_30;
  int iStack_2c;
  int local_28;
  int local_24;

  this = *(QWidget **)(in_r1 + 4);
  iVar1 = QWidget::isVisible(this);
  if (iVar1 == 0) {
    *in_r0 = 0;
    in_r0[1] = 0;
    in_r0[2] = 0xffffffff;
    in_r0[3] = 0xffffffff;
  }
  else {
    iVar1 = *(int *)(this + 0x14);
    iVar3 = 0;
    iVar4 = 0;
    local_28 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
    local_30 = 0;
    iStack_2c = 0;
    local_24 = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
    FUN_41876b0e((QRect *)&local_40);
    while (((iVar1 = QWidget::isVisible(this), iVar1 != 0 &&
            (-1 < *(int *)(*(int *)(this + 0x14) + 8) << 0x1f)) &&
           (*(int *)(*(int *)(this + 4) + 8) != 0))) {
      iVar1 = QWidget::x(this);
      iVar4 = iVar4 - iVar1;
      iVar1 = QWidget::y();
      this = *(QWidget **)(*(int *)(this + 4) + 8);
      iVar2 = *(int *)(this + 0x14);
      local_28 = (*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10)) + iVar4;
      iVar3 = iVar3 - iVar1;
      local_24 = (*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14)) + iVar3;
      local_30 = iVar4;
      iStack_2c = iVar3;
      QRect::operator&((QRect *)&local_50,(QRect *)&local_40);
      local_40 = local_50;
      uStack_3c = uStack_4c;
      uStack_38 = uStack_48;
      uStack_34 = uStack_44;
    }
    *in_r0 = local_40;
    in_r0[1] = uStack_3c;
    in_r0[2] = uStack_38;
    in_r0[3] = uStack_34;
  }
  return;
}
