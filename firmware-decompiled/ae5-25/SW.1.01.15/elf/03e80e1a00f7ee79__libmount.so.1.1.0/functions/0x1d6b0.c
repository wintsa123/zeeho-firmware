// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 block、getpid、fprintf、FUN_0001c5dc、FUN_0001c9a4，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_0001d6b0
// 地址：0x1d6b0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001d6fe) */
/* WARNING: Removing unreachable block (ram,0x0001d702) */
/* WARNING: Removing unreachable block (ram,0x0001d70e) */

int FUN_0001d6b0(undefined4 *param_1)

{
  FILE *param0;
  int iVar1;
  void *__ptr;
  int iVar2;
  __pid_t param2;
  int iVar3;

  param0 = stderr;
  if (DAT_00058808 << 0x16 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
    FUN_0001c5dc("fixing user");
  }
  iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar1 = FUN_0001c9a4(*param_1,&DAT_00040f1c);
  if (iVar1 == 0) {
    getuid();
    __ptr = (void *)FUN_00025730();
    if (__ptr != (void *)0x0) {
      if (iVar3 == 0) {
        iVar3 = iVar2;
      }
      iVar2 = FUN_0001c8c0(param_1,iVar3,__ptr,0);
      free(__ptr);
      return iVar2;
    }
    iVar1 = -0xc;
  }
  else if (iVar1 == 1) {
    iVar1 = 0;
  }
  return iVar1;
}
