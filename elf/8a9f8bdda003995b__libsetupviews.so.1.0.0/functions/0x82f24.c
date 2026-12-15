// 功能：析构 TouchCalibration 对象。
// 名称：~TouchCalibration
// 地址：0x82f24
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TouchCalibration::~TouchCalibration() */

TouchCalibration * __thiscall TouchCalibration::~TouchCalibration(TouchCalibration *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)this = &PTR_metaObject_00188fa4;
  *(undefined ***)(this + 8) = &PTR__TouchCalibration_00189074;
  QWidget::hide();
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x20),0x6c);
    *(undefined4 *)(this + 0x20) = 0;
  }
  local_24 = 1;
  uStack_20 = 0x1c2;
  local_1c = "src/extendedview/setuptouchcalibration.cpp";
  local_18 = "virtual TouchCalibration::~TouchCalibration()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupTouchCalibration]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~TouchCalibration");
  QDebug::operator<<(pQVar1,0x1c2);
  QDebug::~QDebug(aQStack_28);
  TcTouchConfig::~TcTouchConfig((TcTouchConfig *)(this + 0x60));
  TcCalibrationCalc::~TcCalibrationCalc((TcCalibrationCalc *)(this + 0x34));
  QList<QLabel*>::~QList((QList<QLabel*> *)(this + 0x30));
  BaseView::~BaseView((BaseView *)this);
  return this;
}
