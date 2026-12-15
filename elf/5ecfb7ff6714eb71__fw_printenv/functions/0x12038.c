// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、FUN_000119f4、FUN_00012880、FUN_000117d8、free，使用字符串 "Cannot malloc %zu bytes: %s "，并访问全局量 LAB_000120be，根据条件分支处理。
// 名称：FUN_00012038
// 地址：0x12038
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

undefined4 FUN_00012038(int param_1,int param_2)

{
  FILE *param0;
  int iVar1;
  size_t __n;
  void *__ptr;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  size_t param2;
  undefined4 *puVar5;
  char *pcVar6;

  if (param_1 < 2) {
    piVar2 = __errno_location();
    uVar3 = 0xffffffff;
    *piVar2 = 0x16;
  }
  else {
    iVar1 = FUN_000119f4();
    if (iVar1 == 0) {
      uVar3 = *(undefined4 *)(param_2 + 4);
      iVar1 = FUN_00012880(param_1,param_2);
      if (iVar1 < 0) {
        uVar3 = 1;
      }
      else {
        if (param_1 == 2) {
          __ptr = (void *)0x0;
LAB_000120be:
          FUN_000117d8(uVar3,__ptr);
          free(__ptr);
          uVar3 = FUN_00011780();
          return uVar3;
        }
        puVar5 = (undefined4 *)(param_2 + 8);
        pcVar6 = (char *)*puVar5;
        iVar1 = 2;
        __n = strlen(pcVar6);
        __ptr = (void *)0x0;
        param2 = 0;
        while( true ) {
          iVar4 = __n + param2;
          iVar1 = iVar1 + 1;
          __ptr = realloc(__ptr,iVar4 + 1U);
          param0 = stderr;
          if (__ptr == (void *)0x0) break;
          memcpy((void *)((int)__ptr + param2),pcVar6,__n);
          *(undefined1 *)((int)__ptr + iVar4) = 0;
          if (param_1 == iVar1) goto LAB_000120be;
          puVar5 = puVar5 + 1;
          pcVar6 = (char *)*puVar5;
          __n = strlen(pcVar6);
          *(undefined1 *)((int)__ptr + iVar4) = 0x20;
          param2 = iVar4 + 1U;
        }
        piVar2 = __errno_location();
        pcVar6 = strerror(*piVar2);
        fprintf(param0,"Cannot malloc %zu bytes: %s\n",param2,pcVar6);
        uVar3 = 0xffffffff;
      }
    }
    else {
      fwrite("Error: environment not initialized\n",1,0x23,stderr);
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}
