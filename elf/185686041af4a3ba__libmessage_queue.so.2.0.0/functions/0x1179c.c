// 功能：实现 stop：清理、释放相关资源或注销对象；调用 service_utils::MessageQueue::stop、android::Thread::requestExitAndWait、android::RefBase::decStrong，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：stop
// 地址：0x1179c
// 组件：libmessage_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::MessageQueue::stop() */

void __thiscall service_utils::MessageQueue::stop(MessageQueue *this)

{
  android::Thread::requestExitAndWait();
  if (*(void **)(this + 0xc) != (void *)0x0) {
    android::RefBase::decStrong(*(void **)(this + 0xc));
  }
  *(undefined4 *)(this + 0xc) = 0;
  return;
}
