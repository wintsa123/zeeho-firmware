// 功能：实现 mnt_new_tabdiff：初始化、分配或创建对象并建立所需关联；调用 calloc、getpid、fprintf、FUN_0001feb0，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_new_tabdiff
// 地址：0x20018
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void * mnt_new_tabdiff(void)

{
  FILE *param0;
  void *pvVar1;
  __pid_t param2;

  pvVar1 = calloc(1,0x14);
  param0 = stderr;
  if (pvVar1 != (void *)0x0) {
    if (DAT_00058808 << 0x15 < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","DIFF");
      FUN_0001feb0(pvVar1,"alloc");
    }
    *(int *)((int)pvVar1 + 4) = (int)pvVar1 + 4;
    *(int *)((int)pvVar1 + 8) = (int)pvVar1 + 4;
    *(int *)((int)pvVar1 + 0xc) = (int)pvVar1 + 0xc;
    *(int *)((int)pvVar1 + 0x10) = (int)pvVar1 + 0xc;
  }
  return pvVar1;
}
