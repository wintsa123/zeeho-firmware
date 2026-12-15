// 功能：SetupBongiovi：初始化 Widget。
// 名称：initWidget
// 地址：0x9d1cc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongiovi::initWidget() */

void SetupBongiovi::initWidget(void)

{
  SetupBongiovi *in_r0;
  SetupTouchArea *pSVar1;
  Connection aCStack_1c [4];

  QWidget::hide();
  QWidget::hide();
  pSVar1 = operator_new(0x2c);
  SetupTouchArea::SetupTouchArea
            (pSVar1,*(SpIconButton **)(*(int *)(in_r0 + 0x20) + 0x128),
             *(QWidget **)(*(int *)(in_r0 + 0x20) + 0x124));
  *(SetupTouchArea **)(in_r0 + 0x40) = pSVar1;
  pSVar1 = operator_new(0x2c);
  SetupTouchArea::SetupTouchArea
            (pSVar1,*(SpIconButton **)(*(int *)(in_r0 + 0x20) + 0x140),
             *(QWidget **)(*(int *)(in_r0 + 0x20) + 0x13c));
  *(SetupTouchArea **)(in_r0 + 0x44) = pSVar1;
  setDpsState(in_r0,SUB41(((byte)in_r0[0x2c] & 3) >> 1,0),false);
  setStereoState(in_r0,SUB41(((byte)in_r0[0x2c] & 7) >> 2,0));
  initVolume(in_r0);
  QObject::connect(aCStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0x10),"2clicked(QString)");
  QMetaObject::Connection::~Connection(aCStack_1c);
  QObject::connect(aCStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0x70),"2pressMask(QPoint)");
  QMetaObject::Connection::~Connection(aCStack_1c);
  QObject::connect(aCStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0x70),"2releaseMask(QPoint)")
  ;
  QMetaObject::Connection::~Connection(aCStack_1c);
  QObject::connect(aCStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0x98),"2pressMask(QPoint)");
  QMetaObject::Connection::~Connection(aCStack_1c);
  QObject::connect(aCStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0x98),"2releaseMask(QPoint)")
  ;
  QMetaObject::Connection::~Connection(aCStack_1c);
  QObject::connect(aCStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0x38),"2btnReleased(QString)"
                  );
  QMetaObject::Connection::~Connection(aCStack_1c);
  QObject::connect(aCStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0x48),"2clicked()");
  QMetaObject::Connection::~Connection(aCStack_1c);
  QObject::connect(aCStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0x4c),"2clicked()");
  QMetaObject::Connection::~Connection(aCStack_1c);
  QObject::connect(aCStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0xcc),"2clicked()");
  QMetaObject::Connection::~Connection(aCStack_1c);
  QObject::connect(aCStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0xd0),"2clicked()");
  QMetaObject::Connection::~Connection(aCStack_1c);
  QObject::connect(aCStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0x11c),"2btnClicked(QString)"
                   ,*(undefined4 *)(in_r0 + 0x40),"1reset()",0);
  QMetaObject::Connection::~Connection(aCStack_1c);
  QObject::connect(aCStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0x134),"2btnClicked(QString)"
                   ,*(undefined4 *)(in_r0 + 0x44),"1reset()",0);
  QMetaObject::Connection::~Connection(aCStack_1c);
  QObject::connect(aCStack_1c,*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0x150),"2itemClicked(int)");
  QMetaObject::Connection::~Connection(aCStack_1c);
  return;
}
