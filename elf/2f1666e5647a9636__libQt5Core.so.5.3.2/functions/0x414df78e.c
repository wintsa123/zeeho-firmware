// 功能：析构 QThread 对象。
// 名称：~QThread
// 地址：0x414df78e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::~QThread() */

QThread * __thiscall QThread::~QThread(QThread *this)

{
  ~QThread(this);
  operator_delete(this);
  return this;
}
