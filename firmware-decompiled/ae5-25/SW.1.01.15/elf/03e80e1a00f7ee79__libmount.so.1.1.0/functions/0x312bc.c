// 功能：实现 mnt_new_monitor：初始化、分配或创建对象并建立所需关联；调用 calloc、getpid、fprintf、FUN_00030894，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_new_monitor
// 地址：0x312bc
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 * mnt_new_monitor(void)

{
  FILE *param0;
  undefined4 *puVar1;
  __pid_t param2;

  puVar1 = calloc(1,0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 1;
    puVar1[1] = 0xffffffff;
    puVar1[2] = puVar1 + 2;
    puVar1[3] = puVar1 + 2;
    param0 = stderr;
    if (DAT_00058808 << 0x14 < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","MONITOR");
      FUN_00030894(puVar1,"alloc");
      return puVar1;
    }
  }
  return puVar1;
}
