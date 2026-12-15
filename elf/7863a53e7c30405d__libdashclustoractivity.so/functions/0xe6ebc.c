// 功能：BaseDialog：发送 MessageCenter。
// 名称：send_MessageCenter
// 地址：0xe6ebc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::send_MessageCenter(DIALOG_INFO) */

void __thiscall BaseDialog::send_MessageCenter(BaseDialog *this,DIALOG_INFO *param_2)

{
  QString aQStack_30 [4];
  DIALOG_INFO aDStack_2c [28];

  DIALOG_INFO::DIALOG_INFO(aDStack_2c,param_2);
  QString::QString(aQStack_30," ");
  sig_MessageCenter(this,aDStack_2c,aQStack_30);
  QString::~QString(aQStack_30);
  QString::~QString((QString *)aDStack_2c);
  return;
}
