// 功能：输出车速输入和换算值的调试信息，将原始输入写入对象偏移 0x1c0，供 refresh_speed 读取。
// 名称：update_speed_data
// 地址：0x100af0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::update_speed_data(int) */

void __thiscall BaseWidget::update_speed_data(BaseWidget *this,int param_1)

{
  QDebug *pQVar1;
  uint in_fpscr;
  double dVar2;
  QDebug aQStack_58 [4];
  QDateTime aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0xb25;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::update_speed_data(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_50,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xb25);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"update_speed_data");
  QString::QString(aQStack_48,"===|update_speed_data: %1, %2");
  QString::arg(aQStack_44,aQStack_48,param_1,0,10,0x20);
  dVar2 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  QString::arg(SUB84(dVar2 * 0.621,0),aQStack_40,aQStack_44,0,0x67,0xffffffff,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_58);
  *(int *)(this + 0x1c0) = param_1;
  return;
}
