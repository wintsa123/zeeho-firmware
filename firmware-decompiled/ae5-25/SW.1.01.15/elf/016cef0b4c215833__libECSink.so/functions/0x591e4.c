// 功能：功能未能确认；可见函数指针操作。
// 名称：callback
// 地址：0x591e4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALThread::callback(void*) */

undefined4 OALThread::callback(void *param_1)

{
  (**(code **)(*(int *)param_1 + 8))(param_1);
  return 0;
}
