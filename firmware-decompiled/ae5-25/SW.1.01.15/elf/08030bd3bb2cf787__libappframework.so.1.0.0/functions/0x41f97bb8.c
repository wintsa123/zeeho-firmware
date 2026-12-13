// 功能：功能未能确认；可见函数指针操作。
// 名称：callback
// 地址：0x41f97bb8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::Thread::callback(void*) */

undefined4 spappframework::Thread::callback(void *param_1)

{
  (**(code **)(*(int *)param_1 + 8))();
  return 0;
}
