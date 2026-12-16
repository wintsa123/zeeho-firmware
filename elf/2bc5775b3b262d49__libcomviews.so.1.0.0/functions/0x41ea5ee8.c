// 功能：构造 ComToast 对象。
// 名称：ComToast
// 地址：0x41ea5ee8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComToast::ComToast(QRect, QString const&, int, QString const&, QWidget*) */

ComToast * __thiscall ComToast::ComToast(ComToast *this)

{
  Ui_ComToastForm *this_00;
  QTimer *this_01;
  undefined4 *in_stack_00000004;
  undefined4 *in_stack_0000000c;
  undefined4 in_stack_00000010;
  RefCount *local_2c [2];

  QWidget::QWidget((QWidget *)this,in_stack_00000010,0);
  *(undefined ***)this = &PTR_metaObject_41f055d0;
  *(undefined ***)(this + 8) = &PTR__ComToast_41f056a0;
  this_00 = operator_new(0x4c);
  *(Ui_ComToastForm **)(this + 0x18) = this_00;
  Ui_ComToastForm::setupUi(this_00,(QWidget *)this);
  local_2c[0] = (RefCount *)*in_stack_00000004;
  QtPrivate::RefCount::ref(local_2c[0]);
  setMessage(this,(QString *)local_2c);
  QString::~QString((QString *)local_2c);
  local_2c[0] = (RefCount *)*in_stack_0000000c;
  QtPrivate::RefCount::ref(local_2c[0]);
  setImage(this,(QString *)local_2c);
  QString::~QString((QString *)local_2c);
  this_01 = operator_new(0x18);
  QTimer::QTimer(this_01,(QObject *)this);
  *(QTimer **)(this + 0x1c) = this_01;
  QObject::connect((QString *)local_2c,this_01,"2timeout()",this,"1showsTimeout()",0);
  QMetaObject::Connection::~Connection((Connection *)local_2c);
  QWidget::setGeometry(this);
  QTimer::start(*(int *)(this + 0x1c));
  return this;
}
