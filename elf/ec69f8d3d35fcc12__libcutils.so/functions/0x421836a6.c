// 功能：实现 android_atomic_acquire_store：查询、读取或获取所需数据；调用 android_memory_barrier，读写参数对象字段。
// 名称：android_atomic_acquire_store
// 地址：0x421836a6
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void android_atomic_acquire_store(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = param_1;
  android_memory_barrier();
  return;
}
