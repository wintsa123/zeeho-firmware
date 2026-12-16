// 功能：SetupMicrophoneTest：启动 Test。
// 名称：startTest
// 地址：0x8d074
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupMicrophoneTest::startTest() */

void __thiscall SetupMicrophoneTest::startTest(SetupMicrophoneTest *this)

{
  QTimer *this_00;
  QString *pQVar1;
  Connection aCStack_1c [8];

  if (*(int *)(this + 0x24) == 0) {
    this_00 = operator_new(0x18);
    QTimer::QTimer(this_00,(QObject *)this);
    *(QTimer **)(this + 0x24) = this_00;
    QObject::connect(aCStack_1c,this_00,"2timeout()",this,"1timerOut()",0);
    QMetaObject::Connection::~Connection(aCStack_1c);
  }
  if (*(int *)(*(int *)(this + 0x24) + 8) < 0) {
    AudioControl::setOutputSource(*(undefined4 *)(this + 0x2c),0,"S+Mic_APP");
    QTimer::start(*(int *)(this + 0x24));
    pQVar1 = *(QString **)(*(int *)(this + 0x20) + 0x34);
    QMetaObject::tr((char *)aCStack_1c,(char *)&staticMetaObject,0xb0d6d);
    SpIconButton::setDisplayText(pQVar1);
  }
  else {
    AudioControl::setOutputSource(*(undefined4 *)(this + 0x2c),0,"S+none_APP");
    QTimer::stop();
    pQVar1 = *(QString **)(*(int *)(this + 0x20) + 0x34);
    QMetaObject::tr((char *)aCStack_1c,(char *)&staticMetaObject,0xb0cfc);
    SpIconButton::setDisplayText(pQVar1);
  }
  QString::~QString((QString *)aCStack_1c);
  return;
}
