// 功能：Looper：添加 Fd。
// 名称：addFd
// 地址：0x1f7d0
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Looper::addFd(int, int, int, int (*)(int, int, void*), void*) */

undefined4 __thiscall
android::Looper::addFd
          (Looper *this,int param_1,int param_2,int param_3,_func_int_int_int_void_ptr *param_4,
          void *param_5)

{
  undefined4 uVar1;
  SimpleLooperCallback *this_00;
  SimpleLooperCallback *local_24;

  if (param_4 == (_func_int_int_int_void_ptr *)0x0) {
    local_24 = (SimpleLooperCallback *)param_4;
  }
  else {
    local_24 = (SimpleLooperCallback *)param_3;
    this_00 = operator_new(0x10);
    SimpleLooperCallback::SimpleLooperCallback(this_00,param_4);
    local_24 = this_00;
    RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
  }
  uVar1 = addFd(this,param_1,param_2,param_3,(sp *)&local_24,param_5);
  sp<android::LooperCallback>::~sp((sp<android::LooperCallback> *)&local_24);
  return uVar1;
}
