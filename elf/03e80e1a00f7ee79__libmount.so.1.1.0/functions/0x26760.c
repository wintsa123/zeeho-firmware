// 功能：实现 mnt_new_context：初始化、分配或创建对象并建立所需关联；调用 calloc、getuid、geteuid、mnt_context_reset_status、getpid，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_new_context
// 地址：0x26760
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void * mnt_new_context(void)

{
  FILE *param0;
  void *pvVar1;
  __uid_t _Var2;
  __uid_t _Var3;
  __pid_t param2;
  char *pcVar4;
  uint uVar5;

  pvVar1 = calloc(1,0xb0);
  if (pvVar1 != (void *)0x0) {
    *(int *)((int)pvVar1 + 0x4c) = (int)pvVar1 + 0x4c;
    *(int *)((int)pvVar1 + 0x50) = (int)pvVar1 + 0x4c;
    _Var2 = getuid();
    _Var3 = geteuid();
    mnt_context_reset_status(pvVar1);
    uVar5 = (uint)(_Var2 != _Var3);
    if (_Var2 != 0) {
      uVar5 = 1;
    }
    *(undefined4 *)((int)pvVar1 + 0x3c) = 0xffffffff;
    *(uint *)((int)pvVar1 + 4) = uVar5;
    *(undefined4 *)((int)pvVar1 + 0x98) = 0xffffffff;
    *(undefined4 *)((int)pvVar1 + 0xa0) = 0xffffffff;
    *(int *)((int)pvVar1 + 0xa8) = (int)pvVar1 + 0x98;
    param0 = stderr;
    if (DAT_00058808 << 0x16 < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
      if (*(int *)((int)pvVar1 + 4) == 0) {
        pcVar4 = "";
      }
      else {
        pcVar4 = "[RESTRICTED]";
      }
      FUN_000264f4(pvVar1,"----> allocate %s",pcVar4);
      return pvVar1;
    }
  }
  return pvVar1;
}
