// 功能：实现 callback：处理相关业务逻辑；调用 service_utils::AccThread::callback，读写参数对象字段，返回处理结果。
// 名称：callback
// 地址：0x11d24
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::AccThread::callback(void*) */

undefined4 service_utils::AccThread::callback(void *param_1)

{
  (**(code **)(*(int *)param_1 + 8))();
  return 0;
}
