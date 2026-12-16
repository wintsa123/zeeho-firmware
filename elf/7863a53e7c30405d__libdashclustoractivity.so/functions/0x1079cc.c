// 功能：BaseWidget::auto_power_off：自动熄屏/关机延时设置槽；param_1 为 1–3 时经 vtable+0x490(host,param_1) 设置并置 this[0x21c]=1，其余值经 vtable+0x494 关闭该功能并清 this[0x21c]=0。
// 名称：auto_power_off
// 地址：0x1079cc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::auto_power_off(int) */

void __thiscall BaseWidget::auto_power_off(BaseWidget *this,int param_1)

{
  bool bVar1;
  QDebug *pQVar2;
  int iVar3;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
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
  uStack_38 = 0xfe2;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::auto_power_off(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_48);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xfe2);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"auto_power_off");
  QString::QString(aQStack_44,"===|auto_power_off: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  iVar3 = **(int **)(this + 0x44);
  bVar1 = 2 < param_1 - 1U;
  if (bVar1) {
    (**(code **)(iVar3 + 0x494))();
  }
  else {
    (**(code **)(iVar3 + 0x490))(*(int **)(this + 0x44),param_1);
  }
  this[0x21c] = (BaseWidget)!bVar1;
  return;
}
