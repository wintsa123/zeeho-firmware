// 功能：BaseWidget：更新 temperature。
// 名称：update_temperature
// 地址：0xffe10
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::update_temperature(int) */

void __thiscall BaseWidget::update_temperature(BaseWidget *this,int param_1)

{
  RefCount *pRVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  int *piVar4;
  code *pcVar5;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  RefCount *local_40;
  RefCount *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (RefCount *)0x1;
  uStack_38 = 0x973;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::update_temperature(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_48);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x973);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"update_temperature");
  QString::QString(aQStack_44,"===|update_temperature: %1");
  QString::arg((QString *)&local_40,aQStack_44,param_1,0,10,0x20);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_40);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString((QString *)&local_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  QString::QString((QString *)&local_40,"-40");
  if (((param_1 & 0xffffff7fU) == 0x7f) || (param_1 == 0)) {
    QString::operator=((QString *)&local_40,"-40");
  }
  else if (param_1 - 1U < 0x7e) {
    *(int *)(this + 0x148) = param_1 + -0x28;
    if (*(int *)(this + 0x114) != 0) {
      uVar3 = swap::C_to_F(param_1 + -0x28);
      *(undefined4 *)(this + 0x148) = uVar3;
    }
    QString::number((int)&local_3c,*(int *)(this + 0x148));
    pRVar1 = local_40;
    local_40 = local_3c;
    local_3c = pRVar1;
    QString::~QString((QString *)&local_3c);
  }
  piVar4 = *(int **)(this + 0x44);
  pcVar5 = *(code **)(*piVar4 + 0x2b8);
  local_3c = local_40;
  QtPrivate::RefCount::ref(local_40);
  (*pcVar5)(piVar4,(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  QString::~QString((QString *)&local_40);
  return;
}
