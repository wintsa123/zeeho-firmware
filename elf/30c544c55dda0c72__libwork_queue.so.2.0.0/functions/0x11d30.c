// 功能：析构 AccThread 对象。
// 名称：~AccThread
// 地址：0x11d30
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::AccThread::~AccThread() */

AccThread * __thiscall service_utils::AccThread::~AccThread(AccThread *this)

{
  *(undefined **)this = &DAT_00022eb4;
  if (this[8] != (AccThread)0x0) {
    __android_log_print(5,0,"Thread %lu went out of scope while running!",*(undefined4 *)(this + 4))
    ;
  }
  return this;
}
