// 功能：实现 pthread_attr_setaffinity_np：处理相关业务逻辑；调用 free、realloc、memcpy，根据条件分支处理，返回处理结果。
// 名称：pthread_attr_setaffinity_np
// 地址：0x420fedac
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_attr_setaffinity_np(pthread_attr_t *__attr,size_t __cpusetsize,cpu_set_t *__cpuset)

{
  void *__ptr;

  if (__cpusetsize == 0 || __cpuset == (cpu_set_t *)0x0) {
    free(*(void **)((int)__attr + 0x18));
    __attr->__size[0x18] = '\0';
    __attr->__size[0x19] = '\0';
    __attr->__size[0x1a] = '\0';
    __attr->__size[0x1b] = '\0';
    __attr->__size[0x1c] = '\0';
    __attr->__size[0x1d] = '\0';
    __attr->__size[0x1e] = '\0';
    __attr->__size[0x1f] = '\0';
    return 0;
  }
  __ptr = *(void **)((int)__attr + 0x18);
  if (*(size_t *)(__attr->__size + 0x1c) != __cpusetsize) {
    __ptr = realloc(__ptr,__cpusetsize);
    if (__ptr == (void *)0x0) {
      return 0xc;
    }
    *(void **)((int)__attr + 0x18) = __ptr;
    *(size_t *)((int)__attr + 0x1c) = __cpusetsize;
  }
  memcpy(__ptr,__cpuset,__cpusetsize);
  return 0;
}
