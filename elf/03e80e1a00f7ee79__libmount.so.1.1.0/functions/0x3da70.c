// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003da4c、__errno_location、fgets、fclose、strlen，使用字符串 "re"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003da70
// 地址：0x3da70
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0003da70(undefined4 param_1,int *param_2,int param_3,int param_4,undefined4 param_5,
                undefined4 param_6)

{
  FILE *__stream;
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char acStack_29 [5];
  undefined4 local_24;

  *param_2 = 0;
  iVar4 = -(param_3 * 7 + 7U & 0xfffffff8);
  __stream = (FILE *)FUN_0003da4c(param_1,"re",param_5,param_6);
  if (__stream == (FILE *)0x0) {
    piVar5 = __errno_location();
    return -*piVar5;
  }
  pcVar1 = fgets(acStack_29 + iVar4 + 1,param_3 * 7,__stream);
  if (pcVar1 == (char *)0x0) {
    piVar5 = __errno_location();
    iVar3 = *piVar5;
    fclose(__stream);
    if (iVar3 != 0) {
      return -iVar3;
    }
  }
  else {
    fclose(__stream);
  }
  sVar2 = strlen(acStack_29 + iVar4 + 1);
  if (acStack_29[(sVar2 - 1) + iVar4 + 1] == '\n') {
    acStack_29[(sVar2 - 1) + iVar4 + 1] = '\0';
  }
  iVar3 = FUN_0003c8b0(param_3,&local_24,0);
  *param_2 = iVar3;
  if (iVar3 == 0) {
    iVar4 = -0xc;
  }
  else {
    if (param_4 == 0) {
      iVar4 = FUN_0003cb60(acStack_29 + iVar4 + 1,iVar3,local_24);
    }
    else {
      iVar4 = FUN_0003cc60(acStack_29 + iVar4 + 1,iVar3,local_24,0);
    }
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      __sched_cpufree((cpu_set_t *)*param_2);
      iVar4 = -0x16;
    }
  }
  return iVar4;
}
