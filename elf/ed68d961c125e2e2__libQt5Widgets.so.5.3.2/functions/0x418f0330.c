// 功能：QProgressBar：设置 值。
// 名称：setValue
// 地址：0x418f0330
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressBar::setValue(int) */

void __thiscall QProgressBar::setValue(QProgressBar *this,int param_1)

{
  int iVar1;
  QVariant aQStack_48 [16];
  undefined **local_38;
  undefined4 local_34;
  QProgressBar *pQStack_30;
  undefined4 local_2c;
  QVariant aQStack_28 [20];

  iVar1 = *(int *)(this + 4);
  if ((*(int *)(iVar1 + 0x108) != param_1) &&
     (((param_1 <= *(int *)(iVar1 + 0x104) && (*(int *)(iVar1 + 0x100) <= param_1)) ||
      ((*(int *)(iVar1 + 0x104) == 0 && (*(int *)(iVar1 + 0x100) == 0)))))) {
    *(int *)(iVar1 + 0x108) = param_1;
    valueChanged(this,param_1);
    if (*(int *)(*(int *)(this + 0x14) + 4) << 0x10 < 0) {
      ::QVariant::QVariant(aQStack_48,param_1);
      local_34 = 0x80c1;
      local_2c = 0xffffffff;
      local_38 = &PTR_FUN_418c0cc0_1_41a28f78;
      pQStack_30 = this;
      ::QVariant::QVariant(aQStack_28,aQStack_48);
      local_34 = 0x800e;
      ::QVariant::~QVariant(aQStack_48);
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_38);
      FUN_418c0cc0((QAccessibleEvent *)&local_38);
    }
    iVar1 = FUN_418f0202(iVar1);
    if (iVar1 != 0) {
      QWidget::repaint((QWidget *)this);
    }
  }
  return;
}
