// 功能：析构 QThreadPool 对象。
// 名称：~QThreadPool
// 地址：0x414e03b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadPool::~QThreadPool() */

QThreadPool * __thiscall QThreadPool::~QThreadPool(QThreadPool *this)

{
  ~QThreadPool(this);
  operator_delete(this);
  return this;
}
