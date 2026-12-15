// 功能：实现 android_atomic_and：处理相关业务逻辑；调用 android_memory_barrier、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段。
// 名称：android_atomic_and
// 地址：0x42183732
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void android_atomic_and(uint param_1,uint *param_2)

{
  bool bVar1;

  android_memory_barrier();
  do {
    ExclusiveAccess(param_2);
    bVar1 = (bool)hasExclusiveAccess(param_2);
  } while (!bVar1);
  *param_2 = *param_2 & param_1;
  return;
}
