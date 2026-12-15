// 功能：实现 nl_hash_table_alloc：初始化、分配或创建对象并建立所需关联；调用 calloc、free，根据条件分支处理，返回处理结果。
// 名称：nl_hash_table_alloc
// 地址：0x1aeb8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

size_t * nl_hash_table_alloc(size_t param_1)

{
  size_t *__ptr;
  void *pvVar1;

  __ptr = calloc(1,8);
  if (__ptr != (size_t *)0x0) {
    pvVar1 = calloc(param_1,4);
    __ptr[1] = (size_t)pvVar1;
    if (pvVar1 == (void *)0x0) {
      free(__ptr);
      __ptr = (size_t *)0x0;
    }
    else {
      *__ptr = param_1;
    }
  }
  return __ptr;
}
