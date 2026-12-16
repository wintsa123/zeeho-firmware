// 功能：DashTheme04：更新 ViewStartCharging。
// 名称：updateViewStartCharging
// 地址：0x16e818
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::updateViewStartCharging(int) */

void __thiscall DashTheme04::updateViewStartCharging(DashTheme04 *this,int param_1)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 extraout_s1;
  float extraout_s2;
  char *extraout_s2_00;
  char *extraout_s3;
  QDebug aQStack_60 [4];
  QDateTime aQStack_5c [4];
  QString aQStack_58 [4];
  undefined4 local_54 [2];
  float local_4c;
  undefined4 local_44;
  undefined4 local_40;
  char *local_3c;
  char *local_38;
  char *local_34;

  iVar1 = (**(code **)(*(int *)this + 0x4a4))();
  if (iVar1 != 0) {
    local_44 = 1;
    local_40 = 0x1f5;
    local_3c = "../Menu/Theme/DashTheme04.cpp";
    local_38 = "virtual void DashTheme04::updateViewStartCharging(int)";
    local_34 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_60,"[Widget]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_58,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString((QString *)local_54);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)local_54);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1f5);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"updateViewStartCharging");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|DashTheme04::updateViewStartCharging");
    QDebug::operator<<(pQVar2,endl);
    QString::~QString((QString *)local_54);
    QString::~QString(aQStack_58);
    QDateTime::~QDateTime(aQStack_5c);
    QDebug::~QDebug(aQStack_60);
    BaseTheme::updateViewStartCharging((BaseTheme *)this,param_1);
    iVar1 = (**(code **)(*(int *)this + 0x4a0))(this);
    if (iVar1 != 0) {
      local_44 = 1;
      local_40 = 0x1f9;
      local_3c = "../Menu/Theme/DashTheme04.cpp";
      local_38 = "virtual void DashTheme04::updateViewStartCharging(int)";
      local_34 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_60,"[Widget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_58,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString((QString *)local_54);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)local_54);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1f9);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"updateViewStartCharging");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|DashTheme04::updateViewStartCharging");
      QDebug::operator<<(pQVar2,endl);
      QString::~QString((QString *)local_54);
      QString::~QString(aQStack_58);
      QDateTime::~QDateTime(aQStack_5c);
      QDebug::~QDebug(aQStack_60);
      local_44 = 1;
      if (param_1 == 0) {
        local_40 = 0x1fc;
        local_3c = "../Menu/Theme/DashTheme04.cpp";
        local_38 = "virtual void DashTheme04::updateViewStartCharging(int)";
        local_34 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_60,"[Widget]");
        QDateTime::currentDateTime();
        QString::QString(aQStack_58,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString((QString *)local_54);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)local_54);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1fc);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"updateViewStartCharging");
        pQVar2 = (QDebug *)
                 QDebug::operator<<(pQVar2,
                                    "===|DashTheme04::updateViewStartCharging val == NOT_CHARGE");
        QDebug::operator<<(pQVar2,endl);
        QString::~QString((QString *)local_54);
        QString::~QString(aQStack_58);
        QDateTime::~QDateTime(aQStack_5c);
        QDebug::~QDebug(aQStack_60);
        QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x8c) + 8));
      }
      else {
        local_40 = 0x1ff;
        local_3c = "../Menu/Theme/DashTheme04.cpp";
        local_38 = "virtual void DashTheme04::updateViewStartCharging(int)";
        local_34 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_60,"[Widget]");
        QDateTime::currentDateTime();
        QString::QString(aQStack_58,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString((QString *)local_54);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)local_54);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1ff);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"updateViewStartCharging");
        pQVar2 = (QDebug *)
                 QDebug::operator<<(pQVar2,"===|DashTheme04::updateViewStartCharging else");
        QDebug::operator<<(pQVar2,endl);
        QString::~QString((QString *)local_54);
        QString::~QString(aQStack_58);
        QDateTime::~QDateTime(aQStack_5c);
        QDebug::~QDebug(aQStack_60);
        QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x8c) + 8));
        local_54[0] = (**(code **)(*(int *)(*(int *)(this + 0x8c) + 8) + 0xc))();
        local_4c = extraout_s2;
        local_44 = (**(code **)(**(int **)(this + 0xdc) + 0x30))();
        local_40 = extraout_s1;
        local_3c = extraout_s2_00;
        local_38 = extraout_s3;
        DrawSOCBackground::updateSOCBackground
                  ((double)(extraout_s2 + 7.0),(double)((float)extraout_s2_00 + 12.0));
        QGraphicsItem::setX(325.0);
        QGraphicsItem::setX(344.0);
      }
      BaseTheme::setAutoAdaptingRange((BaseTheme *)this);
    }
  }
  return;
}
