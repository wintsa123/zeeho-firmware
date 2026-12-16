// 功能：BaseWidget：初始化 AteTest。
// 名称：initAteTest
// 地址：0xf7b88
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::initAteTest() */

void __thiscall BaseWidget::initAteTest(BaseWidget *this)

{
  QTimer *this_00;
  undefined1 auStack_14 [8];

  this_00 = operator_new(0x18);
  QTimer::QTimer(this_00,(QObject *)this);
  *(QTimer **)(this + 0x70) = this_00;
  QObject::connect(auStack_14,this_00,"2timeout()",this,"1slots_init_ate()",0);
  QMetaObject::Connection::~Connection(auStack_14);
  QTimer::start(*(int *)(this + 0x70));
  return;
}
