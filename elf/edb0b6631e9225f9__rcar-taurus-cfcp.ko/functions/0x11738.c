// 功能：实现 cfcp_wait_ack_add_frame：执行同步、等待或加解锁操作；调用 kmem_cache_alloc、printk、mutex_lock、memcpy、ktime_get，使用字符串 "cfcp_wait_ack_add_frame"，根据条件分支处理，包含循环遍历。
// 名称：cfcp_wait_ack_add_frame
// 地址：0x11738
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfcp_wait_ack_add_frame(int param_1,void *param_2,size_t param_3)

{
  void *__dest;
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 local_28;
  undefined4 uStack_24;

  __dest = (void *)kmem_cache_alloc(_DAT_0001a134,0x24080c0);
  if (__dest == (void *)0x0) {
    printk(&_LC0,"cfcp_wait_ack_add_frame",0x1e);
  }
  else {
    iVar3 = 0;
    mutex_lock(param_1 + 0x8a0);
    memcpy(__dest,param_2,param_3);
    *(undefined1 *)((int)__dest + 0x400) = 0;
    ktime_get(&local_28);
    iVar2 = *(int *)(param_1 + 0x8ac);
    *(undefined4 *)((int)__dest + 0x410) = local_28;
    *(undefined4 *)((int)__dest + 0x414) = uStack_24;
    piVar1 = *(int **)(iVar2 + 4);
    *(int *)(iVar2 + 4) = (int)__dest + 0x404;
    *(int *)((int)__dest + 0x404) = iVar2;
    *(int **)((int)__dest + 0x408) = piVar1;
    *piVar1 = (int)__dest + 0x404;
    if (*(int *)(param_1 + 0x8e0) << 0x17 < 0) {
      printk(&_LC1,"cfcp_wait_ack_add_frame",0x2d);
      for (; iVar3 < (int)param_3; iVar3 = iVar3 + 1) {
        printk(" %02x",*(undefined1 *)((int)__dest + iVar3));
      }
      printk(&_LC3);
    }
    mutex_unlock(param_1 + 0x8a0);
  }
  return;
}
