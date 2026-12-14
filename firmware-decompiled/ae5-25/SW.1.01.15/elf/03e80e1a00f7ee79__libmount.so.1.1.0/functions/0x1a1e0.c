// 功能：实现 mnt_new_fs：初始化、分配或创建对象并建立所需关联；调用 calloc、getpid、fprintf、FUN_0001a164，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_new_fs
// 地址：0x1a1e0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void * mnt_new_fs(void)

{
  FILE *param0;
  void *pvVar1;
  __pid_t param2;

  pvVar1 = calloc(1,0x88);
  if (pvVar1 != (void *)0x0) {
    *(void **)pvVar1 = pvVar1;
    *(void **)((int)pvVar1 + 4) = pvVar1;
    *(undefined4 *)((int)pvVar1 + 0xc) = 1;
    param0 = stderr;
    if (DAT_00058808 << 0x19 < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","FS");
      FUN_0001a164(pvVar1,"alloc");
      return pvVar1;
    }
  }
  return pvVar1;
}
