// 功能：通过过程链接表转发对 android::Looper::addFd 的调用。
// 名称：addFd
// 地址：0x130b8
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Looper::addFd
               (int param_1,int param_2,int param_3,_func_int_int_int_void_ptr *param_4,
               void *param_5)

{
  addFd(param_1,param_2,param_3,param_4,param_5);
  return;
}
