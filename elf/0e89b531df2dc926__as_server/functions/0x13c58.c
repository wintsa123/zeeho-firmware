// 功能：调用 operator_new 分配对象存储空间。
// 名称：_INIT_3
// 地址：0x13c58
// 组件：as_server
// 反编译器：Ghidra 12.2

void _INIT_3(void)

{
  pthread_mutex_t *ppVar1;

  ppVar1 = operator_new(0x18);
  pthread_mutex_init(ppVar1,(pthread_mutexattr_t *)0x0);
  DAT_0005856c = ppVar1;
  ppVar1 = operator_new(0x18);
  pthread_mutex_init(ppVar1,(pthread_mutexattr_t *)0x0);
  DAT_00058564 = ppVar1;
  return;
}
