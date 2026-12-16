// 功能：实现 android_atomic_add：设置、写入或发送数据；调用 android_memory_barrier、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段。
// 名称：android_atomic_add
// 地址：0x42183704
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void android_atomic_add(int param_1,int *param_2)

{
  bool bVar1;

  android_memory_barrier();
  do {
    ExclusiveAccess(param_2);
    bVar1 = (bool)hasExclusiveAccess(param_2);
  } while (!bVar1);
  *param_2 = *param_2 + param_1;
  return;
}
