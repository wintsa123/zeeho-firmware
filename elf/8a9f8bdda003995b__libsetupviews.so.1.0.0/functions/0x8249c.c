// 功能：TouchCalibration：初始化 Later。
// 名称：initLater
// 地址：0x8249c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TouchCalibration::initLater() */

void __thiscall TouchCalibration::initLater(TouchCalibration *this)

{
  uchar *puVar1;
  QDebug *pQVar2;
  int iVar3;
  TcCalibrationCalc *this_00;
  undefined4 uVar4;
  int iVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  int local_44;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  this_00 = (TcCalibrationCalc *)(this + 0x34);
  QTimer::stop();
  iVar3 = *(int *)(this + 0x14);
  fVar7 = (float)VectorSignedToFloat((*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14)) + 1,
                                     (byte)(in_fpscr >> 0x16) & 3);
  fVar6 = (float)VectorSignedToFloat((*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)) + 1,
                                     (byte)(in_fpscr >> 0x16) & 3);
  TcCalibrationCalc::init(this_00,5,fVar6,fVar7);
  TcTouchConfig::init((int)(this + 0x60));
  puVar1 = (uchar *)TcTouchConfig::LoadDevice((TcTouchConfig *)(this + 0x60));
  if (puVar1 != (uchar *)0x0) {
    local_34 = 1;
    local_30 = 0x1e1;
    local_2c = "src/extendedview/setuptouchcalibration.cpp";
    local_28 = "void TouchCalibration::initLater()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupTouchCalibration]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"initLater");
    QDebug::operator<<(pQVar2,0x1e1);
    QDebug::~QDebug((QDebug *)&local_3c);
    TcCalibrationCalc::SetOldCal(this_00,puVar1);
  }
  QWidget::pos();
  iVar3 = *(int *)(*(int *)(*(int *)(this + 0x20) + 0x14) + 0x14);
  fVar7 = (float)VectorSignedToFloat(local_3c +
                                     ((*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)) + 1) / 2,
                                     (byte)(in_fpscr >> 0x16) & 3);
  QWidget::pos();
  iVar3 = *(int *)(*(int *)(*(int *)(this + 0x20) + 0x14) + 0x14);
  fVar6 = (float)VectorSignedToFloat(local_30 +
                                     ((*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14)) + 1) / 2,
                                     (byte)(in_fpscr >> 0x16) & 3);
  TcCalibrationCalc::SetFixedXY(this_00,0,fVar7,fVar6);
  QWidget::pos();
  iVar3 = *(int *)(*(int *)(*(int *)(this + 0x20) + 0x1c) + 0x14);
  fVar7 = (float)VectorSignedToFloat(local_3c +
                                     ((*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)) + 1) / 2,
                                     (byte)(in_fpscr >> 0x16) & 3);
  QWidget::pos();
  iVar3 = *(int *)(*(int *)(*(int *)(this + 0x20) + 0x1c) + 0x14);
  fVar6 = (float)VectorSignedToFloat(local_30 +
                                     ((*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14)) + 1) / 2,
                                     (byte)(in_fpscr >> 0x16) & 3);
  TcCalibrationCalc::SetFixedXY(this_00,1,fVar7,fVar6);
  QWidget::pos();
  iVar3 = *(int *)(*(int *)(*(int *)(this + 0x20) + 0x60) + 0x14);
  fVar7 = (float)VectorSignedToFloat(local_3c +
                                     ((*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)) + 1) / 2,
                                     (byte)(in_fpscr >> 0x16) & 3);
  QWidget::pos();
  iVar3 = *(int *)(*(int *)(*(int *)(this + 0x20) + 0x60) + 0x14);
  fVar6 = (float)VectorSignedToFloat(local_30 +
                                     ((*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14)) + 1) / 2,
                                     (byte)(in_fpscr >> 0x16) & 3);
  TcCalibrationCalc::SetFixedXY(this_00,2,fVar7,fVar6);
  QWidget::pos();
  iVar3 = *(int *)(*(int *)(*(int *)(this + 0x20) + 0x44) + 0x14);
  fVar7 = (float)VectorSignedToFloat(local_3c +
                                     ((*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)) + 1) / 2,
                                     (byte)(in_fpscr >> 0x16) & 3);
  QWidget::pos();
  iVar3 = *(int *)(*(int *)(*(int *)(this + 0x20) + 0x44) + 0x14);
  fVar6 = (float)VectorSignedToFloat(local_30 +
                                     ((*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14)) + 1) / 2,
                                     (byte)(in_fpscr >> 0x16) & 3);
  TcCalibrationCalc::SetFixedXY(this_00,3,fVar7,fVar6);
  QWidget::pos();
  iVar3 = *(int *)(*(int *)(*(int *)(this + 0x20) + 0x2c) + 0x14);
  fVar7 = (float)VectorSignedToFloat(local_3c +
                                     ((*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)) + 1) / 2,
                                     (byte)(in_fpscr >> 0x16) & 3);
  QWidget::pos();
  iVar3 = *(int *)(*(int *)(*(int *)(this + 0x20) + 0x2c) + 0x14);
  fVar6 = (float)VectorSignedToFloat(local_30 +
                                     ((*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14)) + 1) / 2,
                                     (byte)(in_fpscr >> 0x16) & 3);
  TcCalibrationCalc::SetFixedXY(this_00,4,fVar7,fVar6);
  uVar4 = *(undefined4 *)(this + 0x24);
  QWidget::pos();
  iVar3 = *(int *)(*(int *)(*(int *)(this + 0x20) + 0x14) + 0x14);
  iVar5 = local_44 + ((*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)) + 1) / 2;
  QWidget::pos();
  iVar3 = *(int *)(*(int *)(*(int *)(this + 0x20) + 0x14) + 0x14);
  local_30 = local_38 + ((*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14)) + 1) / 2;
  local_34 = iVar5;
  TouchLight::setPosition(uVar4,iVar5,local_30);
  QWidget::show();
  QObject::disconnect(*(QObject **)(this + 0x28),"2timeout()",(QObject *)this,"1initLater()");
  QTimer::setInterval(*(int *)(this + 0x28));
  QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x28),"2timeout()",this,
                   "1showLightPoint()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_34);
  return;
}
