// 功能：SetupSpekTest：初始化 Widget。
// 名称：initWidget
// 地址：0x8cbe8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSpekTest::initWidget() */

void SetupSpekTest::initWidget(void)

{
  int in_r0;
  Connection aCStack_1c [4];

  QWidget::hide();
  QWidget::hide();
  QWidget::hide();
  QWidget::hide();
  QWidget::hide();
  QWidget::hide();
  QObject::connect(aCStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0x10),"2clicked(QString)");
  QMetaObject::Connection::~Connection(aCStack_1c);
  QObject::connect(aCStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0x90),"2btnReleased(QString)"
                  );
  QMetaObject::Connection::~Connection(aCStack_1c);
  QObject::connect(aCStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0x8c),"2btnReleased(QString)"
                  );
  QMetaObject::Connection::~Connection(aCStack_1c);
  QObject::connect(aCStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0x88),"2btnReleased(QString)"
                  );
  QMetaObject::Connection::~Connection(aCStack_1c);
  QObject::connect(aCStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0x70),"2btnReleased(QString)"
                  );
  QMetaObject::Connection::~Connection(aCStack_1c);
  QObject::connect(aCStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0x44),"2btnReleased(QString)"
                  );
  QMetaObject::Connection::~Connection(aCStack_1c);
  QObject::connect(aCStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0x94),"2btnReleased(QString)"
                  );
  QMetaObject::Connection::~Connection(aCStack_1c);
  QObject::connect(aCStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0x38),"2btnPressed(QString)")
  ;
  QMetaObject::Connection::~Connection(aCStack_1c);
  QObject::connect(aCStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0x30),"2btnPressed(QString)")
  ;
  QMetaObject::Connection::~Connection(aCStack_1c);
  return;
}
