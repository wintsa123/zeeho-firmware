// 功能：TouchCalibration::nextTouch：采样结束后取坐标平均值记录触摸点（SetTounchXY）并刷新指示点与文字；全部点完成后执行标定，成功则取新标定值写设备与配置文件并退出，失败回滚旧配置或提示忽略。
// 名称：nextTouch
// 地址：0x827dc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TouchCalibration::nextTouch() */

void __thiscall TouchCalibration::nextTouch(TouchCalibration *this)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 uVar3;
  uchar *puVar4;
  undefined4 uVar5;
  QString *pQVar6;
  TcTouchConfig *this_00;
  TcCalibrationCalc *this_01;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (this[0x84] == (TouchCalibration)0x0) {
    local_3c = 1;
    if (this[0x85] == (TouchCalibration)0x0) {
      local_38 = 0x2b6;
      local_34 = "src/extendedview/setuptouchcalibration.cpp";
      local_30 = "void TouchCalibration::nextTouch()";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupTouchCalibration]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"index:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(this + 0x80));
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"x:");
      iVar2 = __aeabi_idiv(*(undefined4 *)(this + 0x90),*(undefined4 *)(this + 0x98));
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar2);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"y:");
      iVar2 = __aeabi_idiv(*(undefined4 *)(this + 0x94),*(undefined4 *)(this + 0x98));
      QDebug::operator<<(pQVar1,iVar2);
      this_01 = (TcCalibrationCalc *)(this + 0x34);
      QDebug::~QDebug(aQStack_40);
      uVar5 = *(undefined4 *)(this + 0x98);
      uVar3 = __aeabi_idiv(*(undefined4 *)(this + 0x94),uVar5);
      uVar5 = __aeabi_idiv(*(undefined4 *)(this + 0x90),uVar5);
      fVar8 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
      fVar7 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
      TcCalibrationCalc::SetTounchXY(this_01,*(int *)(this + 0x80),fVar7,fVar8);
      pQVar6 = *(QString **)(this + 0x2c);
      QMetaObject::tr((char *)&local_3c,(char *)&staticMetaObject,0xac3eb);
      QLabel::setText(pQVar6);
      QString::~QString((QString *)&local_3c);
      if (*(int *)(this + 0x80) < 4) {
        creatLightList(this);
      }
      else {
        this_00 = (TcTouchConfig *)(this + 0x60);
        iVar2 = TcCalibrationCalc::PerformCalibration(this_01);
        if (iVar2 == 0) {
          iVar2 = TcTouchConfig::LoadConfig(this_00);
          if (iVar2 == 0) {
            local_38 = 0x2cc;
            local_3c = 1;
            local_34 = "src/extendedview/setuptouchcalibration.cpp";
            local_30 = "void TouchCalibration::nextTouch()";
            local_2c = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupTouchCalibration]");
            QDebug::operator<<(pQVar1,"PerformCalibration failed!!");
          }
          else {
            TcTouchConfig::SaveDevice(this_00);
            local_38 = 0x2ca;
            local_3c = 1;
            local_34 = "src/extendedview/setuptouchcalibration.cpp";
            local_30 = "void TouchCalibration::nextTouch()";
            local_2c = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupTouchCalibration]");
            QDebug::operator<<(pQVar1,"PerformCalibration failed, reset to prior config ");
          }
          QDebug::~QDebug(aQStack_40);
          pQVar6 = *(QString **)(this + 0x2c);
          QMetaObject::tr((char *)&local_3c,(char *)&staticMetaObject,0xac497);
          QLabel::setText(pQVar6);
          QString::~QString((QString *)&local_3c);
          *(undefined4 *)(this + 0x80) = 0;
          setTouchPostion(this);
          return;
        }
        puVar4 = (uchar *)TcCalibrationCalc::GetNewCal(this_01);
        TcTouchConfig::copyConfig(this_00,puVar4);
        TcTouchConfig::SaveConfig(this_00);
        TcTouchConfig::SaveDevice(this_00);
        pQVar6 = *(QString **)(this + 0x2c);
        QMetaObject::tr((char *)&local_3c,(char *)&staticMetaObject,0xac40a);
        QLabel::setText(pQVar6);
        QString::~QString((QString *)&local_3c);
        local_3c = 1;
        local_38 = 0x2c2;
        local_34 = "src/extendedview/setuptouchcalibration.cpp";
        local_30 = "void TouchCalibration::nextTouch()";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupTouchCalibration]");
        QDebug::operator<<(pQVar1,"PerformCalibration successfully ");
        QDebug::~QDebug(aQStack_40);
        local_3c = 1;
        local_38 = 0x2c3;
        local_34 = "src/extendedview/setuptouchcalibration.cpp";
        local_30 = "void TouchCalibration::nextTouch()";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupTouchCalibration]");
        QDebug::operator<<(pQVar1,"**** exit touch calibratioin!!! ****");
        QDebug::~QDebug(aQStack_40);
        QObject::deleteLater();
      }
      *(int *)(this + 0x80) = *(int *)(this + 0x80) + 1;
      return;
    }
    local_38 = 0x2b2;
    local_34 = "src/extendedview/setuptouchcalibration.cpp";
    local_30 = "void TouchCalibration::nextTouch()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupTouchCalibration]");
    QDebug::operator<<(pQVar1,"wait point running finish...");
  }
  else {
    local_3c = 1;
    local_38 = 0x2ad;
    local_34 = "src/extendedview/setuptouchcalibration.cpp";
    local_30 = "void TouchCalibration::nextTouch()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupTouchCalibration]");
    QDebug::operator<<(pQVar1,"press return,ignore current touch.");
  }
  QDebug::~QDebug(aQStack_40);
  return;
}
