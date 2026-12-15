// 功能：SetupNcmTest：初始化 Widget。
// 名称：initWidget
// 地址：0x9d8b4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupNcmTest::initWidget() */

void SetupNcmTest::initWidget(void)

{
  int in_r0;
  QString *pQVar1;
  QString aQStack_1c [4];

  pQVar1 = *(QString **)(*(int *)(in_r0 + 0x20) + 0x4c);
  QString::QString(aQStack_1c,"C_UPD50");
  SpLockButton::setButtonID(pQVar1);
  QString::~QString(aQStack_1c);
  pQVar1 = *(QString **)(*(int *)(in_r0 + 0x20) + 0x40);
  QString::QString(aQStack_1c,"C_UPD100");
  SpLockButton::setButtonID(pQVar1);
  QString::~QString(aQStack_1c);
  pQVar1 = *(QString **)(*(int *)(in_r0 + 0x20) + 0x44);
  QString::QString(aQStack_1c,"C_TCP");
  SpLockButton::setButtonID(pQVar1);
  QString::~QString(aQStack_1c);
  pQVar1 = *(QString **)(*(int *)(in_r0 + 0x20) + 0x48);
  QString::QString(aQStack_1c,"C_STOP");
  SpLockButton::setButtonID(pQVar1);
  QString::~QString(aQStack_1c);
  pQVar1 = *(QString **)(*(int *)(in_r0 + 0x20) + 0x58);
  QString::QString(aQStack_1c,"S_UDP");
  SpLockButton::setButtonID(pQVar1);
  QString::~QString(aQStack_1c);
  pQVar1 = *(QString **)(*(int *)(in_r0 + 0x20) + 0x5c);
  QString::QString(aQStack_1c,"S_TCP");
  SpLockButton::setButtonID(pQVar1);
  QString::~QString(aQStack_1c);
  pQVar1 = *(QString **)(*(int *)(in_r0 + 0x20) + 0x60);
  QString::QString(aQStack_1c,"S_STOP");
  SpLockButton::setButtonID(pQVar1);
  QString::~QString(aQStack_1c);
  QObject::connect(aQStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0x10),"2clicked(QString)");
  QMetaObject::Connection::~Connection((Connection *)aQStack_1c);
  QObject::connect(aQStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0x2c),"2btnReleased(QString)"
                  );
  QMetaObject::Connection::~Connection((Connection *)aQStack_1c);
  QObject::connect(aQStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0x34),"2btnReleased(QString)"
                  );
  QMetaObject::Connection::~Connection((Connection *)aQStack_1c);
  QObject::connect(aQStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0x4c),"2btnReleased(QString)"
                  );
  QMetaObject::Connection::~Connection((Connection *)aQStack_1c);
  QObject::connect(aQStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0x40),"2btnReleased(QString)"
                  );
  QMetaObject::Connection::~Connection((Connection *)aQStack_1c);
  QObject::connect(aQStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0x44),"2btnReleased(QString)"
                  );
  QMetaObject::Connection::~Connection((Connection *)aQStack_1c);
  QObject::connect(aQStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0x48),"2btnReleased(QString)"
                  );
  QMetaObject::Connection::~Connection((Connection *)aQStack_1c);
  QObject::connect(aQStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0x58),"2btnReleased(QString)"
                  );
  QMetaObject::Connection::~Connection((Connection *)aQStack_1c);
  QObject::connect(aQStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0x5c),"2btnReleased(QString)"
                  );
  QMetaObject::Connection::~Connection((Connection *)aQStack_1c);
  QObject::connect(aQStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0x60),"2btnReleased(QString)"
                  );
  QMetaObject::Connection::~Connection((Connection *)aQStack_1c);
  QTextEdit::clear();
  return;
}
