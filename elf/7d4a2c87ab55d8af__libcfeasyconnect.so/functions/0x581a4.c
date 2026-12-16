// 功能：BaseDialog::reCreatWarnView：重建警告/故障视图——先清标志并重显警告视图，再按需隐藏并重建故障对话框，最后置重建完成标志。
// 名称：reCreatWarnView
// 地址：0x581a4
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseDialog::reCreatWarnView() */

void __thiscall BaseDialog::reCreatWarnView(BaseDialog *this)

{
  DIALOG_INFO aDStack_2c [32];

  this[0x118] = (BaseDialog)0x0;
  if (*(int *)(this + 0x7c) != 0) {
    showWarnView(this,false);
    showWarnView(this,true);
  }
  if (this[0x126] != (BaseDialog)0x0) {
    hideFaultDialog(this);
    DIALOG_INFO::DIALOG_INFO(aDStack_2c,(DIALOG_INFO *)(this + 0xe0));
    showFaultDialog(this,aDStack_2c);
    QString::~QString((QString *)aDStack_2c);
  }
  this[0x118] = (BaseDialog)0x1;
  return;
}
