// 功能：实现 direct_thread_self：处理相关业务逻辑；调用 pthread_once、__errno_location、errno2result、pthread_getspecific，操作全局量 DAT_000366e4、LAB_0002020c_1，根据条件分支处理。
// 名称：direct_thread_self
// 地址：0x20594
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_thread_self(void)

{
  int iVar1;
  int *piVar2;

  iVar1 = pthread_once((pthread_once_t *)&DAT_000366e4,(__init_routine *)&LAB_0002020c_1);
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    errno2result(*piVar2);
  }
  pthread_getspecific(DAT_000366e0);
  return;
}
