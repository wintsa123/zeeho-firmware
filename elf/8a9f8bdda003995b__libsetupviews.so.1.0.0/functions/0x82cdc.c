// 功能：构造 TouchCalibration 对象。
// 名称：TouchCalibration
// 地址：0x82cdc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TouchCalibration::TouchCalibration(QRect, QWidget*) */

TouchCalibration * __thiscall TouchCalibration::TouchCalibration(TouchCalibration *this)

{
  void *pvVar1;
  TouchLight *this_00;
  QString *pQVar2;
  QTimer *this_01;
  undefined4 in_stack_00000004;
  Connection aCStack_44 [4];
  Connection aCStack_40 [4];
  Connection aCStack_3c [4];
  QString aQStack_38 [12];

  QString::QString(aQStack_38,"touch calibration");
  BaseView::BaseView((BaseView *)this,aQStack_38,in_stack_00000004);
  QString::~QString(aQStack_38);
  *(undefined ***)this = &PTR_metaObject_00188fa4;
  *(undefined ***)(this + 8) = &PTR__TouchCalibration_00189074;
  pvVar1 = operator_new(0x6c);
  *(void **)(this + 0x20) = pvVar1;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 **)(this + 0x30) = &QListData::shared_null;
  TcCalibrationCalc::TcCalibrationCalc((TcCalibrationCalc *)(this + 0x34));
  TcTouchConfig::TcTouchConfig((TcTouchConfig *)(this + 0x60));
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined2 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  this[0x8c] = (TouchCalibration)0x1;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  QWidget::setAttribute(this,0x37);
  Ui_TouchCalibrationForm::setupUi(*(Ui_TouchCalibrationForm **)(this + 0x20),(QWidget *)this);
  QWidget::setGeometry(this);
  this_00 = operator_new(0x24);
  TouchLight::TouchLight(this_00,(QWidget *)this);
  *(TouchLight **)(this + 0x24) = this_00;
  QWidget::hide();
  pQVar2 = operator_new(0x18);
  QLabel::QLabel((QLabel *)pQVar2,this,0);
  *(QString **)(this + 0x2c) = pQVar2;
  QString::QString(aQStack_38,"QLabel{color:white}");
  QWidget::setStyleSheet(pQVar2);
  QString::~QString(aQStack_38);
  QFont::QFont((QFont *)aQStack_38);
  QFont::setPointSize((int)aQStack_38);
  QWidget::setFont(*(QFont **)(this + 0x2c));
  QLabel::setAlignment(*(undefined4 *)(this + 0x2c),0x84);
  QWidget::setGeometry
            (*(int *)(this + 0x2c),0,0,
             (*(int *)(*(int *)(this + 0x14) + 0x18) - *(int *)(*(int *)(this + 0x14) + 0x10)) + 1);
  QWidget::setAttribute(*(undefined4 *)(this + 0x2c),0x33,1);
  QObject::connect(aCStack_44,*(undefined4 *)(*(int *)(this + 0x20) + 0x50),"2btnPressed(QString)",
                   this,"1returnBtnPressed()",0);
  QMetaObject::Connection::~Connection(aCStack_44);
  QObject::connect(aCStack_40,*(undefined4 *)(*(int *)(this + 0x20) + 0x50),"2btnReleased(QString)",
                   this,"1returnBtnReleased()",0);
  QMetaObject::Connection::~Connection(aCStack_40);
  this_01 = operator_new(0x18);
  QTimer::QTimer(this_01,(QObject *)this);
  *(QTimer **)(this + 0x28) = this_01;
  QTimer::setInterval((int)this_01);
  QObject::connect(aCStack_3c,*(undefined4 *)(this + 0x28),"2timeout()",this,"1initLater()",0);
  QMetaObject::Connection::~Connection(aCStack_3c);
  QTimer::start();
  QFont::~QFont((QFont *)aQStack_38);
  return this;
}
