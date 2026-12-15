// 功能：构造 ReaderWriterLock 对象。
// 名称：ReaderWriterLock
// 地址：0x3930b6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::ReaderWriterLock::ReaderWriterLock() */

ReaderWriterLock * __thiscall
Aws::Utils::Threading::ReaderWriterLock::ReaderWriterLock(ReaderWriterLock *this)

{
  std::atomic<long_long>::atomic(CONCAT44(this,this));
  std::atomic<long_long>::atomic(CONCAT44(this + 8,this + 8));
  Semaphore::Semaphore((Semaphore *)(this + 0x10),0,0x7fffffff);
  Semaphore::Semaphore((Semaphore *)(this + 0x60),0,1);
  std::mutex::mutex((mutex *)(this + 0xb0));
  return this;
}
