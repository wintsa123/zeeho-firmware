// 功能：实现 direct_thread_create：初始化、分配或创建对象并建立所需关联；调用 direct_calloc、direct_messages_warn、direct_strdup、direct_recursive_mutex_init、pthread_cond_init，使用字符串 "direct_thread_create"，并访问全局量 LAB_0001e8a4，根据条件分支处理。
// 名称：direct_thread_create
// 地址：0x1e828
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void * direct_thread_create(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  void *pvVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  pthread_mutex_t *__mutex;

  pcVar2 = param_4;
  pvVar1 = direct_calloc(1,0x78);
  if (pvVar1 == (void *)0x0) {
    direct_messages_warn("direct_thread_create","thread.c",0x97,"out of memory",pcVar2);
  }
  else {
    __mutex = (pthread_mutex_t *)((int)pvVar1 + 0x24);
    pcVar2 = direct_strdup(param_4);
    *(undefined4 *)((int)pvVar1 + 8) = param_1;
    *(undefined4 *)((int)pvVar1 + 0xc) = param_2;
    *(undefined4 *)((int)pvVar1 + 0x10) = param_3;
    *(undefined4 *)((int)pvVar1 + 0x18) = 0xffffffff;
    *(char **)((int)pvVar1 + 4) = pcVar2;
    direct_recursive_mutex_init(__mutex);
    iVar3 = pthread_cond_init((pthread_cond_t *)((int)pvVar1 + 0x40),(pthread_condattr_t *)0x0);
    if (iVar3 != 0) {
      piVar4 = __errno_location();
      errno2result(*piVar4);
    }
    direct_mutex_lock(__mutex);
    direct_thread_init(pvVar1);
    while (*(char *)((int)pvVar1 + 0x21) == '\0') {
      while (iVar3 = pthread_cond_wait((pthread_cond_t *)((int)pvVar1 + 0x40),__mutex), iVar3 != 0)
      {
        piVar4 = __errno_location();
        errno2result(*piVar4);
        if (*(char *)((int)pvVar1 + 0x21) != '\0') goto LAB_0001e8a4;
      }
    }
LAB_0001e8a4:
    direct_mutex_unlock(__mutex);
  }
  return pvVar1;
}
