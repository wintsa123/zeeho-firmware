// 功能：BaseWidget：更新 tire_pressure_data。
// 名称：update_tire_pressure_data
// 地址：0x10a7bc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::update_tire_pressure_data(std::vector<int, std::allocator<int> >) */

void __thiscall BaseWidget::update_tire_pressure_data(BaseWidget *this,int *param_2)

{
  QDebug *pQVar1;
  undefined2 uVar2;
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

  refreshBleTirePressure(this,*(int *)*param_2,true);
  refreshBleTirePressure(this,*(int *)(*param_2 + 4),false);
  local_3c = 1;
  uStack_38 = 0x117d;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::update_tire_pressure_data(std::vector<int, std::allocator<int> >)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_50,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x117d);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"update_tire_pressure_data");
  QString::QString(aQStack_48,"===|update_pressure_data: %1 %2");
  uVar2 = 0x20;
  QString::arg(aQStack_44,aQStack_48,*(undefined4 *)*param_2,0,10,0x20,pQVar1,0x20);
  QString::arg(aQStack_40,aQStack_44,*(undefined4 *)(*param_2 + 4),0,10,uVar2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_58);
  return;
}
