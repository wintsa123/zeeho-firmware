// 功能：关闭流：加锁置 +0x91 关闭标志、传播流状态并 notify_all 唤醒等待者。
// 名称：CloseStream
// 地址：0x390fe4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::ConcurrentStreamBuf::CloseStream() */

void __thiscall Aws::Utils::Stream::ConcurrentStreamBuf::CloseStream(ConcurrentStreamBuf *this)

{
  unique_lock<std::mutex> auStack_10 [8];

  std::unique_lock<std::mutex>::unique_lock(auStack_10,(mutex *)(this + 0x44));
  this[0x91] = (ConcurrentStreamBuf)0x1;
  if (*(int *)(this + 0x94) != 0) {
    std::ios::setstate(*(int *)(this + 0x94) + *(int *)(**(int **)(this + 0x94) + -0xc),2);
    *(undefined4 *)(this + 0x94) = 0;
  }
  std::unique_lock<std::mutex>::~unique_lock(auStack_10);
  std::condition_variable::notify_all();
  return;
}
