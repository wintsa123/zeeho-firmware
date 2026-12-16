// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003cd9c、ERROR、FUN_000360d8、free、FUN_00034170，使用字符串 "%3d: DNSServiceCreateConnection STOP PID[%d](…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_00038504
// 地址：0x38504
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00038504(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *__ptr;
  void *__ptr_00;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (DAT_0007ad18 != 0) {
    FUN_0003cd9c(1,"%3d: DNSServiceCreateConnection STOP PID[%d](%s)",param_1[2],param_1[3],
                 param_1 + 4);
  }
  puVar2 = &DAT_0007ace0;
  while (__ptr = (undefined4 *)*puVar2, __ptr != (undefined4 *)0x0) {
    if ((undefined4 *)__ptr[1] == param_1) {
      if (__ptr == param_1) {
        FUN_0003cd9c(0,"connection_termination ERROR (*req)->primary == *req for %p %d",param_1,
                     param_1[2]);
      }
      if (__ptr[0x20] != 0) {
        FUN_0003cd9c(0,
                     "connection_termination ERROR How can subordinate req %p %d have replies queued?"
                     ,__ptr,__ptr[2]);
      }
      FUN_000360d8(__ptr);
      *puVar2 = *__ptr;
      free(__ptr);
    }
    else {
      puVar2 = __ptr;
    }
  }
  while (__ptr_00 = (void *)param_1[0x24], __ptr_00 != (void *)0x0) {
    if (DAT_0007ad18 != 0) {
      uVar3 = param_1[2];
      uVar4 = *(undefined4 *)((int)__ptr_00 + 4);
      uVar1 = FUN_00034170(*(int *)((int)__ptr_00 + 0x1c) + 4,
                           *(int *)(*(int *)((int)__ptr_00 + 0x1c) + 0x24) + 4,&DAT_0007ad4f);
      FUN_0003cd9c(1,"%3d: DNSServiceRegisterRecord(%u %s) STOP PID[%d](%s)",uVar3,uVar4,uVar1,
                   param_1[3],param_1 + 4);
    }
    param_1[0x24] = *(undefined4 *)param_1[0x24];
    *(undefined4 *)(*(int *)((int)__ptr_00 + 0x1c) + 0x44) = 0;
    if (*(char *)((int)__ptr_00 + 0x14) != '\0') {
      *(undefined1 *)((int)__ptr_00 + 0x14) = 0;
    }
    if (DAT_0007ad10 != 0) {
      FUN_00038404(*(undefined4 *)((int)__ptr_00 + 0x1c),param_1,0);
    }
    FUN_0001bb38(&DAT_0007ad20,*(undefined4 *)((int)__ptr_00 + 0x1c));
    free(__ptr_00);
  }
  return;
}
