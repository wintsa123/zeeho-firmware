// 功能：BaseDialog::slot_debugtimer：调试计时器槽；构造空字符串、空标题、类型 0x100 的 DIALOG_INFO，调用 showFaultDialog(this,info) 弹出故障对话框。
// 名称：slot_debugtimer
// 地址：0xec11c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::slot_debugtimer() */

void __thiscall BaseDialog::slot_debugtimer(BaseDialog *this)

{
  undefined4 *local_48 [5];
  undefined4 local_34;
  undefined2 local_30;
  DIALOG_INFO aDStack_2c [28];

  local_48[0] = &QArrayData::shared_null;
  local_34 = 0;
  local_30 = 0x100;
  DIALOG_INFO::DIALOG_INFO(aDStack_2c,(DIALOG_INFO *)local_48);
  showFaultDialog(this,aDStack_2c);
  QString::~QString((QString *)aDStack_2c);
  QString::~QString((QString *)local_48);
  return;
}
