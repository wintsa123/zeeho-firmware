// 功能：实现 nl_data_alloc：初始化、分配或创建对象并建立所需关联；调用 calloc、free、memcpy，根据条件分支处理，返回处理结果。
// 名称：nl_data_alloc
// 地址：0x1a4fc
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

size_t * nl_data_alloc(void *param_1,size_t param_2)

{
  size_t *__ptr;
  void *__dest;

  __ptr = calloc(1,8);
  if (__ptr != (size_t *)0x0) {
    __dest = calloc(1,param_2);
    __ptr[1] = (size_t)__dest;
    if (__dest == (void *)0x0) {
      free(__ptr);
      __ptr = (size_t *)0x0;
    }
    else {
      *__ptr = param_2;
      if (param_1 != (void *)0x0) {
        memcpy(__dest,param_1,param_2);
      }
    }
  }
  return __ptr;
}
