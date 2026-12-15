// 功能：析构 WriterLockGuard 对象。
// 名称：~WriterLockGuard
// 地址：0x2af594
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::WriterLockGuard::~WriterLockGuard() */

WriterLockGuard * __thiscall
Aws::Utils::Threading::WriterLockGuard::~WriterLockGuard(WriterLockGuard *this)

{
  Aws::Utils::Threading::ReaderWriterLock::UnlockWriter();
  return this;
}
