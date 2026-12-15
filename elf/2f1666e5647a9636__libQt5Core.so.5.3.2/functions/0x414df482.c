// 功能：析构 QSemaphore 对象。
// 名称：~QSemaphore
// 地址：0x414df482
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSemaphore::~QSemaphore() */

QSemaphore * __thiscall QSemaphore::~QSemaphore(QSemaphore *this)

{
  QMutex *this_00;

  this_00 = *(QMutex **)this;
  if (this_00 != (QMutex *)0x0) {
    QWaitCondition::~QWaitCondition((QWaitCondition *)(this_00 + 4));
    QMutex::~QMutex(this_00);
    operator_delete(this_00);
  }
  return this;
}
