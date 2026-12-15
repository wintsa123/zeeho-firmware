// 功能：析构 ProblemFeedback 对象。
// 名称：~ProblemFeedback
// 地址：0x184b24
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ProblemFeedback::~ProblemFeedback() */

ProblemFeedback * __thiscall ProblemFeedback::~ProblemFeedback(ProblemFeedback *this)

{
  *(undefined ***)this = &PTR_metaObject_0212dfe4;
  *(undefined **)(this + 8) = &DAT_0212e128;
  QTimer::~QTimer((QTimer *)(this + 0xf8));
  QList<QString>::~QList((QList<QString> *)(this + 0xec));
  QList<int>::~QList((QList<int> *)(this + 0xe8));
  QList<QString>::~QList((QList<QString> *)(this + 0xe4));
  QList<int>::~QList((QList<int> *)(this + 0xe0));
  QTimer::~QTimer((QTimer *)(this + 0xc0));
  FirstBaseWidget::~FirstBaseWidget((FirstBaseWidget *)this);
  return this;
}
