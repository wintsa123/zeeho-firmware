// 功能：析构 DFUProgressThread 对象。
// 名称：~DFUProgressThread
// 地址：0x16ab0
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* DFUProgressThread::~DFUProgressThread() */

DFUProgressThread * __thiscall DFUProgressThread::~DFUProgressThread(DFUProgressThread *this)

{
  ~DFUProgressThread(this);
  operator_delete(this);
  return this;
}
