// 功能：构造 SetupUsbTest 对象。
// 名称：SetupUsbTest
// 地址：0x8b650
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupUsbTest::SetupUsbTest(QRect, QWidget*) */

SetupUsbTest * __thiscall SetupUsbTest::SetupUsbTest(SetupUsbTest *this)

{
  Ui_SetupUsbForm *this_00;
  QDebug *pQVar1;
  QList<QRadioButton*> *this_01;
  undefined4 in_stack_00000004;
  Connection aCStack_78 [4];
  Connection aCStack_74 [4];
  Connection aCStack_70 [4];
  Connection aCStack_6c [4];
  Connection aCStack_68 [4];
  Connection aCStack_64 [4];
  Connection aCStack_60 [4];
  Connection aCStack_5c [4];
  Connection aCStack_58 [4];
  Connection aCStack_54 [4];
  Connection aCStack_50 [4];
  Connection aCStack_4c [4];
  Connection aCStack_48 [4];
  Connection aCStack_44 [4];
  Connection aCStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QString::QString((QString *)&local_3c,"setup usb test");
  BaseView::BaseView((BaseView *)this,(QString *)&local_3c,in_stack_00000004);
  QString::~QString((QString *)&local_3c);
  *(undefined ***)this = &PTR_metaObject_00189ad4;
  *(undefined ***)(this + 8) = &PTR__SetupUsbTest_00189ba4;
  this_00 = operator_new(0x90);
  this[0x24] = (SetupUsbTest)0x0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  this_01 = (QList<QRadioButton*> *)(this + 0x3c);
  *(undefined4 *)(this + 0x38) = 0;
  *(Ui_SetupUsbForm **)(this + 0x20) = this_00;
  *(undefined4 **)(this + 0x3c) = &QListData::shared_null;
  Ui_SetupUsbForm::setupUi(this_00,(QWidget *)this);
  refreshMode(this);
  system("echo 1 > /sys/module/usbcore/parameters/usb_logo_test_start");
  usleep(500000);
  local_3c = *(undefined4 *)(this + 0x3c);
  *(undefined4 **)(this + 0x3c) = &QListData::shared_null;
  QList<QRadioButton*>::~QList((QList<QRadioButton*> *)&local_3c);
  QList<QRadioButton*>::append(this_01,(QRadioButton **)(*(int *)(this + 0x20) + 0x54));
  QList<QRadioButton*>::append(this_01,(QRadioButton **)(*(int *)(this + 0x20) + 0x58));
  QList<QRadioButton*>::append(this_01,(QRadioButton **)(*(int *)(this + 0x20) + 0x5c));
  QList<QRadioButton*>::append(this_01,(QRadioButton **)(*(int *)(this + 0x20) + 0x60));
  QList<QRadioButton*>::append(this_01,(QRadioButton **)(*(int *)(this + 0x20) + 100));
  QWidget::hide();
  QObject::connect(aCStack_78,*(undefined4 *)(*(int *)(this + 0x20) + 0x88),"2clicked()",this,
                   "1switchToHostMode()",0);
  QMetaObject::Connection::~Connection(aCStack_78);
  QObject::connect(aCStack_74,*(undefined4 *)(*(int *)(this + 0x20) + 0x8c),"2clicked()",this,
                   "1switchToDeviceMode()",0);
  QMetaObject::Connection::~Connection(aCStack_74);
  QObject::connect(aCStack_70,*(undefined4 *)(*(int *)(this + 0x20) + 8),"2clicked(QString)",this,
                   "1returnBtnClicked()",0);
  QMetaObject::Connection::~Connection(aCStack_70);
  QObject::connect(aCStack_6c,*(undefined4 *)(*(int *)(this + 0x20) + 0x6c),"2stateChanged(int)",
                   this,"1modeChange(int)",0);
  QMetaObject::Connection::~Connection(aCStack_6c);
  QObject::connect(aCStack_68,*(undefined4 *)(*(int *)(this + 0x20) + 0x40),"2btnClicked(QString)",
                   this,"1uphyDecClicked()",0);
  QMetaObject::Connection::~Connection(aCStack_68);
  QObject::connect(aCStack_64,*(undefined4 *)(*(int *)(this + 0x20) + 0x48),"2btnClicked(QString)",
                   this,"1uphyAddClicked()",0);
  QMetaObject::Connection::~Connection(aCStack_64);
  QObject::connect(aCStack_60,*(undefined4 *)(*(int *)(this + 0x20) + 0x34),"2clicked()",this,
                   "1readBtnClicked()",0);
  QMetaObject::Connection::~Connection(aCStack_60);
  QObject::connect(aCStack_5c,*(undefined4 *)(*(int *)(this + 0x20) + 0x30),"2clicked()",this,
                   "1readBtnClicked()",0);
  QMetaObject::Connection::~Connection(aCStack_5c);
  QObject::connect(aCStack_58,*(undefined4 *)(*(int *)(this + 0x20) + 0x78),"2btnClicked(QString)",
                   this,"1readBtnClicked()",0);
  QMetaObject::Connection::~Connection(aCStack_58);
  QObject::connect(aCStack_54,*(undefined4 *)(*(int *)(this + 0x20) + 0x7c),"2btnClicked(QString)",
                   this,"1writeBtnClicked()",0);
  QMetaObject::Connection::~Connection(aCStack_54);
  QObject::connect(aCStack_50,*(undefined4 *)(*(int *)(this + 0x20) + 0x24),"2clicked()",this,
                   "1speedClicked()",0);
  QMetaObject::Connection::~Connection(aCStack_50);
  QObject::connect(aCStack_4c,*(undefined4 *)(*(int *)(this + 0x20) + 0x28),"2clicked()",this,
                   "1speedClicked()",0);
  QMetaObject::Connection::~Connection(aCStack_4c);
  QObject::connect(aCStack_48,*(undefined4 *)(*(int *)(this + 0x20) + 0x54),"2clicked()",this,
                   "1TEST_EYE()",0);
  QMetaObject::Connection::~Connection(aCStack_48);
  QObject::connect(aCStack_44,*(undefined4 *)(*(int *)(this + 0x20) + 0x58),"2clicked()",this,
                   "1TEST_J()",0);
  QMetaObject::Connection::~Connection(aCStack_44);
  QObject::connect(aCStack_40,*(undefined4 *)(*(int *)(this + 0x20) + 0x5c),"2clicked()",this,
                   "1TEST_K()",0);
  QMetaObject::Connection::~Connection(aCStack_40);
  QObject::connect((QString *)&local_3c,*(undefined4 *)(*(int *)(this + 0x20) + 0x60),"2clicked()",
                   this,"1TEST_SE0()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_3c);
  QWidget::setGeometry(this);
  local_3c = 1;
  uStack_38 = 0x80;
  local_34 = "src/extendedview/setupusbtest.cpp";
  local_30 = "SetupUsbTest::SetupUsbTest(QRect, QWidget*)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aCStack_40,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SetupUsbTest]");
  QDebug::operator<<(pQVar1,"into usb test view.1");
  QDebug::~QDebug((QDebug *)aCStack_40);
  return this;
}
