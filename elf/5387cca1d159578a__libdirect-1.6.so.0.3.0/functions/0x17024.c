// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_free，操作全局量 DAT_000355b0、LAB_00017078，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017024
// 地址：0x17024
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00017024(void)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  void *__ptr;
  void *pvVar4;

  if (DAT_000355b0 == (void *)0x0) {
    return;
  }
  pvVar4 = *(void **)((int)DAT_000355b0 + 4);
  iVar2 = *(int *)((int)DAT_000355b0 + 8);
  pvVar3 = DAT_000355b0;
  if (pvVar4 == (void *)0x0) goto LAB_00017078;
  do {
    pvVar1 = DAT_000355b0;
    *(int *)((int)pvVar4 + 8) = iVar2;
    __ptr = pvVar3;
    pvVar3 = pvVar4;
    while( true ) {
      if (__ptr != pvVar1) {
        *(void **)(iVar2 + 4) = pvVar3;
      }
      *(undefined4 *)((int)__ptr + 4) = 0;
      *(undefined4 *)((int)__ptr + 8) = 0;
      if (__ptr == pvVar1) {
        DAT_000355b0 = pvVar3;
      }
      (**(code **)((int)__ptr + 0x10))(*(undefined4 *)((int)__ptr + 0x14));
      direct_free(__ptr);
      if (pvVar3 == (void *)0x0) {
        return;
      }
      pvVar4 = *(void **)((int)pvVar3 + 4);
      iVar2 = *(int *)((int)pvVar3 + 8);
      if (pvVar4 != (void *)0x0) break;
LAB_00017078:
      pvVar1 = DAT_000355b0;
      *(int *)((int)DAT_000355b0 + 8) = iVar2;
      __ptr = pvVar3;
      pvVar3 = pvVar4;
    }
  } while( true );
}
