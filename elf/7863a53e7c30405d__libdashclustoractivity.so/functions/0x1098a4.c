// 功能：BaseWidget::slots_lamp_acc_function_status：ACC 功能状态槽；this[0x1d8] 与配置字 bit2 门控通过后经 vtable+0x4cc(host,param_1) 显示状态，读取灯光/弹窗信息并把高字节作为目标车速转调 slots_lamp_acc_dest_speed。
// 名称：slots_lamp_acc_function_status
// 地址：0x1098a4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_acc_function_status(int) */

void __thiscall BaseWidget::slots_lamp_acc_function_status(BaseWidget *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  uint local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x10f3;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_lamp_acc_function_status(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x10f3);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_lamp_acc_function_status");
  QString::QString(aQStack_44,"===|slots_lamp_acc_function_status: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if ((this[0x1d8] != (BaseWidget)0x0) &&
     (iVar2 = ConfigWord::GetInstance(), (int)((uint)*(byte *)(iVar2 + 0x12) << 0x1d) < 0)) {
    (**(code **)(**(int **)(this + 0x44) + 0x4cc))(*(int **)(this + 0x44),param_1);
    MCUCOMModule::mcucom_get_pilotlight_and_pop();
    slots_lamp_acc_dest_speed(this,local_3c >> 0x18);
  }
  return;
}
