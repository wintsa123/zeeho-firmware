// 功能：实现 Core_GetTLS：查询、读取或获取所需数据；调用 pthread_getspecific、direct_calloc、direct_messages_warn、pthread_setspecific、__errno_location，使用字符串 "Core_GetTLS"，并访问全局量 DAT_000c0c44，根据条件分支处理。
// 名称：Core_GetTLS
// 地址：0x464f0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void * Core_GetTLS(void)

{
  void *__pointer;
  int iVar1;
  int *piVar2;
  undefined4 in_r3;

  __pointer = pthread_getspecific(DAT_000c0c44);
  if (__pointer == (void *)0x0) {
    __pointer = (void *)direct_calloc(1,0x2c);
    if (__pointer == (void *)0x0) {
      direct_messages_warn("Core_GetTLS","core.c",0x71e,"out of memory",in_r3);
    }
    else {
      iVar1 = pthread_setspecific(DAT_000c0c44,__pointer);
      if (iVar1 != 0) {
        piVar2 = __errno_location();
        errno2result(*piVar2);
      }
    }
  }
  return __pointer;
}
