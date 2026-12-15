// 功能：BaseDialog::reCreatWarnView：重建告警/故障视图；置 this[0x118]=0，若 this+0x7c 指针非空则 showWarnView(false) 与 showWarnView(true)；若 this[0x126] 非 0 则 hideFaultDialog 并用 this+0xe0 的 DIALOG_INFO 重新 showFaultDialog；最后 this[0x118]=1。
// 名称：reCreatWarnView
// 地址：0xec174
// 组件：libdashclustoractivity.so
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
