// 功能：线程入口回调：通过虚表槽（偏移 8）调用线程对象的虚函数并返回 0，作为 pthread_create 的启动例程。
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
