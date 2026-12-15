// 功能：析构 CustomFunction 对象。
// 名称：~CustomFunction
// 地址：0xbcbbc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::~CustomFunction() */

CustomFunction * __thiscall CustomFunction::~CustomFunction(CustomFunction *this)

{
  *(undefined ***)this = &PTR_metaObject_0212df88;
  QString::~QString((QString *)(this + 0xb0));
  QString::~QString((QString *)(this + 0xac));
  QTimer::~QTimer((QTimer *)(this + 0x94));
  QTimer::~QTimer((QTimer *)(this + 0x7c));
  QTimer::~QTimer((QTimer *)(this + 100));
  QTimer::~QTimer((QTimer *)(this + 0x14));
  QList<QString>::~QList((QList<QString> *)(this + 0x10));
  QList<QString>::~QList((QList<QString> *)(this + 0xc));
  QList<DIALOG_INFO>::~QList((QList<DIALOG_INFO> *)(this + 8));
  QObject::~QObject((QObject *)this);
  return this;
}
