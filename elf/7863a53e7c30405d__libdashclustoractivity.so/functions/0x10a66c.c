// 功能：BaseWidget::button_click_CustomR：右自定义键单击；读取 IPC setItem4 功能码并以 param_2=false 交给 CustomKeyFunctionSet 处理，随后输出调试日志。
// 名称：button_click_CustomR
// 地址：0x10a66c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::button_click_CustomR() */

void __thiscall BaseWidget::button_click_CustomR(BaseWidget *this)

{
  QDebug *pQVar1;
  QDebug aQStack_68 [4];
  QDateTime aQStack_64 [4];
  QString aQStack_60 [4];
  QString aQStack_5c [4];
  QString aQStack_58 [4];
  QString aQStack_54 [20];
  byte local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  IpcModule::get_ipc_setItem4();
  CustomKeyFunctionSet(this,(uint)local_40,false);
  local_3c = 1;
  uStack_38 = 0x1177;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::button_click_CustomR()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_68,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_60,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_5c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_5c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1177);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"button_click_CustomR");
  QString::QString(aQStack_58,"===|button_click_CustomR_Function: %1");
  QString::arg(aQStack_54,aQStack_58,(uint)local_40,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_54);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_54);
  QString::~QString(aQStack_58);
  QString::~QString(aQStack_5c);
  QString::~QString(aQStack_60);
  QDateTime::~QDateTime(aQStack_64);
  QDebug::~QDebug(aQStack_68);
  return;
}
