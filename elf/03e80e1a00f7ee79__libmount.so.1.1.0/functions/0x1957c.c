// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、realloc、getpid、fprintf、FUN_000194b0，使用字符串 "cache"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_0001957c
// 地址：0x1957c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001957c(int *param_1,int param_2,int param_3,uint param_4)

{
  FILE *param0;
  void *pvVar1;
  __pid_t param2;
  int iVar2;
  char *pcVar3;
  int iVar4;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cache","libmount/src/cache.c",0xb4,"cache_add_entry");
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("value","libmount/src/cache.c",0xb5,"cache_add_entry");
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("key","libmount/src/cache.c",0xb6,"cache_add_entry");
  }
  iVar4 = param_1[1];
  if (iVar4 == param_1[2]) {
    iVar2 = iVar4 + 0x80;
    pvVar1 = realloc((void *)*param_1,iVar2 * 0xc);
    if (pvVar1 == (void *)0x0) {
      return 0xfffffff4;
    }
    iVar4 = param_1[1];
    *param_1 = (int)pvVar1;
    param_1[2] = iVar2;
  }
  else {
    pvVar1 = (void *)*param_1;
  }
  iVar2 = iVar4 * 0xc;
  *(int *)((int)pvVar1 + iVar2) = param_2;
  *(int *)((int)pvVar1 + iVar2 + 4) = param_3;
  *(uint *)((int)pvVar1 + iVar2 + 8) = param_4;
  param_1[1] = iVar4 + 1;
  param0 = stderr;
  if ((DAT_00058808 & 4) == 0) {
    return 0;
  }
  param2 = getpid();
  fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CACHE");
  if ((param_4 & 4) == 0) {
    pcVar3 = "tag";
  }
  else {
    pcVar3 = "path";
  }
  FUN_000194b0(param_1,"add entry [%2zd] (%s): %s: %s",param_1[1],pcVar3,param_3,param_2);
  return 0;
}
