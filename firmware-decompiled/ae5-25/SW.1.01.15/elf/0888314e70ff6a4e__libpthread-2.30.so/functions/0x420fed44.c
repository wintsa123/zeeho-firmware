// 功能：功能未能确认；可见对 __mempcpy 的调用。
// 名称：pthread_attr_getaffinity_np
// 地址：0x420fed44
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_attr_getaffinity_np(pthread_attr_t *__attr,size_t __cpusetsize,cpu_set_t *__cpuset)

{
  uint __n;
  char *pcVar1;
  void *pvVar2;

  pvVar2 = *(void **)((int)__attr + 0x18);
  if (pvVar2 == (void *)0x0) {
    memset(__cpuset,-1,__cpusetsize);
    return 0;
  }
  __n = *(uint *)((int)__attr + 0x1c);
  if (__cpusetsize < __n) {
    pcVar1 = (char *)((__cpusetsize - 1) + (int)pvVar2);
    do {
      pcVar1 = pcVar1 + 1;
      if (*pcVar1 != '\0') {
        return 0x16;
      }
    } while (pcVar1 != (char *)((__n - 1) + (int)pvVar2));
  }
  if (__cpusetsize <= __n) {
    __n = __cpusetsize;
  }
  pvVar2 = __mempcpy(__cpuset,pvVar2,__n);
  if (*(uint *)((int)__attr + 0x1c) < __cpusetsize) {
    memset(pvVar2,0,__cpusetsize - *(uint *)((int)__attr + 0x1c));
    return 0;
  }
  return 0;
}
