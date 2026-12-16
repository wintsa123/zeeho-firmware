// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、strlen、mempcpy、stpcpy、FUN_41da36b8，使用字符串 "@ [%p]"，并访问全局量 DAT_41e62ecc，根据条件分支处理。
// 名称：FUN_41dc895c
// 地址：0x41dc895c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc895c(void *param_1,int *param_2)

{
  int iVar1;
  size_t __n;
  char *pcVar2;
  void *pvVar3;
  undefined1 *puVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 local_28 [2];
  undefined1 auStack_20 [4];

  if (param_1 == (void *)0x0) {
    return;
  }
  puVar7 = local_28;
  if (param_2 == (int *)0x0) {
    fprintf(DAT_41e62ecc,"@ [%p] ",param_1);
    return;
  }
  pcVar6 = (char *)param_2[2];
  if (pcVar6 == (char *)0x0) {
    puVar4 = &DAT_41e45c00;
  }
  else {
    __n = strlen(pcVar6);
    iVar1 = -(__n + 0x15 & 0xfffffff8);
    puVar7 = (undefined4 *)((int)local_28 + iVar1);
    pvVar3 = (void *)param_2[3];
    puVar4 = auStack_20 + iVar1;
    *puVar4 = 0x28;
    if (param_1 < pvVar3) {
      iVar5 = (int)pvVar3 - (int)param_1;
      pcVar6 = mempcpy(auStack_20 + iVar1 + 1,pcVar6,__n);
      pcVar2 = "-0x";
    }
    else {
      iVar5 = (int)param_1 - (int)pvVar3;
      pcVar6 = mempcpy(auStack_20 + iVar1 + 1,pcVar6,__n);
      pcVar2 = "+0x";
    }
    pcVar6 = stpcpy(pcVar6,pcVar2);
    *(undefined4 *)((int)local_28 + iVar1) = 0;
    pcVar6 = (char *)FUN_41da36b8(iVar5,iVar5 >> 0x1f,pcVar6,0x10);
    pcVar6[0] = ')';
    pcVar6[1] = '\0';
  }
  pcVar6 = (char *)*param_2;
  if (pcVar6 == (char *)0x0) {
    pcVar6 = "";
    pcVar2 = "";
  }
  else {
    pcVar2 = ":";
  }
  *puVar7 = puVar4;
  puVar7[1] = param_1;
  fprintf(DAT_41e62ecc,"@ %s%s%s[%p] ",pcVar6,pcVar2,(char *)*puVar7,(void *)puVar7[1]);
  return;
}
