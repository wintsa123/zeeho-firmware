// 功能：析构 ReaderLockGuard 对象。
// 名称：~ReaderLockGuard
// 地址：0x2af540
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::ReaderLockGuard::~ReaderLockGuard() */

ReaderLockGuard * __thiscall
Aws::Utils::Threading::ReaderLockGuard::~ReaderLockGuard(ReaderLockGuard *this)

{
  if (this[4] == (ReaderLockGuard)0x0) {
    Aws::Utils::Threading::ReaderWriterLock::UnlockReader();
  }
  else {
    Aws::Utils::Threading::ReaderWriterLock::UnlockWriter();
  }
  return this;
}
