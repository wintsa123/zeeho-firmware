// 功能：构造 BTCallbackThread 对象。
// 名称：BTCallbackThread
// 地址：0x37934
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BTCallbackThread::BTCallbackThread() */

BTCallbackThread * __thiscall spbt::BTCallbackThread::BTCallbackThread(BTCallbackThread *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x6c));
  android::Thread::Thread((Thread *)(this + 8),true);
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0x5cce8;
  *(undefined4 *)(this + 8) = 0x5cd18;
  *(undefined4 *)(this + 0x6c) = 0x5cd4c;
  android::sp<spbt::IBlueToothCallback>::operator=
            ((sp<spbt::IBlueToothCallback> *)(this + 4),(IBlueToothCallback *)0x0);
  return this;
}
