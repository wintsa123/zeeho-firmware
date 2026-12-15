// 功能：实现 GOMP_sections_end_nowait：处理相关业务逻辑；调用 coprocessor_movefromRt、free、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB_00025744，根据条件分支处理，包含循环遍历。
// 名称：GOMP_sections_end_nowait
// 地址：0x1ec3c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_sections_end_nowait(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *__ptr;
  int *piVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar5 = *(int **)(iVar4 + 8);
  __ptr = *(void **)(iVar4 + 0xc);
  if (piVar5 == (int *)0x0) {
    if (*(void **)((int)__ptr + 0x20) != (void *)((int)__ptr + 0x58)) {
      free(*(void **)((int)__ptr + 0x20));
    }
    free(__ptr);
    *(undefined4 *)(iVar4 + 0xc) = 0;
    return;
  }
  if (*(int *)(iVar4 + 0x10) != 0) {
    piVar1 = (int *)((int)__ptr + 0x44);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar1);
      iVar3 = *piVar1;
      bVar6 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar6);
    *piVar1 = iVar3 + 1;
    DataMemoryBarrier(0x1b);
    if (*piVar5 == iVar3 + 1) {
      piVar5[0xe] = *(int *)(iVar4 + 0xc);
      iVar3 = *(int *)(iVar4 + 0x10);
      if (*(void **)(iVar3 + 0x20) != (void *)(iVar3 + 0x58)) {
        free(*(void **)(iVar3 + 0x20));
      }
      piVar1 = piVar5 + 0x10;
      do {
        iVar2 = piVar5[0x10];
        *(int *)(iVar3 + 0x50) = iVar2;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar1);
          bVar6 = *piVar1 == iVar2;
          if (!bVar6) goto LAB_00025744;
          bVar6 = (bool)hasExclusiveAccess(piVar1);
        } while (!bVar6);
        *piVar1 = iVar3;
        bVar6 = true;
LAB_00025744:
        DataMemoryBarrier(0x1b);
      } while (!bVar6);
    }
    *(undefined4 *)(iVar4 + 0x10) = 0;
  }
  return;
}
