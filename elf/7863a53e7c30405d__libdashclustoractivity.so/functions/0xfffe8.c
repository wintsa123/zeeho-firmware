// 功能：BaseWidget：更新 odo。
// 名称：update_odo
// 地址：0xfffe8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::update_odo(int) */

void __thiscall BaseWidget::update_odo(BaseWidget *this,int param_1)

{
  QDebug *pQVar1;
  int *piVar2;
  code *pcVar3;
  uint in_fpscr;
  float fVar4;
  uint uVar5;
  double dVar6;
  QDebug aQStack_60 [4];
  QDateTime aQStack_5c [4];
  QString aQStack_58 [4];
  QString aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  RefCount *local_48;
  RefCount *local_44;
  undefined4 uStack_40;
  char *local_3c;
  char *local_38;
  char *local_34;

  local_44 = (RefCount *)0x1;
  uStack_40 = 0x983;
  dVar6 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  local_3c = "../../../baseview/basewidget.cpp";
  local_38 = "void BaseWidget::update_odo(int)";
  dVar6 = dVar6 / 10.0;
  local_34 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_58,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_54);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_54);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x983);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"update_odo");
  QString::QString(aQStack_50,"===|update_odo1: %1, %2");
  QString::arg(aQStack_4c,aQStack_50,param_1,0,10,0x20);
  QString::arg(SUB84(dVar6,0),(QString *)&local_48,aQStack_4c,0,0x67,0xffffffff,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_48);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString((QString *)&local_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QString::~QString(aQStack_54);
  QString::~QString(aQStack_58);
  QDateTime::~QDateTime(aQStack_5c);
  QDebug::~QDebug(aQStack_60);
  if (999999.0 < dVar6) {
    dVar6 = 999999.0;
  }
  if (*(int *)(this + 0x11c) == 1) {
    fVar4 = ceilf((float)(dVar6 * 0.621));
    uVar5 = (int)fVar4 & ~((int)fVar4 >> 0x1f);
  }
  else {
    fVar4 = floorf((float)dVar6);
    uVar5 = (uint)fVar4;
  }
  QString::number((int)&local_48,uVar5);
  piVar2 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x3c),*(int *)(this + 0x1c8));
  if (*piVar2 == 0) {
    piVar2 = *(int **)(this + 0x44);
    pcVar3 = *(code **)(*piVar2 + 0x394);
    local_44 = local_48;
    QtPrivate::RefCount::ref(local_48);
    (*pcVar3)(piVar2,(QString *)&local_44);
    QString::~QString((QString *)&local_44);
  }
  piVar2 = *(int **)(this + 0x44);
  pcVar3 = *(code **)(*piVar2 + 0x1d8);
  local_44 = local_48;
  QtPrivate::RefCount::ref(local_48);
  (*pcVar3)(piVar2,(QString *)&local_44);
  QString::~QString((QString *)&local_44);
  QString::~QString((QString *)&local_48);
  return;
}
