// 功能：实现 android_log_format_free：转换、编码或序列化数据；调用 free，包含循环遍历，读写参数对象字段。
// 名称：android_log_format_free
// 地址：0x421a1aa0
// 组件：liblog.so
// 反编译器：Ghidra 12.2

void android_log_format_free(void *param_1)

{
  void *__ptr;
  void *pvVar1;

  __ptr = *(void **)((int)param_1 + 4);
  while (__ptr != (void *)0x0) {
    pvVar1 = *(void **)((int)__ptr + 8);
    free(__ptr);
    __ptr = pvVar1;
  }
  free(param_1);
  return;
}
