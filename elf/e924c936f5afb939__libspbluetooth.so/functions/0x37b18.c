// 功能：构造 BTCallbackThread 对象。
// 名称：BTCallbackThread
// 地址：0x37b18
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BTCallbackThread::BTCallbackThread() */

BTCallbackThread * __thiscall spbt::BTCallbackThread::BTCallbackThread(BTCallbackThread *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  iVar2 = *in_r1;
  iVar1 = in_r1[1];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  *(int *)(this + *(int *)(*(int *)this + -0x10)) = in_r1[2];
  *(undefined4 *)(this + 4) = 0;
  android::sp<spbt::IBlueToothCallback>::operator=
            ((sp<spbt::IBlueToothCallback> *)(this + 4),(IBlueToothCallback *)0x0);
  return this;
}
