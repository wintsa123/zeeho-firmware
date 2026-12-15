// 功能：BaseWidget：设置 PropertyTireisLearn。
// 名称：setPropertyTireisLearn
// 地址：0x10aabc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::setPropertyTireisLearn(bool, bool) */

uint __thiscall BaseWidget::setPropertyTireisLearn(BaseWidget *this,bool param_1,bool param_2)

{
  int iVar1;
  QDebug *pQVar2;
  uint uVar3;
  QDebug aQStack_50 [4];
  QDateTime aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar3 = (uint)param_2;
  if (param_1) {
    if (uVar3 == 0) {
      uVar3 = getPropertyTireisLearn(this,true);
      if (uVar3 != 0) {
        property_set("persist.sys.leftTireLearn","no");
        local_3c = 1;
        uStack_38 = 0x11b7;
        local_34 = "../../../baseview/basewidget.cpp";
        local_30 = "bool BaseWidget::setPropertyTireisLearn(bool, bool)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"[BaseWidget]");
        QDateTime::currentDateTime();
        QString::QString(aQStack_48,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString(aQStack_44);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_44);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x11b7);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setPropertyTireisLearn");
        QString::QString(aQStack_40,"===|setPropertyTireisLearn:leftTireLearn<<no");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
        QDebug::operator<<(pQVar2,endl);
        goto LAB_0010ad86;
      }
    }
    else {
      iVar1 = getPropertyTireisLearn(this,true);
      if (iVar1 == 0) {
        property_set("persist.sys.leftTireLearn","yes");
        local_3c = 1;
        uStack_38 = 0x11b1;
        local_34 = "../../../baseview/basewidget.cpp";
        local_30 = "bool BaseWidget::setPropertyTireisLearn(bool, bool)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"[BaseWidget]");
        QDateTime::currentDateTime();
        QString::QString(aQStack_48,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString(aQStack_44);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_44);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x11b1);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setPropertyTireisLearn");
        QString::QString(aQStack_40,"===|setPropertyTireisLearn:leftTireLearn<<yes");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
        QDebug::operator<<(pQVar2,endl);
LAB_0010ad86:
        QString::~QString(aQStack_40);
        QString::~QString(aQStack_44);
        QString::~QString(aQStack_48);
        QDateTime::~QDateTime(aQStack_4c);
        QDebug::~QDebug(aQStack_50);
        return uVar3;
      }
    }
  }
  else if (uVar3 == 0) {
    uVar3 = getPropertyTireisLearn(this,param_1);
    if (uVar3 != 0) {
      property_set("persist.sys.rightTireLearn","no");
      local_3c = 1;
      uStack_38 = 0x11c5;
      local_34 = "../../../baseview/basewidget.cpp";
      local_30 = "bool BaseWidget::setPropertyTireisLearn(bool, bool)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_48,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_44);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_44);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x11c5);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setPropertyTireisLearn");
      QString::QString(aQStack_40,"===|setPropertyTireisLearn:rightTireLearn<<no");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
      QDebug::operator<<(pQVar2,endl);
      goto LAB_0010ad86;
    }
  }
  else {
    iVar1 = getPropertyTireisLearn(this,param_1);
    if (iVar1 == 0) {
      property_set("persist.sys.rightTireLearn","yes");
      local_3c = 1;
      uStack_38 = 0x11bf;
      local_34 = "../../../baseview/basewidget.cpp";
      local_30 = "bool BaseWidget::setPropertyTireisLearn(bool, bool)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_48,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_44);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_44);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x11bf);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setPropertyTireisLearn");
      QString::QString(aQStack_40,"===|setPropertyTireisLearn:rightTireLearn<<yes");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
      QDebug::operator<<(pQVar2,endl);
      goto LAB_0010ad86;
    }
  }
  return 0;
}
