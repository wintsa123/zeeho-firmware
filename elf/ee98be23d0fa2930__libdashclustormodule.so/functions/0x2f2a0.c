// 功能：析构 SortAThread 对象。
// 名称：~SortAThread
// 地址：0x2f2a0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* SortAThread::~SortAThread() */

SortAThread * __thiscall SortAThread::~SortAThread(SortAThread *this)

{
  ~SortAThread(this);
  operator_delete(this,8);
  return this;
}
