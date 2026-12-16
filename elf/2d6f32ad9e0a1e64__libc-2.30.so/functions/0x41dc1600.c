// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41dc15e8、malloc、mempcpy、memcpy、free，操作全局量 LAB_41dc1636，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dc1600
// 地址：0x41dc1600
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41dc1600(int param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  void *__dest;
  int iVar3;
  size_t __n;
  int *piVar4;
  size_t __n_00;
  int iVar5;
  void *__dest_00;
  void *pvVar6;
  void *pvVar7;

  iVar1 = FUN_41dc15e8();
  pvVar7 = *(void **)(param_1 + 0xc);
  iVar3 = *(int *)(param_1 + 0x2c);
  pvVar6 = *(void **)(param_1 + 0x24);
  __n_00 = param_2 - (int)pvVar7;
  __n = __n_00 - iVar1;
  if ((uint)(iVar3 - (int)pvVar6) < __n) {
    pvVar2 = malloc(__n + 100);
    if (pvVar2 == (void *)0x0) {
      return 0xffffffff;
    }
    __dest_00 = (void *)((int)pvVar2 + 100);
    if (iVar1 < 0) {
      __dest = mempcpy(__dest_00,(void *)(iVar3 + iVar1),-iVar1);
      memcpy(__dest,pvVar7,__n_00);
    }
    else {
      memcpy(__dest_00,(void *)((int)pvVar7 + iVar1),__n);
    }
    free(pvVar6);
    *(size_t *)(param_1 + 0x2c) = (int)pvVar2 + __n + 100;
    __n_00 = param_2 - *(int *)(param_1 + 0xc);
    *(void **)(param_1 + 0x24) = pvVar2;
  }
  else {
    iVar5 = (iVar3 - (int)pvVar6) - __n;
    if (iVar1 < 0) {
      memmove((void *)((int)pvVar6 + iVar5),(void *)(iVar3 + iVar1),-iVar1);
      pvVar7 = *(void **)(param_1 + 0xc);
      __n = param_2 - (int)pvVar7;
      pvVar6 = (void *)(*(int *)(param_1 + 0x24) + (iVar5 - iVar1));
    }
    else {
      if (__n == 0) {
        __dest_00 = (void *)(iVar5 + (int)pvVar6);
        goto LAB_41dc1636;
      }
      pvVar7 = (void *)((int)pvVar7 + iVar1);
      pvVar6 = (void *)((int)pvVar6 + iVar5);
    }
    memcpy(pvVar6,pvVar7,__n);
    __n_00 = param_2 - *(int *)(param_1 + 0xc);
    __dest_00 = (void *)(iVar5 + *(int *)(param_1 + 0x24));
  }
LAB_41dc1636:
  piVar4 = *(int **)(param_1 + 0x30);
  *(void **)(param_1 + 0x28) = __dest_00;
  for (; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
    piVar4[2] = piVar4[2] - __n_00;
  }
  return 0;
}
