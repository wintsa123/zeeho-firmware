// 功能：实现 StartThread：初始化、分配或创建对象并建立所需关联；调用 rtc::PlatformThread::StartThread、FUN_00074250，返回处理结果。
// 名称：StartThread
// 地址：0x742a0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* rtc::PlatformThread::StartThread(void*) */

undefined4 rtc::PlatformThread::StartThread(void *param_1)

{
  FUN_00074250();
  return 0;
}
