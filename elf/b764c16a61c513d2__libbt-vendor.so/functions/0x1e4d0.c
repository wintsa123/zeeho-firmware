// 功能：实现 RTK_btservice_thread_start：初始化、分配或创建对象并建立所需关联；调用 pthread_create，操作全局量 DAT_0003d7c0、LAB_0001de98_1，根据条件分支处理，读写参数对象字段。
// 名称：RTK_btservice_thread_start
// 地址：0x1e4d0
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

int RTK_btservice_thread_start(void)

{
  pthread_t *ppVar1;
  int iVar2;

  ppVar1 = (pthread_t *)(DAT_0003d7c0 + 0x10);
  *(undefined1 *)(DAT_0003d7c0 + 0x6d) = 1;
  iVar2 = pthread_create(ppVar1,(pthread_attr_t *)0x0,FUN_0001e124 + 1,(void *)0x0);
  if (iVar2 == 0) {
    ppVar1 = (pthread_t *)(DAT_0003d7c0 + 0xc);
    *(undefined1 *)(DAT_0003d7c0 + 0x6c) = 1;
    iVar2 = pthread_create(ppVar1,(pthread_attr_t *)0x0,(__start_routine *)&LAB_0001de98_1,
                           (void *)0x0);
    return -(uint)(iVar2 != 0);
  }
  return -1;
}
