// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_41dc8914、FUN_41dc895c、fprintf、DataMemoryBarrier、ExclusiveAccess，使用字符串 "- %p "，并访问全局量 DAT_41e62ecc，根据条件分支处理。
// 名称：FUN_41dc8de4
// 地址：0x41dc8de4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc8de4(void *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined1 auStack_30 [20];

  if (param_1 != (void *)0x0) {
    uVar2 = FUN_41dc8914(param_2,auStack_30);
    FUN_41dc895c(param_2,uVar2);
    fprintf(DAT_41e62ecc,"- %p\n",param_1);
    iVar1 = DAT_41e62ed0;
    if (param_1 == mallwatch) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0x41e62ed0);
        bVar3 = (bool)hasExclusiveAccess(0x41e62ed0);
      } while (!bVar3);
      DAT_41e62ed0 = 0;
      if (1 < iVar1) {
        FUN_41d88d10(&DAT_41e62ed0,0x81,1);
      }
      do {
        ExclusiveAccess(0x41e62ed0);
        bVar3 = DAT_41e62ed0 == 0;
        if (!bVar3) goto LAB_41dc8eca;
        bVar3 = (bool)hasExclusiveAccess(0x41e62ed0);
      } while (!bVar3);
      DAT_41e62ed0 = 1;
      DataMemoryBarrier(0x1b);
      bVar3 = true;
LAB_41dc8eca:
      if (!bVar3) {
        FUN_41dc3328();
      }
    }
    __free_hook = DAT_41e62ed4;
    __malloc_hook = DAT_41e62ed8;
    __realloc_hook = DAT_41e62edc;
    __memalign_hook = DAT_41e62ee0;
    if (DAT_41e62ed4 == (code *)0x0) {
      free(param_1);
    }
    else {
      (*DAT_41e62ed4)(param_1,param_2);
    }
    iVar1 = DAT_41e62ed0;
    __malloc_hook = 0x41dc8b5d;
    __free_hook = (code *)0x41dc8de5;
    __realloc_hook = 0x41dc8c61;
    __memalign_hook = 0x41dc8a55;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x41e62ed0);
      bVar3 = (bool)hasExclusiveAccess(0x41e62ed0);
    } while (!bVar3);
    DAT_41e62ed0 = 0;
    if (1 < iVar1) {
      FUN_41d88d10(&DAT_41e62ed0,0x81,1);
    }
  }
  return;
}
