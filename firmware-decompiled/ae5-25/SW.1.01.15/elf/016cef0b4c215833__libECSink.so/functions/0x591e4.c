// 功能：实现 callback：处理相关业务逻辑；调用 OALThread::callback，读写参数对象字段，返回处理结果。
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
