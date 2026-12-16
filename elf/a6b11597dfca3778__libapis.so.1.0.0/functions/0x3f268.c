// 功能：析构 ChecksumVerifyThread 对象。
// 名称：~ChecksumVerifyThread
// 地址：0x3f268
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* ChecksumVerifyThread::~ChecksumVerifyThread() */

ChecksumVerifyThread * __thiscall
ChecksumVerifyThread::~ChecksumVerifyThread(ChecksumVerifyThread *this)

{
  ~ChecksumVerifyThread(this);
  operator_delete(this);
  return this;
}
