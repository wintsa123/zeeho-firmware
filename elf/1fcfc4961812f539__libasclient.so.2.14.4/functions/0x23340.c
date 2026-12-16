// 功能：调用 pthread_mutex_lock 获取互斥锁；调用 pthread_mutex_unlock 释放互斥锁。
// 名称：bytesUsed
// 地址：0x23340
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecordRt::bytesUsed() */

undefined4 __thiscall ClientRecordRt::bytesUsed(ClientRecordRt *this)

{
  undefined4 uVar1;
  pthread_mutex_t *__mutex;

  __mutex = *(pthread_mutex_t **)(this + 0x60);
  pthread_mutex_lock(__mutex);
  uVar1 = _bytesUsed(this);
  pthread_mutex_unlock(__mutex);
  return uVar1;
}
